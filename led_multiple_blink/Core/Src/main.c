#include "stm32l4xx_hal.h"
#include "stdio.h"

// Define GPIO pins for 8 LEDs (assuming they are connected to GPIOA pins 0-7)
#define LED_GPIO_PORT GPIOA
#define LED_PIN_3 GPIO_PIN_3
#define LED_PIN_4 GPIO_PIN_4
#define LED_PIN_5 GPIO_PIN_5
#define LED_PIN_6 GPIO_PIN_6
#define LED_PIN_7 GPIO_PIN_7
#define LED_PIN_8 GPIO_PIN_8
#define LED_PIN_9 GPIO_PIN_9
#define LED_PIN_10 GPIO_PIN_10

// UART handle
UART_HandleTypeDef huart1;

// Declare a variable for the LED control data (8 bits)
uint8_t ledData = 0xFF;  // All LEDs should be on (0xFF = 11111111)

void SystemClock_Config(void);
static void MX_GPIO_Init(void);
static void MX_USART1_UART_Init(void);
void UART_Send_Data(uint8_t data);

int main(void)
{
  // Initialize the HAL Library
  HAL_Init();

  // Configure the system clock
  SystemClock_Config();

  // Initialize GPIO for LEDs
  MX_GPIO_Init();

  // Initialize UART
  MX_USART1_UART_Init();

  // Main loop
  while (1)
  {
    // Send the data (all LEDs should glow based on the ledData)
	  if (ledData & 0x01) HAL_GPIO_WritePin(LED_GPIO_PORT, LED_PIN_3, GPIO_PIN_SET);
	 	      else HAL_GPIO_WritePin(LED_GPIO_PORT, LED_PIN_3, GPIO_PIN_RESET);

	 	      if (ledData & 0x02) HAL_GPIO_WritePin(LED_GPIO_PORT, LED_PIN_4, GPIO_PIN_SET);
	 	      else HAL_GPIO_WritePin(LED_GPIO_PORT, LED_PIN_4, GPIO_PIN_RESET);

	 	      if (ledData & 0x04) HAL_GPIO_WritePin(LED_GPIO_PORT, LED_PIN_5, GPIO_PIN_SET);
	 	      else HAL_GPIO_WritePin(LED_GPIO_PORT, LED_PIN_5, GPIO_PIN_RESET);

	 	      if (ledData & 0x08) HAL_GPIO_WritePin(LED_GPIO_PORT, LED_PIN_6, GPIO_PIN_SET);
	 	      else HAL_GPIO_WritePin(LED_GPIO_PORT, LED_PIN_6, GPIO_PIN_RESET);

	 	      if (ledData & 0x10) HAL_GPIO_WritePin(LED_GPIO_PORT, LED_PIN_7, GPIO_PIN_SET);
	 	      else HAL_GPIO_WritePin(LED_GPIO_PORT, LED_PIN_7, GPIO_PIN_RESET);

	 	      if (ledData & 0x20) HAL_GPIO_WritePin(LED_GPIO_PORT, LED_PIN_8, GPIO_PIN_SET);
	 	      else HAL_GPIO_WritePin(LED_GPIO_PORT, LED_PIN_8, GPIO_PIN_RESET);

	 	      if (ledData & 0x40) HAL_GPIO_WritePin(LED_GPIO_PORT, LED_PIN_9, GPIO_PIN_SET);
	 	      else HAL_GPIO_WritePin(LED_GPIO_PORT, LED_PIN_9, GPIO_PIN_RESET);

	 	      if (ledData & 0x80) HAL_GPIO_WritePin(LED_GPIO_PORT, LED_PIN_10, GPIO_PIN_SET);
	 	      else HAL_GPIO_WritePin(LED_GPIO_PORT, LED_PIN_10, GPIO_PIN_RESET);

    // Transmit the bit pattern over UART
    UART_Send_Data(ledData);

    // Delay (this is just for demonstration purposes, adjust as needed)
    HAL_Delay(2000);  // 500ms delay
  }
}

static void MX_GPIO_Init(void)
{
  GPIO_InitTypeDef GPIO_InitStruct = {0};

  // Enable the GPIOA clock
  __HAL_RCC_GPIOA_CLK_ENABLE();

  // Configure GPIO pins for LEDs (pins 0 to 7) as output
  GPIO_InitStruct.Pin = LED_PIN_3 | LED_PIN_4 | LED_PIN_5 | LED_PIN_6 | LED_PIN_7 | LED_PIN_8 | LED_PIN_9 | LED_PIN_10;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(LED_GPIO_PORT, &GPIO_InitStruct);
}

static void MX_USART1_UART_Init(void)

{
  // Configure USART1 for UART communication
  huart1.Instance = USART1;
  huart1.Init.BaudRate = 9600;   // Set baud rate
  huart1.Init.WordLength = UART_WORDLENGTH_8B;
  huart1.Init.StopBits = UART_STOPBITS_1;
  huart1.Init.Parity = UART_PARITY_NONE;
  huart1.Init.Mode = UART_MODE_TX_RX;
  huart1.Init.HwFlowCtl = UART_HWCONTROL_NONE;
  huart1.Init.OverSampling = UART_OVERSAMPLING_16;
  if (HAL_UART_Init(&huart1) != HAL_OK)
  {
    // Initialization Error

    while(1);
  }
}

void UART_Send_Data(uint8_t data)
{
  char buffer[10];
  // Convert data to binary string
  for (int i = 7; i >= 0; i--)
  {
    buffer[7 - i] = (data & (1 << i)) ? '1' : '0';
  }
  buffer[8] = '\r';  // Carriage return
  buffer[9] = '\n';  // Line feed

  // Send the data through UART
  HAL_UART_Transmit(&huart1, (uint8_t*)buffer, 10, HAL_MAX_DELAY);
}

void SystemClock_Config(void)
{
  // Configure the system clock (depends on your specific board and clock source)
  // This is just an example, make sure to adjust according to your system configuration.
  RCC_OscInitTypeDef RCC_OscInitStruct = {0};
  RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

  // Enable HSE Oscillator
  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSE;
  RCC_OscInitStruct.HSEState = RCC_HSE_ON;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_ON;
  RCC_OscInitStruct.PLL.PLLSource = RCC_PLLSOURCE_HSE;
  RCC_OscInitStruct.PLL.PLLM = 1;
  RCC_OscInitStruct.PLL.PLLN = 8;
  RCC_OscInitStruct.PLL.PLLP = RCC_PLLP_DIV7;
  RCC_OscInitStruct.PLL.PLLQ = 4;
  HAL_RCC_OscConfig(&RCC_OscInitStruct);

  // Select PLL as system clock source
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_SYSCLK | RCC_CLOCKTYPE_HCLK | RCC_CLOCKTYPE_PCLK1 | RCC_CLOCKTYPE_PCLK2;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_PLLCLK;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV1;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV1;
  HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_3);
}
