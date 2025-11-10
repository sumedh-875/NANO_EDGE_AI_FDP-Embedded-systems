/**
  ******************************************************************************
  * @file    network_data_params.c
  * @author  AST Embedded Analytics Research Platform
  * @date    Fri Jan 24 11:39:11 2025
  * @brief   AI Tool Automatic Code Generator for Embedded NN computing
  ******************************************************************************
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  ******************************************************************************
  */

#include "network_data_params.h"


/**  Activations Section  ****************************************************/
ai_handle g_network_activations_table[1 + 2] = {
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
  AI_HANDLE_PTR(NULL),
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
};




/**  Weights Section  ********************************************************/
AI_ALIGNED(32)
const ai_u64 s_network_weights_array_u64[188] = {
  0xbe45e4f9be5c6d76U, 0x3ea13d493ceb9f5cU, 0x3e596e16bdca402aU, 0x3d52237b3d1c6885U,
  0xbece52abbbfcbbbbU, 0x3e6affd23e22ab5dU, 0xbe9cace03ddcc6bbU, 0x3eb43881bded82e0U,
  0xbddac9a8bdbae915U, 0xbe844c65bcf3444aU, 0xbe5cadbdbe649708U, 0xbdcfdcefbccbe5e9U,
  0xbea7cf12bebb652aU, 0xbeec868abf14294dU, 0x3e6e38f93ea33b3cU, 0x3e8e1c21be27f41fU,
  0x3ca79f463c8bd9c1U, 0xbec5e5acbe1a76f6U, 0x3e32f8b13de6027bU, 0xbdb7af883d957ffcU,
  0x3bcfe1b33e98e6a8U, 0xbe3e0a4cbe266405U, 0xbe987baf3de36f77U, 0xbde0796e3edacf16U,
  0xbdb461bdbe95c68aU, 0x3dc539073db47af3U, 0x3e88f4023ec63033U, 0xbd4326febe39b930U,
  0xbe2efa633e11a7a4U, 0xbe949ccf3e27fc64U, 0xbcd81de0be85ad1eU, 0xbe66ee383e0f8aa5U,
  0xbe90bd16bef4c6f5U, 0xbebb88cf3e09d553U, 0x3e89e8ba3e4e29f3U, 0x3ea7afd4be808de6U,
  0xbe56e0353e7ab50cU, 0xbdc33ef93e676919U, 0x3c5c4019bda5311bU, 0x3e04c2d4bc9a9316U,
  0xbefc99183e8dd340U, 0xbd7bedab3e506aa6U, 0x3df5681b3ef0c90fU, 0x3dc76662bddea780U,
  0xbe8933e0be515f3eU, 0xbd069731bdb4f982U, 0x3e79b2d4bd9326bcU, 0x3e9863763de44e9dU,
  0x3cdc79663e4f5556U, 0x3e1c0110bed8eb67U, 0x3e0cba4e3ea8eb92U, 0x3e8405193e680b55U,
  0x3dfa11973f1522fbU, 0x3e73cae53e8afc24U, 0x3dd15291be2603ffU, 0xbe5707c73e815500U,
  0x3e388e84bdc05873U, 0x3e8c6f45be98d491U, 0xbea2562cbeb8c091U, 0xbea246863c0ed76cU,
  0x3e91edd8bc0fe7a0U, 0xbe83af13bdd063f9U, 0x3e43f8c83f12c61dU, 0x3dda7ad33e04a252U,
  0x3a9b487fbedbf10cU, 0x3e937709be70c735U, 0xbdfd3ed3bee9e470U, 0x3d5595823f01037aU,
  0x3e040166b9f48c11U, 0xbe161e463e92ce74U, 0xbe3a5f163e01fd9dU, 0x3e3a09393eb8c61eU,
  0x3ee240643bc49583U, 0xbe7b900a3cd95152U, 0x3cc2aee7be05bde8U, 0x3e3905193f0be8d9U,
  0xbe97ab573e322a60U, 0x3e198dc2be45b3f2U, 0xbdde3bea3e8e5c9fU, 0x3e2cac3dbe2da24bU,
  0x3e60814e3eb81353U, 0xbe90d53e3e6e83a8U, 0xbd274e48be991527U, 0xbe9aaaf33e10109eU,
  0x3ded81de3d1daf83U, 0xbd50bb73bd269522U, 0xbe5e6820bcf0dcd0U, 0xbd9befdd3e75de4cU,
  0xbe929a16bea7043eU, 0xbf06cc263e35cb30U, 0x3e74c6273e36217fU, 0xbdf3b2cbbe0205e5U,
  0xbed61040bcb1fecfU, 0xbe504b0bbe60ea26U, 0x3e3691e23e5862bcU, 0x3e3f2623bd85dc15U,
  0x3e15d09bbe163e59U, 0x3db94327be185d05U, 0x3e9ba149bf1cc0d2U, 0xbe632c203ee1291fU,
  0xbe8e7a51be335be3U, 0x3e87b9ee3e009611U, 0xbed2d0853df9a33cU, 0xbdc785cd3e42089bU,
  0x3ee29d86be82ea4bU, 0x3c301cc33e8911bfU, 0xbd15b50dbe8fd4b6U, 0x3e3ad0aa3e9d6438U,
  0xbeb925fb3f05c204U, 0x3d3c261ebd028688U, 0x3d463bcebe2b20b7U, 0x3b99d5e3beb62f47U,
  0x3e98bb573ebda5caU, 0x3e142ab4bf0fa48eU, 0xbe289004bed7aaa9U, 0xbee1c6f43eaf1977U,
  0xbc5a6d673e4623a0U, 0x3e5b3f5c3c0476c8U, 0x3e772724be47f640U, 0xbdafe6693e22b74dU,
  0x3e49f70f3e8317e1U, 0xbee2fe8f3e797c05U, 0xbe1cf54fbd5b9a25U, 0x3da08ee73f09396eU,
  0x3ef398b5bceb00f5U, 0xbef65ce13cd344c2U, 0x3ee10ba73eae14c0U, 0x3e20c97e3ea06d7fU,
  0xbe2fde113efe06dbU, 0x3edc9a00be583eefU, 0xbf24acfa3eedadc8U, 0xbdbafa673ec55afaU,
  0x3d0b38ac3f1a38c4U, 0xbd258d39bef019e6U, 0xbed957e4bf174de7U, 0xbea3a9e0be2ff0fbU,
  0x3edd886bbebfa987U, 0xbefff4cf3eaa7a37U, 0xbd4a27143d9761a8U, 0x3ddf4b66bf14abd1U,
  0x3efa7377bdabbce5U, 0x3ed96c6bbd896912U, 0xbe23553e3efc9bd4U, 0x3e2e4be3be1ab2a0U,
  0x3e2bda193d904815U, 0x3dfe5718be3f20a6U, 0x3d3bdb2f3e93f03fU, 0x3ec4c84dbe297fd7U,
  0x3ca83eefbd6fcfeeU, 0xbddda4fb3e9702d8U, 0xbe0188043d8a38fbU, 0x3e4f88bc3ec34e27U,
  0xbdea2acd3e7dec87U, 0xbc4f30d9bd1dc438U, 0xbeb2be55be932f32U, 0x3e9a40d13e9a46d8U,
  0xbe83f7063e5db080U, 0xbe3aa8bf3e81ec29U, 0x3d522b47bea9c95cU, 0xbea210a2be035fccU,
  0x3e3ea8963e2a479eU, 0x3e154caabe47ea27U, 0x3cba75ef3c7c2dd0U, 0xbed5c33fbe12ec28U,
  0xbea751503eb23564U, 0x3e7021d23e61e36fU, 0xbd1736c73bc94e5bU, 0xbcf64b50bccd20fdU,
  0xbe9e1bbdbde90913U, 0xbe333ddcbe83ec24U, 0xbe6c22bdbea7a8c6U, 0x3ea96ac4be625acaU,
  0x3e9036d33dd9c8a7U, 0xbe93726bbd8e4931U, 0xbe180401bdac7d26U, 0x3d744e863e9b1222U,
  0xbe07d60a3e15c83cU, 0xbe8d0d44be6bc30fU, 0x3ec248273ebf4dfaU, 0x3ec3414abe823edfU,
  0x3ca93427bb40a886U, 0xbf6f3524be9fadf0U, 0xbeed19a2bdf03d51U, 0xbe8d3a9cbddea4cfU,
  0xbeb9674abdcf2a38U, 0x3eca56ecbdf8cd8fU, 0xbd6916e1bedf4edfU, 0x3e21c48fU,
};


ai_handle g_network_weights_table[1 + 2] = {
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
  AI_HANDLE_PTR(s_network_weights_array_u64),
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
};

