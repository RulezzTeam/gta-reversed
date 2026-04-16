# Function: `InitModelIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65e6d0` |
| **Signature** | `void InitModelIndices(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 350 |
| **Body Range** | `0x65e6d0` .. `0x65ec47` |

## Function Metadata

**Comment:**

Init_overlay.cpp:4276
DWARF DIE: c35623
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65e6d0
 * Signature: void InitModelIndices(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Init_overlay.cpp:4276
   DWARF DIE: c35623
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void InitModelIndices(void)

{
  MI_TRAFFICLIGHTS = 0xffff;
  MI_TRAFFICLIGHTS_VERTICAL = 0xffff;
  MI_TRAFFICLIGHTS_MIAMI = 0xffff;
  MI_TRAFFICLIGHTS_VEGAS = 0xffff;
  MI_TRAFFICLIGHTS_TWOVERTICAL = 0xffff;
  MI_SINGLESTREETLIGHTS1 = 0xffff;
  MI_SINGLESTREETLIGHTS2 = 0xffff;
  MI_SINGLESTREETLIGHTS3 = 0xffff;
  MI_DOUBLESTREETLIGHTS = 0xffff;
  MI_STREETLAMP1 = 0xffff;
  MI_STREETLAMP2 = 0xffff;
  MODELID_CRANE_1 = 0xffff;
  MODELID_CRANE_2 = 0xffff;
  MODELID_CRANE_3 = 0xffff;
  MODELID_CRANE_4 = 0xffff;
  MODELID_CRANE_5 = 0xffff;
  MODELID_CRANE_6 = 0xffff;
  MI_PARKINGMETER = 0xffff;
  MI_PARKINGMETER2 = 0xffff;
  MI_MALLFAN = 0xffff;
  MI_HOTELFAN_NIGHT = 0xffff;
  MI_HOTELFAN_DAY = 0xffff;
  MI_HOTROOMFAN = 0xffff;
  MI_PHONEBOOTH1 = 0xffff;
  MI_WASTEBIN = 0xffff;
  MI_BIN = 0xffff;
  MI_POSTBOX1 = 0xffff;
  MI_NEWSSTAND = 0xffff;
  MI_TRAFFICCONE = 0xffff;
  MI_DUMP1 = 0xffff;
  MI_ROADWORKBARRIER1 = 0xffff;
  MI_ROADBLOCKFUCKEDCAR1 = 0xffff;
  MI_ROADBLOCKFUCKEDCAR2 = 0xffff;
  MI_BUSSIGN1 = 0xffff;
  MI_NOPARKINGSIGN1 = 0xffff;
  MI_PHONESIGN = 0xffff;
  MI_FIRE_HYDRANT = 0xffff;
  MI_COLLECTABLE1 = 0xffff;
  MI_MONEY = 0xffff;
  MI_CARMINE = 0xffff;
  MI_NAUTICALMINE = 0xffff;
  MI_TELLY = 0xffff;
  MI_BRIEFCASE = 0xffff;
  MI_GLASS1 = 0xffff;
  MI_GLASS8 = 0xffff;
  MI_EXPLODINGBARREL = 0xffff;
  MI_PICKUP_ADRENALINE = 0xffff;
  MI_PICKUP_BODYARMOUR = 0xffff;
  MI_PICKUP_INFO = 0xffff;
  MI_PICKUP_HEALTH = 0xffff;
  MI_PICKUP_PROPERTY = 0xffff;
  MI_PICKUP_PROPERTY_FORSALE = 0xffff;
  MI_PICKUP_BONUS = 0xffff;
  MI_PICKUP_BRIBE = 0xffff;
  MI_PICKUP_KILLFRENZY = 0xffff;
  MI_PICKUP_CAMERA = 0xffff;
  MI_PICKUP_PARACHUTE = 0xffff;
  MI_PICKUP_REVENUE = 0xffff;
  MI_PICKUP_SAVEGAME = 0xffff;
  MI_PICKUP_CLOTHES = 0xffff;
  MI_PICKUP_2P_KILLFRENZY = 0xffff;
  MI_PICKUP_2P_COOP = 0xffff;
  MI_BOLLARDLIGHT = 0xffff;
  MI_PARACHUTE_BACKPACK = 0xffff;
  MI_OYSTER = 0xffff;
  MI_HORSESHOE = 0xffff;
  MI_LAMPPOST1 = 0xffff;
  MI_MLAMPPOST = 0xffff;
  MI_BARRIER1 = 0xffff;
  MI_LITTLEHA_POLICE = 0xffff;
  MI_TELPOLE02 = 0xffff;
  MI_TRAFFICLIGHT01 = 0xffff;
  MI_PARKBENCH = 0xffff;
  MI_LIGHTBEAM = 0xffff;
  MI_AIRPORTRADAR = 0xffff;
  MI_RCBOMB = 0xffff;
  MI_BEACHBALL = 0xffff;
  MI_SANDCASTLE1 = 0xffff;
  MI_SANDCASTLE2 = 0xffff;
  MI_JELLYFISH = 0xffff;
  MI_JELLYFISH01 = 0xffff;
  MI_FISH1SINGLE = 0xffff;
  MI_FISH1S = 0xffff;
  MI_FISH2SINGLE = 0xffff;
  MI_FISH2S = 0xffff;
  MI_FISH3SINGLE = 0xffff;
  MI_FISH3S = 0xffff;
  MI_TURTLE = 0xffff;
  MI_DOLPHIN = 0xffff;
  MI_SHARK = 0xffff;
  MI_SUBMARINE = 0xffff;
  MI_ESCALATORSTEP = 0xffff;
  MI_ESCALATORSTEP8 = 0xffff;
  MI_LOUNGE_WOOD_UP = 0xffff;
  MI_LOUNGE_TOWEL_UP = 0xffff;
  MI_LOUNGE_WOOD_DN = 0xffff;
  MI_LOTION = 0xffff;
  MI_BEACHTOWEL01 = 0xffff;
  MI_BEACHTOWEL02 = 0xffff;
  MI_BEACHTOWEL03 = 0xffff;
  MI_BEACHTOWEL04 = 0xffff;
  MI_BLIMP_NIGHT = 0xffff;
  MI_BLIMP_DAY = 0xffff;
  MI_YT_MAIN_BODY = 0xffff;
  MI_YT_MAIN_BODY2 = 0xffff;
  MI_TRAFFICLIGHTS_3 = 0xffff;
  MI_TRAFFICLIGHTS_4 = 0xffff;
  MI_TRAFFICLIGHTS_5 = 0xffff;
  MI_TRAFFICLIGHTS_GAY = 0xffff;
  MI_IMY_SHASH_WALL = 0xffff;
  MI_HYDRAULICS = 0xffff;
  MI_STEREO_UPGRADE = 0xffff;
  MI_BASKETBALL = 0xffff;
  MI_POOL_CUE_BALL = 0xffff;
  MI_PUNCHBAG = 0xffff;
  MI_IMY_GRAY_CRATE = 0xffff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65e6dc` | **COPY** | `(ram, 0x9861c0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1 | `0x65e6e8` | **COPY** | `(ram, 0x9861c2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 2 | `0x65e6f4` | **COPY** | `(ram, 0x9861c4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 3 | `0x65e700` | **COPY** | `(ram, 0x9861c6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 4 | `0x65e70c` | **COPY** | `(ram, 0x9861c8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 5 | `0x65e718` | **COPY** | `(ram, 0x9861d2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 6 | `0x65e724` | **COPY** | `(ram, 0x9861d4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 7 | `0x65e730` | **COPY** | `(ram, 0x9861d6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 8 | `0x65e73c` | **COPY** | `(ram, 0x9861d8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 9 | `0x65e748` | **COPY** | `(ram, 0x9861da, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 10 | `0x65e754` | **COPY** | `(ram, 0x9861dc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 11 | `0x65e760` | **COPY** | `(ram, 0x9861de, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 12 | `0x65e76c` | **COPY** | `(ram, 0x9861e0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 13 | `0x65e778` | **COPY** | `(ram, 0x9861e2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 14 | `0x65e784` | **COPY** | `(ram, 0x9861e4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 15 | `0x65e790` | **COPY** | `(ram, 0x9861e6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 16 | `0x65e79c` | **COPY** | `(ram, 0x9861e8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 17 | `0x65e7a8` | **COPY** | `(ram, 0x9861ea, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 18 | `0x65e7b4` | **COPY** | `(ram, 0x9861ec, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 19 | `0x65e7c0` | **COPY** | `(ram, 0x9861ee, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 20 | `0x65e7cc` | **COPY** | `(ram, 0x9861f0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 21 | `0x65e7d8` | **COPY** | `(ram, 0x9861f2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 22 | `0x65e7e4` | **COPY** | `(ram, 0x9861f4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 23 | `0x65e7f0` | **COPY** | `(ram, 0x9861f6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 24 | `0x65e7fc` | **COPY** | `(ram, 0x9861f8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 25 | `0x65e808` | **COPY** | `(ram, 0x9861fa, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 26 | `0x65e814` | **COPY** | `(ram, 0x9861fc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 27 | `0x65e820` | **COPY** | `(ram, 0x9861fe, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 28 | `0x65e82c` | **COPY** | `(ram, 0x986200, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 29 | `0x65e838` | **COPY** | `(ram, 0x986202, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 30 | `0x65e844` | **COPY** | `(ram, 0x986204, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 31 | `0x65e850` | **COPY** | `(ram, 0x986206, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 32 | `0x65e85c` | **COPY** | `(ram, 0x986208, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 33 | `0x65e868` | **COPY** | `(ram, 0x98620a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 34 | `0x65e874` | **COPY** | `(ram, 0x98620c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 35 | `0x65e880` | **COPY** | `(ram, 0x98620e, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 36 | `0x65e88c` | **COPY** | `(ram, 0x986210, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 37 | `0x65e898` | **COPY** | `(ram, 0x986212, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 38 | `0x65e8a4` | **COPY** | `(ram, 0x986214, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 39 | `0x65e8b0` | **COPY** | `(ram, 0x986216, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 40 | `0x65e8bc` | **COPY** | `(ram, 0x986218, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 41 | `0x65e8c8` | **COPY** | `(ram, 0x98621a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 42 | `0x65e8d4` | **COPY** | `(ram, 0x98621c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 43 | `0x65e8e0` | **COPY** | `(ram, 0x98621e, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 44 | `0x65e8ec` | **COPY** | `(ram, 0x986220, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 45 | `0x65e8f8` | **COPY** | `(ram, 0x986222, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 46 | `0x65e904` | **COPY** | `(ram, 0x986224, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 47 | `0x65e910` | **COPY** | `(ram, 0x986226, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 48 | `0x65e91c` | **COPY** | `(ram, 0x986228, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 49 | `0x65e928` | **COPY** | `(ram, 0x98622a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 50 | `0x65e934` | **COPY** | `(ram, 0x98623a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 51 | `0x65e940` | **COPY** | `(ram, 0x98623c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 52 | `0x65e94c` | **COPY** | `(ram, 0x98622c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 53 | `0x65e958` | **COPY** | `(ram, 0x98622e, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 54 | `0x65e964` | **COPY** | `(ram, 0x986230, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 55 | `0x65e970` | **COPY** | `(ram, 0x986232, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 56 | `0x65e97c` | **COPY** | `(ram, 0x986234, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 57 | `0x65e988` | **COPY** | `(ram, 0x986236, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 58 | `0x65e994` | **COPY** | `(ram, 0x986238, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 59 | `0x65e9a0` | **COPY** | `(ram, 0x98623e, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 60 | `0x65e9ac` | **COPY** | `(ram, 0x986240, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 61 | `0x65e9b8` | **COPY** | `(ram, 0x986242, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 62 | `0x65e9c4` | **COPY** | `(ram, 0x986244, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 63 | `0x65e9d0` | **COPY** | `(ram, 0x9862fe, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 64 | `0x65e9dc` | **COPY** | `(ram, 0x986300, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 65 | `0x65e9e8` | **COPY** | `(ram, 0x986302, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 66 | `0x65e9f4` | **COPY** | `(ram, 0x98624e, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 67 | `0x65ea00` | **COPY** | `(ram, 0x986260, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 68 | `0x65ea0c` | **COPY** | `(ram, 0x986262, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 69 | `0x65ea18` | **COPY** | `(ram, 0x986264, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 70 | `0x65ea24` | **COPY** | `(ram, 0x986266, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 71 | `0x65ea30` | **COPY** | `(ram, 0x986268, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 72 | `0x65ea3c` | **COPY** | `(ram, 0x98626a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 73 | `0x65ea48` | **COPY** | `(ram, 0x98626c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 74 | `0x65ea54` | **COPY** | `(ram, 0x98626e, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 75 | `0x65ea60` | **COPY** | `(ram, 0x986270, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 76 | `0x65ea6c` | **COPY** | `(ram, 0x986272, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 77 | `0x65ea78` | **COPY** | `(ram, 0x986274, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 78 | `0x65ea84` | **COPY** | `(ram, 0x986276, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 79 | `0x65ea90` | **COPY** | `(ram, 0x986278, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 80 | `0x65ea9c` | **COPY** | `(ram, 0x98627a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 81 | `0x65eaa8` | **COPY** | `(ram, 0x98627c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 82 | `0x65eab4` | **COPY** | `(ram, 0x98627e, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 83 | `0x65eac0` | **COPY** | `(ram, 0x986280, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 84 | `0x65eacc` | **COPY** | `(ram, 0x986282, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 85 | `0x65ead8` | **COPY** | `(ram, 0x986284, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 86 | `0x65eae4` | **COPY** | `(ram, 0x986286, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 87 | `0x65eaf0` | **COPY** | `(ram, 0x986288, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 88 | `0x65eafc` | **COPY** | `(ram, 0x98628a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 89 | `0x65eb08` | **COPY** | `(ram, 0x98628c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 90 | `0x65eb14` | **COPY** | `(ram, 0x98628e, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 91 | `0x65eb20` | **COPY** | `(ram, 0x986290, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 92 | `0x65eb2c` | **COPY** | `(ram, 0x986292, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 93 | `0x65eb38` | **COPY** | `(ram, 0x986294, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 94 | `0x65eb44` | **COPY** | `(ram, 0x986296, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 95 | `0x65eb50` | **COPY** | `(ram, 0x986298, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 96 | `0x65eb5c` | **COPY** | `(ram, 0x98629a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 97 | `0x65eb68` | **COPY** | `(ram, 0x98629c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 98 | `0x65eb74` | **COPY** | `(ram, 0x98629e, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 99 | `0x65eb80` | **COPY** | `(ram, 0x9862a0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 100 | `0x65eb8c` | **COPY** | `(ram, 0x9862a2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 101 | `0x65eb98` | **COPY** | `(ram, 0x9862a4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 102 | `0x65eba4` | **COPY** | `(ram, 0x9862a6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 103 | `0x65ebb0` | **COPY** | `(ram, 0x9862a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 104 | `0x65ebbc` | **COPY** | `(ram, 0x9862aa, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 105 | `0x65ebc8` | **COPY** | `(ram, 0x9861ca, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 106 | `0x65ebd4` | **COPY** | `(ram, 0x9861cc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 107 | `0x65ebe0` | **COPY** | `(ram, 0x9861ce, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 108 | `0x65ebec` | **COPY** | `(ram, 0x9861d0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 109 | `0x65ebf8` | **COPY** | `(ram, 0x9862fc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 110 | `0x65ec04` | **COPY** | `(ram, 0x98630e, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 111 | `0x65ec10` | **COPY** | `(ram, 0x986310, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 112 | `0x65ec1c` | **COPY** | `(ram, 0x986312, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 113 | `0x65ec28` | **COPY** | `(ram, 0x986314, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 114 | `0x65ec34` | **COPY** | `(ram, 0x986316, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 115 | `0x65ec40` | **COPY** | `(ram, 0x986318, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 116 | `0x65ec44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x65ec44` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 118 | `0x65ec44` | **COPY** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2)` | Direct copy/assignment of a value |
| 119 | `0x65ec44` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 120 | `0x65ec44` | **COPY** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2)` | Direct copy/assignment of a value |
| 121 | `0x65ec44` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 122 | `0x65ec44` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 123 | `0x65ec44` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 124 | `0x65ec44` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 125 | `0x65ec44` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 126 | `0x65ec44` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 127 | `0x65ec44` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 128 | `0x65ec44` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 129 | `0x65ec44` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 130 | `0x65ec44` | **COPY** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2)` | Direct copy/assignment of a value |
| 131 | `0x65ec44` | **COPY** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2)` | Direct copy/assignment of a value |
| 132 | `0x65ec44` | **COPY** | `(ram, 0x9861de, 2)` | `(ram, 0x9861de, 2)` | Direct copy/assignment of a value |
| 133 | `0x65ec44` | **COPY** | `(ram, 0x9861e0, 2)` | `(ram, 0x9861e0, 2)` | Direct copy/assignment of a value |
| 134 | `0x65ec44` | **COPY** | `(ram, 0x9861e2, 2)` | `(ram, 0x9861e2, 2)` | Direct copy/assignment of a value |
| 135 | `0x65ec44` | **COPY** | `(ram, 0x9861e4, 2)` | `(ram, 0x9861e4, 2)` | Direct copy/assignment of a value |
| 136 | `0x65ec44` | **COPY** | `(ram, 0x9861e6, 2)` | `(ram, 0x9861e6, 2)` | Direct copy/assignment of a value |
| 137 | `0x65ec44` | **COPY** | `(ram, 0x9861e8, 2)` | `(ram, 0x9861e8, 2)` | Direct copy/assignment of a value |
| 138 | `0x65ec44` | **COPY** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2)` | Direct copy/assignment of a value |
| 139 | `0x65ec44` | **COPY** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2)` | Direct copy/assignment of a value |
| 140 | `0x65ec44` | **COPY** | `(ram, 0x9861ee, 2)` | `(ram, 0x9861ee, 2)` | Direct copy/assignment of a value |
| 141 | `0x65ec44` | **COPY** | `(ram, 0x9861f0, 2)` | `(ram, 0x9861f0, 2)` | Direct copy/assignment of a value |
| 142 | `0x65ec44` | **COPY** | `(ram, 0x9861f2, 2)` | `(ram, 0x9861f2, 2)` | Direct copy/assignment of a value |
| 143 | `0x65ec44` | **COPY** | `(ram, 0x9861f4, 2)` | `(ram, 0x9861f4, 2)` | Direct copy/assignment of a value |
| 144 | `0x65ec44` | **COPY** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2)` | Direct copy/assignment of a value |
| 145 | `0x65ec44` | **COPY** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2)` | Direct copy/assignment of a value |
| 146 | `0x65ec44` | **COPY** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2)` | Direct copy/assignment of a value |
| 147 | `0x65ec44` | **COPY** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2)` | Direct copy/assignment of a value |
| 148 | `0x65ec44` | **COPY** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2)` | Direct copy/assignment of a value |
| 149 | `0x65ec44` | **COPY** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2)` | Direct copy/assignment of a value |
| 150 | `0x65ec44` | **COPY** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2)` | Direct copy/assignment of a value |
| 151 | `0x65ec44` | **COPY** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2)` | Direct copy/assignment of a value |
| 152 | `0x65ec44` | **COPY** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2)` | Direct copy/assignment of a value |
| 153 | `0x65ec44` | **COPY** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2)` | Direct copy/assignment of a value |
| 154 | `0x65ec44` | **COPY** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2)` | Direct copy/assignment of a value |
| 155 | `0x65ec44` | **COPY** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2)` | Direct copy/assignment of a value |
| 156 | `0x65ec44` | **COPY** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2)` | Direct copy/assignment of a value |
| 157 | `0x65ec44` | **COPY** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2)` | Direct copy/assignment of a value |
| 158 | `0x65ec44` | **COPY** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2)` | Direct copy/assignment of a value |
| 159 | `0x65ec44` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 160 | `0x65ec44` | **COPY** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2)` | Direct copy/assignment of a value |
| 161 | `0x65ec44` | **COPY** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2)` | Direct copy/assignment of a value |
| 162 | `0x65ec44` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 163 | `0x65ec44` | **COPY** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2)` | Direct copy/assignment of a value |
| 164 | `0x65ec44` | **COPY** | `(ram, 0x98621e, 2)` | `(ram, 0x98621e, 2)` | Direct copy/assignment of a value |
| 165 | `0x65ec44` | **COPY** | `(ram, 0x986220, 2)` | `(ram, 0x986220, 2)` | Direct copy/assignment of a value |
| 166 | `0x65ec44` | **COPY** | `(ram, 0x986222, 2)` | `(ram, 0x986222, 2)` | Direct copy/assignment of a value |
| 167 | `0x65ec44` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 168 | `0x65ec44` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 169 | `0x65ec44` | **COPY** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2)` | Direct copy/assignment of a value |
| 170 | `0x65ec44` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 171 | `0x65ec44` | **COPY** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2)` | Direct copy/assignment of a value |
| 172 | `0x65ec44` | **COPY** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2)` | Direct copy/assignment of a value |
| 173 | `0x65ec44` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 174 | `0x65ec44` | **COPY** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2)` | Direct copy/assignment of a value |
| 175 | `0x65ec44` | **COPY** | `(ram, 0x986234, 2)` | `(ram, 0x986234, 2)` | Direct copy/assignment of a value |
| 176 | `0x65ec44` | **COPY** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2)` | Direct copy/assignment of a value |
| 177 | `0x65ec44` | **COPY** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2)` | Direct copy/assignment of a value |
| 178 | `0x65ec44` | **COPY** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2)` | Direct copy/assignment of a value |
| 179 | `0x65ec44` | **COPY** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2)` | Direct copy/assignment of a value |
| 180 | `0x65ec44` | **COPY** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2)` | Direct copy/assignment of a value |
| 181 | `0x65ec44` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 182 | `0x65ec44` | **COPY** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2)` | Direct copy/assignment of a value |
| 183 | `0x65ec44` | **COPY** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2)` | Direct copy/assignment of a value |
| 184 | `0x65ec44` | **COPY** | `(ram, 0x98624e, 2)` | `(ram, 0x98624e, 2)` | Direct copy/assignment of a value |
| 185 | `0x65ec44` | **COPY** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2)` | Direct copy/assignment of a value |
| 186 | `0x65ec44` | **COPY** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2)` | Direct copy/assignment of a value |
| 187 | `0x65ec44` | **COPY** | `(ram, 0x986264, 2)` | `(ram, 0x986264, 2)` | Direct copy/assignment of a value |
| 188 | `0x65ec44` | **COPY** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2)` | Direct copy/assignment of a value |
| 189 | `0x65ec44` | **COPY** | `(ram, 0x986268, 2)` | `(ram, 0x986268, 2)` | Direct copy/assignment of a value |
| 190 | `0x65ec44` | **COPY** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2)` | Direct copy/assignment of a value |
| 191 | `0x65ec44` | **COPY** | `(ram, 0x98626c, 2)` | `(ram, 0x98626c, 2)` | Direct copy/assignment of a value |
| 192 | `0x65ec44` | **COPY** | `(ram, 0x98626e, 2)` | `(ram, 0x98626e, 2)` | Direct copy/assignment of a value |
| 193 | `0x65ec44` | **COPY** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2)` | Direct copy/assignment of a value |
| 194 | `0x65ec44` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 195 | `0x65ec44` | **COPY** | `(ram, 0x986274, 2)` | `(ram, 0x986274, 2)` | Direct copy/assignment of a value |
| 196 | `0x65ec44` | **COPY** | `(ram, 0x986276, 2)` | `(ram, 0x986276, 2)` | Direct copy/assignment of a value |
| 197 | `0x65ec44` | **COPY** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2)` | Direct copy/assignment of a value |
| 198 | `0x65ec44` | **COPY** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2)` | Direct copy/assignment of a value |
| 199 | `0x65ec44` | **COPY** | `(ram, 0x98627c, 2)` | `(ram, 0x98627c, 2)` | Direct copy/assignment of a value |
| 200 | `0x65ec44` | **COPY** | `(ram, 0x98627e, 2)` | `(ram, 0x98627e, 2)` | Direct copy/assignment of a value |
| 201 | `0x65ec44` | **COPY** | `(ram, 0x986280, 2)` | `(ram, 0x986280, 2)` | Direct copy/assignment of a value |
| 202 | `0x65ec44` | **COPY** | `(ram, 0x986282, 2)` | `(ram, 0x986282, 2)` | Direct copy/assignment of a value |
| 203 | `0x65ec44` | **COPY** | `(ram, 0x986284, 2)` | `(ram, 0x986284, 2)` | Direct copy/assignment of a value |
| 204 | `0x65ec44` | **COPY** | `(ram, 0x986286, 2)` | `(ram, 0x986286, 2)` | Direct copy/assignment of a value |
| 205 | `0x65ec44` | **COPY** | `(ram, 0x986288, 2)` | `(ram, 0x986288, 2)` | Direct copy/assignment of a value |
| 206 | `0x65ec44` | **COPY** | `(ram, 0x98628a, 2)` | `(ram, 0x98628a, 2)` | Direct copy/assignment of a value |
| 207 | `0x65ec44` | **COPY** | `(ram, 0x98628c, 2)` | `(ram, 0x98628c, 2)` | Direct copy/assignment of a value |
| 208 | `0x65ec44` | **COPY** | `(ram, 0x98628e, 2)` | `(ram, 0x98628e, 2)` | Direct copy/assignment of a value |
| 209 | `0x65ec44` | **COPY** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2)` | Direct copy/assignment of a value |
| 210 | `0x65ec44` | **COPY** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2)` | Direct copy/assignment of a value |
| 211 | `0x65ec44` | **COPY** | `(ram, 0x986294, 2)` | `(ram, 0x986294, 2)` | Direct copy/assignment of a value |
| 212 | `0x65ec44` | **COPY** | `(ram, 0x986296, 2)` | `(ram, 0x986296, 2)` | Direct copy/assignment of a value |
| 213 | `0x65ec44` | **COPY** | `(ram, 0x986298, 2)` | `(ram, 0x986298, 2)` | Direct copy/assignment of a value |
| 214 | `0x65ec44` | **COPY** | `(ram, 0x98629a, 2)` | `(ram, 0x98629a, 2)` | Direct copy/assignment of a value |
| 215 | `0x65ec44` | **COPY** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2)` | Direct copy/assignment of a value |
| 216 | `0x65ec44` | **COPY** | `(ram, 0x98629e, 2)` | `(ram, 0x98629e, 2)` | Direct copy/assignment of a value |
| 217 | `0x65ec44` | **COPY** | `(ram, 0x9862a0, 2)` | `(ram, 0x9862a0, 2)` | Direct copy/assignment of a value |
| 218 | `0x65ec44` | **COPY** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2)` | Direct copy/assignment of a value |
| 219 | `0x65ec44` | **COPY** | `(ram, 0x9862a4, 2)` | `(ram, 0x9862a4, 2)` | Direct copy/assignment of a value |
| 220 | `0x65ec44` | **COPY** | `(ram, 0x9862a6, 2)` | `(ram, 0x9862a6, 2)` | Direct copy/assignment of a value |
| 221 | `0x65ec44` | **COPY** | `(ram, 0x9862a8, 2)` | `(ram, 0x9862a8, 2)` | Direct copy/assignment of a value |
| 222 | `0x65ec44` | **COPY** | `(ram, 0x9862aa, 2)` | `(ram, 0x9862aa, 2)` | Direct copy/assignment of a value |
| 223 | `0x65ec44` | **COPY** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2)` | Direct copy/assignment of a value |
| 224 | `0x65ec44` | **COPY** | `(ram, 0x9862fe, 2)` | `(ram, 0x9862fe, 2)` | Direct copy/assignment of a value |
| 225 | `0x65ec44` | **COPY** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2)` | Direct copy/assignment of a value |
| 226 | `0x65ec44` | **COPY** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2)` | Direct copy/assignment of a value |
| 227 | `0x65ec44` | **COPY** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2)` | Direct copy/assignment of a value |
| 228 | `0x65ec44` | **COPY** | `(ram, 0x986310, 2)` | `(ram, 0x986310, 2)` | Direct copy/assignment of a value |
| 229 | `0x65ec44` | **COPY** | `(ram, 0x986312, 2)` | `(ram, 0x986312, 2)` | Direct copy/assignment of a value |
| 230 | `0x65ec44` | **COPY** | `(ram, 0x986314, 2)` | `(ram, 0x986314, 2)` | Direct copy/assignment of a value |
| 231 | `0x65ec44` | **COPY** | `(ram, 0x986316, 2)` | `(ram, 0x986316, 2)` | Direct copy/assignment of a value |
| 232 | `0x65ec44` | **COPY** | `(ram, 0x986318, 2)` | `(ram, 0x986318, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 468 | Edges: 467

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65e6d0 | — |
| stmt_0 | StmtNode | assignment | 0x65e6dc | 0 |
| expr_1 | ExprNode | (ram, 0x9861c0, 2) (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x65e6e8 | 1 |
| expr_3 | ExprNode | (ram, 0x9861c2, 2) (const, 0xffff, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x65e6f4 | 2 |
| expr_5 | ExprNode | (ram, 0x9861c4, 2) (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x65e700 | 3 |
| expr_7 | ExprNode | (ram, 0x9861c6, 2) (const, 0xffff, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x65e70c | 4 |
| expr_9 | ExprNode | (ram, 0x9861c8, 2) (const, 0xffff, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x65e718 | 5 |
| expr_11 | ExprNode | (ram, 0x9861d2, 2) (const, 0xffff, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x65e724 | 6 |
| expr_13 | ExprNode | (ram, 0x9861d4, 2) (const, 0xffff, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x65e730 | 7 |
| expr_15 | ExprNode | (ram, 0x9861d6, 2) (const, 0xffff, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x65e73c | 8 |
| expr_17 | ExprNode | (ram, 0x9861d8, 2) (const, 0xffff, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x65e748 | 9 |
| expr_19 | ExprNode | (ram, 0x9861da, 2) (const, 0xffff, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x65e754 | 10 |
| expr_21 | ExprNode | (ram, 0x9861dc, 2) (const, 0xffff, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x65e760 | 11 |
| expr_23 | ExprNode | (ram, 0x9861de, 2) (const, 0xffff, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x65e76c | 12 |
| expr_25 | ExprNode | (ram, 0x9861e0, 2) (const, 0xffff, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x65e778 | 13 |
| expr_27 | ExprNode | (ram, 0x9861e2, 2) (const, 0xffff, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x65e784 | 14 |
| expr_29 | ExprNode | (ram, 0x9861e4, 2) (const, 0xffff, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x65e790 | 15 |
| expr_31 | ExprNode | (ram, 0x9861e6, 2) (const, 0xffff, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x65e79c | 16 |
| expr_33 | ExprNode | (ram, 0x9861e8, 2) (const, 0xffff, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x65e7a8 | 17 |
| expr_35 | ExprNode | (ram, 0x9861ea, 2) (const, 0xffff, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x65e7b4 | 18 |
| expr_37 | ExprNode | (ram, 0x9861ec, 2) (const, 0xffff, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x65e7c0 | 19 |
| expr_39 | ExprNode | (ram, 0x9861ee, 2) (const, 0xffff, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x65e7cc | 20 |
| expr_41 | ExprNode | (ram, 0x9861f0, 2) (const, 0xffff, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x65e7d8 | 21 |
| expr_43 | ExprNode | (ram, 0x9861f2, 2) (const, 0xffff, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x65e7e4 | 22 |
| expr_45 | ExprNode | (ram, 0x9861f4, 2) (const, 0xffff, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x65e7f0 | 23 |
| expr_47 | ExprNode | (ram, 0x9861f6, 2) (const, 0xffff, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x65e7fc | 24 |
| expr_49 | ExprNode | (ram, 0x9861f8, 2) (const, 0xffff, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x65e808 | 25 |
| expr_51 | ExprNode | (ram, 0x9861fa, 2) (const, 0xffff, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x65e814 | 26 |
| expr_53 | ExprNode | (ram, 0x9861fc, 2) (const, 0xffff, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x65e820 | 27 |
| expr_55 | ExprNode | (ram, 0x9861fe, 2) (const, 0xffff, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x65e82c | 28 |
| expr_57 | ExprNode | (ram, 0x986200, 2) (const, 0xffff, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x65e838 | 29 |
| expr_59 | ExprNode | (ram, 0x986202, 2) (const, 0xffff, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x65e844 | 30 |
| expr_61 | ExprNode | (ram, 0x986204, 2) (const, 0xffff, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x65e850 | 31 |
| expr_63 | ExprNode | (ram, 0x986206, 2) (const, 0xffff, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x65e85c | 32 |
| expr_65 | ExprNode | (ram, 0x986208, 2) (const, 0xffff, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x65e868 | 33 |
| expr_67 | ExprNode | (ram, 0x98620a, 2) (const, 0xffff, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x65e874 | 34 |
| expr_69 | ExprNode | (ram, 0x98620c, 2) (const, 0xffff, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x65e880 | 35 |
| expr_71 | ExprNode | (ram, 0x98620e, 2) (const, 0xffff, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x65e88c | 36 |
| expr_73 | ExprNode | (ram, 0x986210, 2) (const, 0xffff, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x65e898 | 37 |
| expr_75 | ExprNode | (ram, 0x986212, 2) (const, 0xffff, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x65e8a4 | 38 |
| expr_77 | ExprNode | (ram, 0x986214, 2) (const, 0xffff, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x65e8b0 | 39 |
| expr_79 | ExprNode | (ram, 0x986216, 2) (const, 0xffff, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x65e8bc | 40 |
| expr_81 | ExprNode | (ram, 0x986218, 2) (const, 0xffff, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x65e8c8 | 41 |
| expr_83 | ExprNode | (ram, 0x98621a, 2) (const, 0xffff, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x65e8d4 | 42 |
| expr_85 | ExprNode | (ram, 0x98621c, 2) (const, 0xffff, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x65e8e0 | 43 |
| expr_87 | ExprNode | (ram, 0x98621e, 2) (const, 0xffff, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x65e8ec | 44 |
| expr_89 | ExprNode | (ram, 0x986220, 2) (const, 0xffff, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x65e8f8 | 45 |
| expr_91 | ExprNode | (ram, 0x986222, 2) (const, 0xffff, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x65e904 | 46 |
| expr_93 | ExprNode | (ram, 0x986224, 2) (const, 0xffff, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x65e910 | 47 |
| expr_95 | ExprNode | (ram, 0x986226, 2) (const, 0xffff, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x65e91c | 48 |
| expr_97 | ExprNode | (ram, 0x986228, 2) (const, 0xffff, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x65e928 | 49 |
| expr_99 | ExprNode | (ram, 0x98622a, 2) (const, 0xffff, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x65e934 | 50 |
| expr_101 | ExprNode | (ram, 0x98623a, 2) (const, 0xffff, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x65e940 | 51 |
| expr_103 | ExprNode | (ram, 0x98623c, 2) (const, 0xffff, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x65e94c | 52 |
| expr_105 | ExprNode | (ram, 0x98622c, 2) (const, 0xffff, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x65e958 | 53 |
| expr_107 | ExprNode | (ram, 0x98622e, 2) (const, 0xffff, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x65e964 | 54 |
| expr_109 | ExprNode | (ram, 0x986230, 2) (const, 0xffff, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x65e970 | 55 |
| expr_111 | ExprNode | (ram, 0x986232, 2) (const, 0xffff, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x65e97c | 56 |
| expr_113 | ExprNode | (ram, 0x986234, 2) (const, 0xffff, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x65e988 | 57 |
| expr_115 | ExprNode | (ram, 0x986236, 2) (const, 0xffff, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x65e994 | 58 |
| expr_117 | ExprNode | (ram, 0x986238, 2) (const, 0xffff, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x65e9a0 | 59 |
| expr_119 | ExprNode | (ram, 0x98623e, 2) (const, 0xffff, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x65e9ac | 60 |
| expr_121 | ExprNode | (ram, 0x986240, 2) (const, 0xffff, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x65e9b8 | 61 |
| expr_123 | ExprNode | (ram, 0x986242, 2) (const, 0xffff, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x65e9c4 | 62 |
| expr_125 | ExprNode | (ram, 0x986244, 2) (const, 0xffff, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x65e9d0 | 63 |
| expr_127 | ExprNode | (ram, 0x9862fe, 2) (const, 0xffff, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x65e9dc | 64 |
| expr_129 | ExprNode | (ram, 0x986300, 2) (const, 0xffff, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x65e9e8 | 65 |
| expr_131 | ExprNode | (ram, 0x986302, 2) (const, 0xffff, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x65e9f4 | 66 |
| expr_133 | ExprNode | (ram, 0x98624e, 2) (const, 0xffff, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x65ea00 | 67 |
| expr_135 | ExprNode | (ram, 0x986260, 2) (const, 0xffff, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x65ea0c | 68 |
| expr_137 | ExprNode | (ram, 0x986262, 2) (const, 0xffff, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x65ea18 | 69 |
| expr_139 | ExprNode | (ram, 0x986264, 2) (const, 0xffff, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x65ea24 | 70 |
| expr_141 | ExprNode | (ram, 0x986266, 2) (const, 0xffff, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x65ea30 | 71 |
| expr_143 | ExprNode | (ram, 0x986268, 2) (const, 0xffff, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x65ea3c | 72 |
| expr_145 | ExprNode | (ram, 0x98626a, 2) (const, 0xffff, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x65ea48 | 73 |
| expr_147 | ExprNode | (ram, 0x98626c, 2) (const, 0xffff, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x65ea54 | 74 |
| expr_149 | ExprNode | (ram, 0x98626e, 2) (const, 0xffff, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x65ea60 | 75 |
| expr_151 | ExprNode | (ram, 0x986270, 2) (const, 0xffff, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x65ea6c | 76 |
| expr_153 | ExprNode | (ram, 0x986272, 2) (const, 0xffff, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x65ea78 | 77 |
| expr_155 | ExprNode | (ram, 0x986274, 2) (const, 0xffff, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x65ea84 | 78 |
| expr_157 | ExprNode | (ram, 0x986276, 2) (const, 0xffff, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x65ea90 | 79 |
| expr_159 | ExprNode | (ram, 0x986278, 2) (const, 0xffff, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x65ea9c | 80 |
| expr_161 | ExprNode | (ram, 0x98627a, 2) (const, 0xffff, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x65eaa8 | 81 |
| expr_163 | ExprNode | (ram, 0x98627c, 2) (const, 0xffff, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x65eab4 | 82 |
| expr_165 | ExprNode | (ram, 0x98627e, 2) (const, 0xffff, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x65eac0 | 83 |
| expr_167 | ExprNode | (ram, 0x986280, 2) (const, 0xffff, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x65eacc | 84 |
| expr_169 | ExprNode | (ram, 0x986282, 2) (const, 0xffff, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x65ead8 | 85 |
| expr_171 | ExprNode | (ram, 0x986284, 2) (const, 0xffff, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x65eae4 | 86 |
| expr_173 | ExprNode | (ram, 0x986286, 2) (const, 0xffff, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x65eaf0 | 87 |
| expr_175 | ExprNode | (ram, 0x986288, 2) (const, 0xffff, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x65eafc | 88 |
| expr_177 | ExprNode | (ram, 0x98628a, 2) (const, 0xffff, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x65eb08 | 89 |
| expr_179 | ExprNode | (ram, 0x98628c, 2) (const, 0xffff, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x65eb14 | 90 |
| expr_181 | ExprNode | (ram, 0x98628e, 2) (const, 0xffff, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x65eb20 | 91 |
| expr_183 | ExprNode | (ram, 0x986290, 2) (const, 0xffff, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x65eb2c | 92 |
| expr_185 | ExprNode | (ram, 0x986292, 2) (const, 0xffff, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x65eb38 | 93 |
| expr_187 | ExprNode | (ram, 0x986294, 2) (const, 0xffff, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x65eb44 | 94 |
| expr_189 | ExprNode | (ram, 0x986296, 2) (const, 0xffff, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x65eb50 | 95 |
| expr_191 | ExprNode | (ram, 0x986298, 2) (const, 0xffff, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x65eb5c | 96 |
| expr_193 | ExprNode | (ram, 0x98629a, 2) (const, 0xffff, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x65eb68 | 97 |
| expr_195 | ExprNode | (ram, 0x98629c, 2) (const, 0xffff, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x65eb74 | 98 |
| expr_197 | ExprNode | (ram, 0x98629e, 2) (const, 0xffff, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x65eb80 | 99 |
| expr_199 | ExprNode | (ram, 0x9862a0, 2) (const, 0xffff, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x65eb8c | 100 |
| expr_201 | ExprNode | (ram, 0x9862a2, 2) (const, 0xffff, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x65eb98 | 101 |
| expr_203 | ExprNode | (ram, 0x9862a4, 2) (const, 0xffff, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x65eba4 | 102 |
| expr_205 | ExprNode | (ram, 0x9862a6, 2) (const, 0xffff, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x65ebb0 | 103 |
| expr_207 | ExprNode | (ram, 0x9862a8, 2) (const, 0xffff, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x65ebbc | 104 |
| expr_209 | ExprNode | (ram, 0x9862aa, 2) (const, 0xffff, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x65ebc8 | 105 |
| expr_211 | ExprNode | (ram, 0x9861ca, 2) (const, 0xffff, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x65ebd4 | 106 |
| expr_213 | ExprNode | (ram, 0x9861cc, 2) (const, 0xffff, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x65ebe0 | 107 |
| expr_215 | ExprNode | (ram, 0x9861ce, 2) (const, 0xffff, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x65ebec | 108 |
| expr_217 | ExprNode | (ram, 0x9861d0, 2) (const, 0xffff, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x65ebf8 | 109 |
| expr_219 | ExprNode | (ram, 0x9862fc, 2) (const, 0xffff, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x65ec04 | 110 |
| expr_221 | ExprNode | (ram, 0x98630e, 2) (const, 0xffff, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x65ec10 | 111 |
| expr_223 | ExprNode | (ram, 0x986310, 2) (const, 0xffff, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x65ec1c | 112 |
| expr_225 | ExprNode | (ram, 0x986312, 2) (const, 0xffff, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x65ec28 | 113 |
| expr_227 | ExprNode | (ram, 0x986314, 2) (const, 0xffff, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x65ec34 | 114 |
| expr_229 | ExprNode | (ram, 0x986316, 2) (const, 0xffff, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x65ec40 | 115 |
| expr_231 | ExprNode | (ram, 0x986318, 2) (const, 0xffff, 2) | — | — |
| stmt_232 | StmtNode | return | 0x65ec44 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x65ec44 | 117 |
| expr_235 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x65ec44 | 118 |
| expr_237 | ExprNode | (ram, 0x9861c2, 2) (ram, 0x9861c2, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x65ec44 | 119 |
| expr_239 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x65ec44 | 120 |
| expr_241 | ExprNode | (ram, 0x9861c6, 2) (ram, 0x9861c6, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x65ec44 | 121 |
| expr_243 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x65ec44 | 122 |
| expr_245 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x65ec44 | 123 |
| expr_247 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x65ec44 | 124 |
| expr_249 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x65ec44 | 125 |
| expr_251 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x65ec44 | 126 |
| expr_253 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x65ec44 | 127 |
| expr_255 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x65ec44 | 128 |
| expr_257 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x65ec44 | 129 |
| expr_259 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x65ec44 | 130 |
| expr_261 | ExprNode | (ram, 0x9861da, 2) (ram, 0x9861da, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x65ec44 | 131 |
| expr_263 | ExprNode | (ram, 0x9861dc, 2) (ram, 0x9861dc, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x65ec44 | 132 |
| expr_265 | ExprNode | (ram, 0x9861de, 2) (ram, 0x9861de, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x65ec44 | 133 |
| expr_267 | ExprNode | (ram, 0x9861e0, 2) (ram, 0x9861e0, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x65ec44 | 134 |
| expr_269 | ExprNode | (ram, 0x9861e2, 2) (ram, 0x9861e2, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x65ec44 | 135 |
| expr_271 | ExprNode | (ram, 0x9861e4, 2) (ram, 0x9861e4, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x65ec44 | 136 |
| expr_273 | ExprNode | (ram, 0x9861e6, 2) (ram, 0x9861e6, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x65ec44 | 137 |
| expr_275 | ExprNode | (ram, 0x9861e8, 2) (ram, 0x9861e8, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x65ec44 | 138 |
| expr_277 | ExprNode | (ram, 0x9861ea, 2) (ram, 0x9861ea, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x65ec44 | 139 |
| expr_279 | ExprNode | (ram, 0x9861ec, 2) (ram, 0x9861ec, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x65ec44 | 140 |
| expr_281 | ExprNode | (ram, 0x9861ee, 2) (ram, 0x9861ee, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x65ec44 | 141 |
| expr_283 | ExprNode | (ram, 0x9861f0, 2) (ram, 0x9861f0, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x65ec44 | 142 |
| expr_285 | ExprNode | (ram, 0x9861f2, 2) (ram, 0x9861f2, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x65ec44 | 143 |
| expr_287 | ExprNode | (ram, 0x9861f4, 2) (ram, 0x9861f4, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x65ec44 | 144 |
| expr_289 | ExprNode | (ram, 0x9861f6, 2) (ram, 0x9861f6, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x65ec44 | 145 |
| expr_291 | ExprNode | (ram, 0x9861f8, 2) (ram, 0x9861f8, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x65ec44 | 146 |
| expr_293 | ExprNode | (ram, 0x9861fa, 2) (ram, 0x9861fa, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x65ec44 | 147 |
| expr_295 | ExprNode | (ram, 0x9861fc, 2) (ram, 0x9861fc, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x65ec44 | 148 |
| expr_297 | ExprNode | (ram, 0x9861fe, 2) (ram, 0x9861fe, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x65ec44 | 149 |
| expr_299 | ExprNode | (ram, 0x986200, 2) (ram, 0x986200, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x65ec44 | 150 |
| expr_301 | ExprNode | (ram, 0x986202, 2) (ram, 0x986202, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x65ec44 | 151 |
| expr_303 | ExprNode | (ram, 0x986204, 2) (ram, 0x986204, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x65ec44 | 152 |
| expr_305 | ExprNode | (ram, 0x986206, 2) (ram, 0x986206, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x65ec44 | 153 |
| expr_307 | ExprNode | (ram, 0x986208, 2) (ram, 0x986208, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x65ec44 | 154 |
| expr_309 | ExprNode | (ram, 0x98620a, 2) (ram, 0x98620a, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x65ec44 | 155 |
| expr_311 | ExprNode | (ram, 0x98620c, 2) (ram, 0x98620c, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x65ec44 | 156 |
| expr_313 | ExprNode | (ram, 0x98620e, 2) (ram, 0x98620e, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x65ec44 | 157 |
| expr_315 | ExprNode | (ram, 0x986210, 2) (ram, 0x986210, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x65ec44 | 158 |
| expr_317 | ExprNode | (ram, 0x986212, 2) (ram, 0x986212, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x65ec44 | 159 |
| expr_319 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x65ec44 | 160 |
| expr_321 | ExprNode | (ram, 0x986216, 2) (ram, 0x986216, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x65ec44 | 161 |
| expr_323 | ExprNode | (ram, 0x986218, 2) (ram, 0x986218, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x65ec44 | 162 |
| expr_325 | ExprNode | (ram, 0x98621a, 2) (ram, 0x98621a, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x65ec44 | 163 |
| expr_327 | ExprNode | (ram, 0x98621c, 2) (ram, 0x98621c, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x65ec44 | 164 |
| expr_329 | ExprNode | (ram, 0x98621e, 2) (ram, 0x98621e, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x65ec44 | 165 |
| expr_331 | ExprNode | (ram, 0x986220, 2) (ram, 0x986220, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x65ec44 | 166 |
| expr_333 | ExprNode | (ram, 0x986222, 2) (ram, 0x986222, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x65ec44 | 167 |
| expr_335 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x65ec44 | 168 |
| expr_337 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x65ec44 | 169 |
| expr_339 | ExprNode | (ram, 0x986228, 2) (ram, 0x986228, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x65ec44 | 170 |
| expr_341 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x65ec44 | 171 |
| expr_343 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x65ec44 | 172 |
| expr_345 | ExprNode | (ram, 0x98622e, 2) (ram, 0x98622e, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x65ec44 | 173 |
| expr_347 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x65ec44 | 174 |
| expr_349 | ExprNode | (ram, 0x986232, 2) (ram, 0x986232, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x65ec44 | 175 |
| expr_351 | ExprNode | (ram, 0x986234, 2) (ram, 0x986234, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x65ec44 | 176 |
| expr_353 | ExprNode | (ram, 0x986236, 2) (ram, 0x986236, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x65ec44 | 177 |
| expr_355 | ExprNode | (ram, 0x986238, 2) (ram, 0x986238, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x65ec44 | 178 |
| expr_357 | ExprNode | (ram, 0x98623a, 2) (ram, 0x98623a, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x65ec44 | 179 |
| expr_359 | ExprNode | (ram, 0x98623c, 2) (ram, 0x98623c, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x65ec44 | 180 |
| expr_361 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x65ec44 | 181 |
| expr_363 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x65ec44 | 182 |
| expr_365 | ExprNode | (ram, 0x986242, 2) (ram, 0x986242, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x65ec44 | 183 |
| expr_367 | ExprNode | (ram, 0x986244, 2) (ram, 0x986244, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x65ec44 | 184 |
| expr_369 | ExprNode | (ram, 0x98624e, 2) (ram, 0x98624e, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x65ec44 | 185 |
| expr_371 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x65ec44 | 186 |
| expr_373 | ExprNode | (ram, 0x986262, 2) (ram, 0x986262, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x65ec44 | 187 |
| expr_375 | ExprNode | (ram, 0x986264, 2) (ram, 0x986264, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x65ec44 | 188 |
| expr_377 | ExprNode | (ram, 0x986266, 2) (ram, 0x986266, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x65ec44 | 189 |
| expr_379 | ExprNode | (ram, 0x986268, 2) (ram, 0x986268, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x65ec44 | 190 |
| expr_381 | ExprNode | (ram, 0x98626a, 2) (ram, 0x98626a, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x65ec44 | 191 |
| expr_383 | ExprNode | (ram, 0x98626c, 2) (ram, 0x98626c, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x65ec44 | 192 |
| expr_385 | ExprNode | (ram, 0x98626e, 2) (ram, 0x98626e, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x65ec44 | 193 |
| expr_387 | ExprNode | (ram, 0x986270, 2) (ram, 0x986270, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x65ec44 | 194 |
| expr_389 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x65ec44 | 195 |
| expr_391 | ExprNode | (ram, 0x986274, 2) (ram, 0x986274, 2) | — | — |
| stmt_392 | StmtNode | assignment | 0x65ec44 | 196 |
| expr_393 | ExprNode | (ram, 0x986276, 2) (ram, 0x986276, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x65ec44 | 197 |
| expr_395 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x65ec44 | 198 |
| expr_397 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x65ec44 | 199 |
| expr_399 | ExprNode | (ram, 0x98627c, 2) (ram, 0x98627c, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x65ec44 | 200 |
| expr_401 | ExprNode | (ram, 0x98627e, 2) (ram, 0x98627e, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x65ec44 | 201 |
| expr_403 | ExprNode | (ram, 0x986280, 2) (ram, 0x986280, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x65ec44 | 202 |
| expr_405 | ExprNode | (ram, 0x986282, 2) (ram, 0x986282, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x65ec44 | 203 |
| expr_407 | ExprNode | (ram, 0x986284, 2) (ram, 0x986284, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x65ec44 | 204 |
| expr_409 | ExprNode | (ram, 0x986286, 2) (ram, 0x986286, 2) | — | — |
| stmt_410 | StmtNode | assignment | 0x65ec44 | 205 |
| expr_411 | ExprNode | (ram, 0x986288, 2) (ram, 0x986288, 2) | — | — |
| stmt_412 | StmtNode | assignment | 0x65ec44 | 206 |
| expr_413 | ExprNode | (ram, 0x98628a, 2) (ram, 0x98628a, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x65ec44 | 207 |
| expr_415 | ExprNode | (ram, 0x98628c, 2) (ram, 0x98628c, 2) | — | — |
| stmt_416 | StmtNode | assignment | 0x65ec44 | 208 |
| expr_417 | ExprNode | (ram, 0x98628e, 2) (ram, 0x98628e, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x65ec44 | 209 |
| expr_419 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x65ec44 | 210 |
| expr_421 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x65ec44 | 211 |
| expr_423 | ExprNode | (ram, 0x986294, 2) (ram, 0x986294, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x65ec44 | 212 |
| expr_425 | ExprNode | (ram, 0x986296, 2) (ram, 0x986296, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x65ec44 | 213 |
| expr_427 | ExprNode | (ram, 0x986298, 2) (ram, 0x986298, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x65ec44 | 214 |
| expr_429 | ExprNode | (ram, 0x98629a, 2) (ram, 0x98629a, 2) | — | — |
| stmt_430 | StmtNode | assignment | 0x65ec44 | 215 |
| expr_431 | ExprNode | (ram, 0x98629c, 2) (ram, 0x98629c, 2) | — | — |
| stmt_432 | StmtNode | assignment | 0x65ec44 | 216 |
| expr_433 | ExprNode | (ram, 0x98629e, 2) (ram, 0x98629e, 2) | — | — |
| stmt_434 | StmtNode | assignment | 0x65ec44 | 217 |
| expr_435 | ExprNode | (ram, 0x9862a0, 2) (ram, 0x9862a0, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x65ec44 | 218 |
| expr_437 | ExprNode | (ram, 0x9862a2, 2) (ram, 0x9862a2, 2) | — | — |
| stmt_438 | StmtNode | assignment | 0x65ec44 | 219 |
| expr_439 | ExprNode | (ram, 0x9862a4, 2) (ram, 0x9862a4, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x65ec44 | 220 |
| expr_441 | ExprNode | (ram, 0x9862a6, 2) (ram, 0x9862a6, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x65ec44 | 221 |
| expr_443 | ExprNode | (ram, 0x9862a8, 2) (ram, 0x9862a8, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x65ec44 | 222 |
| expr_445 | ExprNode | (ram, 0x9862aa, 2) (ram, 0x9862aa, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x65ec44 | 223 |
| expr_447 | ExprNode | (ram, 0x9862fc, 2) (ram, 0x9862fc, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x65ec44 | 224 |
| expr_449 | ExprNode | (ram, 0x9862fe, 2) (ram, 0x9862fe, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x65ec44 | 225 |
| expr_451 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x65ec44 | 226 |
| expr_453 | ExprNode | (ram, 0x986302, 2) (ram, 0x986302, 2) | — | — |
| stmt_454 | StmtNode | assignment | 0x65ec44 | 227 |
| expr_455 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2) | — | — |
| stmt_456 | StmtNode | assignment | 0x65ec44 | 228 |
| expr_457 | ExprNode | (ram, 0x986310, 2) (ram, 0x986310, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x65ec44 | 229 |
| expr_459 | ExprNode | (ram, 0x986312, 2) (ram, 0x986312, 2) | — | — |
| stmt_460 | StmtNode | assignment | 0x65ec44 | 230 |
| expr_461 | ExprNode | (ram, 0x986314, 2) (ram, 0x986314, 2) | — | — |
| stmt_462 | StmtNode | assignment | 0x65ec44 | 231 |
| expr_463 | ExprNode | (ram, 0x986316, 2) (ram, 0x986316, 2) | — | — |
| stmt_464 | StmtNode | assignment | 0x65ec44 | 232 |
| expr_465 | ExprNode | (ram, 0x986318, 2) (ram, 0x986318, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65e6dc | (ram, 0x9861c0, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861c0, 2) | (const, 0xffff, 2) | inferred |
| 1 | 0x65e6e8 | (ram, 0x9861c2, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861c2, 2) | (const, 0xffff, 2) | inferred |
| 2 | 0x65e6f4 | (ram, 0x9861c4, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861c4, 2) | (const, 0xffff, 2) | inferred |
| 3 | 0x65e700 | (ram, 0x9861c6, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861c6, 2) | (const, 0xffff, 2) | inferred |
| 4 | 0x65e70c | (ram, 0x9861c8, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861c8, 2) | (const, 0xffff, 2) | inferred |
| 5 | 0x65e718 | (ram, 0x9861d2, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861d2, 2) | (const, 0xffff, 2) | inferred |
| 6 | 0x65e724 | (ram, 0x9861d4, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861d4, 2) | (const, 0xffff, 2) | inferred |
| 7 | 0x65e730 | (ram, 0x9861d6, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861d6, 2) | (const, 0xffff, 2) | inferred |
| 8 | 0x65e73c | (ram, 0x9861d8, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861d8, 2) | (const, 0xffff, 2) | inferred |
| 9 | 0x65e748 | (ram, 0x9861da, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861da, 2) | (const, 0xffff, 2) | inferred |
| 10 | 0x65e754 | (ram, 0x9861dc, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861dc, 2) | (const, 0xffff, 2) | inferred |
| 11 | 0x65e760 | (ram, 0x9861de, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861de, 2) | (const, 0xffff, 2) | inferred |
| 12 | 0x65e76c | (ram, 0x9861e0, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861e0, 2) | (const, 0xffff, 2) | inferred |
| 13 | 0x65e778 | (ram, 0x9861e2, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861e2, 2) | (const, 0xffff, 2) | inferred |
| 14 | 0x65e784 | (ram, 0x9861e4, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861e4, 2) | (const, 0xffff, 2) | inferred |
| 15 | 0x65e790 | (ram, 0x9861e6, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861e6, 2) | (const, 0xffff, 2) | inferred |
| 16 | 0x65e79c | (ram, 0x9861e8, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861e8, 2) | (const, 0xffff, 2) | inferred |
| 17 | 0x65e7a8 | (ram, 0x9861ea, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861ea, 2) | (const, 0xffff, 2) | inferred |
| 18 | 0x65e7b4 | (ram, 0x9861ec, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861ec, 2) | (const, 0xffff, 2) | inferred |
| 19 | 0x65e7c0 | (ram, 0x9861ee, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861ee, 2) | (const, 0xffff, 2) | inferred |
| 20 | 0x65e7cc | (ram, 0x9861f0, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861f0, 2) | (const, 0xffff, 2) | inferred |
| 21 | 0x65e7d8 | (ram, 0x9861f2, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861f2, 2) | (const, 0xffff, 2) | inferred |
| 22 | 0x65e7e4 | (ram, 0x9861f4, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861f4, 2) | (const, 0xffff, 2) | inferred |
| 23 | 0x65e7f0 | (ram, 0x9861f6, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861f6, 2) | (const, 0xffff, 2) | inferred |
| 24 | 0x65e7fc | (ram, 0x9861f8, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861f8, 2) | (const, 0xffff, 2) | inferred |
| 25 | 0x65e808 | (ram, 0x9861fa, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861fa, 2) | (const, 0xffff, 2) | inferred |
| 26 | 0x65e814 | (ram, 0x9861fc, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861fc, 2) | (const, 0xffff, 2) | inferred |
| 27 | 0x65e820 | (ram, 0x9861fe, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861fe, 2) | (const, 0xffff, 2) | inferred |
| 28 | 0x65e82c | (ram, 0x986200, 2) = copy((const, 0xffff, 2)) | (ram, 0x986200, 2) | (const, 0xffff, 2) | inferred |
| 29 | 0x65e838 | (ram, 0x986202, 2) = copy((const, 0xffff, 2)) | (ram, 0x986202, 2) | (const, 0xffff, 2) | inferred |
| 30 | 0x65e844 | (ram, 0x986204, 2) = copy((const, 0xffff, 2)) | (ram, 0x986204, 2) | (const, 0xffff, 2) | inferred |
| 31 | 0x65e850 | (ram, 0x986206, 2) = copy((const, 0xffff, 2)) | (ram, 0x986206, 2) | (const, 0xffff, 2) | inferred |
| 32 | 0x65e85c | (ram, 0x986208, 2) = copy((const, 0xffff, 2)) | (ram, 0x986208, 2) | (const, 0xffff, 2) | inferred |
| 33 | 0x65e868 | (ram, 0x98620a, 2) = copy((const, 0xffff, 2)) | (ram, 0x98620a, 2) | (const, 0xffff, 2) | inferred |
| 34 | 0x65e874 | (ram, 0x98620c, 2) = copy((const, 0xffff, 2)) | (ram, 0x98620c, 2) | (const, 0xffff, 2) | inferred |
| 35 | 0x65e880 | (ram, 0x98620e, 2) = copy((const, 0xffff, 2)) | (ram, 0x98620e, 2) | (const, 0xffff, 2) | inferred |
| 36 | 0x65e88c | (ram, 0x986210, 2) = copy((const, 0xffff, 2)) | (ram, 0x986210, 2) | (const, 0xffff, 2) | inferred |
| 37 | 0x65e898 | (ram, 0x986212, 2) = copy((const, 0xffff, 2)) | (ram, 0x986212, 2) | (const, 0xffff, 2) | inferred |
| 38 | 0x65e8a4 | (ram, 0x986214, 2) = copy((const, 0xffff, 2)) | (ram, 0x986214, 2) | (const, 0xffff, 2) | inferred |
| 39 | 0x65e8b0 | (ram, 0x986216, 2) = copy((const, 0xffff, 2)) | (ram, 0x986216, 2) | (const, 0xffff, 2) | inferred |
| 40 | 0x65e8bc | (ram, 0x986218, 2) = copy((const, 0xffff, 2)) | (ram, 0x986218, 2) | (const, 0xffff, 2) | inferred |
| 41 | 0x65e8c8 | (ram, 0x98621a, 2) = copy((const, 0xffff, 2)) | (ram, 0x98621a, 2) | (const, 0xffff, 2) | inferred |
| 42 | 0x65e8d4 | (ram, 0x98621c, 2) = copy((const, 0xffff, 2)) | (ram, 0x98621c, 2) | (const, 0xffff, 2) | inferred |
| 43 | 0x65e8e0 | (ram, 0x98621e, 2) = copy((const, 0xffff, 2)) | (ram, 0x98621e, 2) | (const, 0xffff, 2) | inferred |
| 44 | 0x65e8ec | (ram, 0x986220, 2) = copy((const, 0xffff, 2)) | (ram, 0x986220, 2) | (const, 0xffff, 2) | inferred |
| 45 | 0x65e8f8 | (ram, 0x986222, 2) = copy((const, 0xffff, 2)) | (ram, 0x986222, 2) | (const, 0xffff, 2) | inferred |
| 46 | 0x65e904 | (ram, 0x986224, 2) = copy((const, 0xffff, 2)) | (ram, 0x986224, 2) | (const, 0xffff, 2) | inferred |
| 47 | 0x65e910 | (ram, 0x986226, 2) = copy((const, 0xffff, 2)) | (ram, 0x986226, 2) | (const, 0xffff, 2) | inferred |
| 48 | 0x65e91c | (ram, 0x986228, 2) = copy((const, 0xffff, 2)) | (ram, 0x986228, 2) | (const, 0xffff, 2) | inferred |
| 49 | 0x65e928 | (ram, 0x98622a, 2) = copy((const, 0xffff, 2)) | (ram, 0x98622a, 2) | (const, 0xffff, 2) | inferred |
| 50 | 0x65e934 | (ram, 0x98623a, 2) = copy((const, 0xffff, 2)) | (ram, 0x98623a, 2) | (const, 0xffff, 2) | inferred |
| 51 | 0x65e940 | (ram, 0x98623c, 2) = copy((const, 0xffff, 2)) | (ram, 0x98623c, 2) | (const, 0xffff, 2) | inferred |
| 52 | 0x65e94c | (ram, 0x98622c, 2) = copy((const, 0xffff, 2)) | (ram, 0x98622c, 2) | (const, 0xffff, 2) | inferred |
| 53 | 0x65e958 | (ram, 0x98622e, 2) = copy((const, 0xffff, 2)) | (ram, 0x98622e, 2) | (const, 0xffff, 2) | inferred |
| 54 | 0x65e964 | (ram, 0x986230, 2) = copy((const, 0xffff, 2)) | (ram, 0x986230, 2) | (const, 0xffff, 2) | inferred |
| 55 | 0x65e970 | (ram, 0x986232, 2) = copy((const, 0xffff, 2)) | (ram, 0x986232, 2) | (const, 0xffff, 2) | inferred |
| 56 | 0x65e97c | (ram, 0x986234, 2) = copy((const, 0xffff, 2)) | (ram, 0x986234, 2) | (const, 0xffff, 2) | inferred |
| 57 | 0x65e988 | (ram, 0x986236, 2) = copy((const, 0xffff, 2)) | (ram, 0x986236, 2) | (const, 0xffff, 2) | inferred |
| 58 | 0x65e994 | (ram, 0x986238, 2) = copy((const, 0xffff, 2)) | (ram, 0x986238, 2) | (const, 0xffff, 2) | inferred |
| 59 | 0x65e9a0 | (ram, 0x98623e, 2) = copy((const, 0xffff, 2)) | (ram, 0x98623e, 2) | (const, 0xffff, 2) | inferred |
| 60 | 0x65e9ac | (ram, 0x986240, 2) = copy((const, 0xffff, 2)) | (ram, 0x986240, 2) | (const, 0xffff, 2) | inferred |
| 61 | 0x65e9b8 | (ram, 0x986242, 2) = copy((const, 0xffff, 2)) | (ram, 0x986242, 2) | (const, 0xffff, 2) | inferred |
| 62 | 0x65e9c4 | (ram, 0x986244, 2) = copy((const, 0xffff, 2)) | (ram, 0x986244, 2) | (const, 0xffff, 2) | inferred |
| 63 | 0x65e9d0 | (ram, 0x9862fe, 2) = copy((const, 0xffff, 2)) | (ram, 0x9862fe, 2) | (const, 0xffff, 2) | inferred |
| 64 | 0x65e9dc | (ram, 0x986300, 2) = copy((const, 0xffff, 2)) | (ram, 0x986300, 2) | (const, 0xffff, 2) | inferred |
| 65 | 0x65e9e8 | (ram, 0x986302, 2) = copy((const, 0xffff, 2)) | (ram, 0x986302, 2) | (const, 0xffff, 2) | inferred |
| 66 | 0x65e9f4 | (ram, 0x98624e, 2) = copy((const, 0xffff, 2)) | (ram, 0x98624e, 2) | (const, 0xffff, 2) | inferred |
| 67 | 0x65ea00 | (ram, 0x986260, 2) = copy((const, 0xffff, 2)) | (ram, 0x986260, 2) | (const, 0xffff, 2) | inferred |
| 68 | 0x65ea0c | (ram, 0x986262, 2) = copy((const, 0xffff, 2)) | (ram, 0x986262, 2) | (const, 0xffff, 2) | inferred |
| 69 | 0x65ea18 | (ram, 0x986264, 2) = copy((const, 0xffff, 2)) | (ram, 0x986264, 2) | (const, 0xffff, 2) | inferred |
| 70 | 0x65ea24 | (ram, 0x986266, 2) = copy((const, 0xffff, 2)) | (ram, 0x986266, 2) | (const, 0xffff, 2) | inferred |
| 71 | 0x65ea30 | (ram, 0x986268, 2) = copy((const, 0xffff, 2)) | (ram, 0x986268, 2) | (const, 0xffff, 2) | inferred |
| 72 | 0x65ea3c | (ram, 0x98626a, 2) = copy((const, 0xffff, 2)) | (ram, 0x98626a, 2) | (const, 0xffff, 2) | inferred |
| 73 | 0x65ea48 | (ram, 0x98626c, 2) = copy((const, 0xffff, 2)) | (ram, 0x98626c, 2) | (const, 0xffff, 2) | inferred |
| 74 | 0x65ea54 | (ram, 0x98626e, 2) = copy((const, 0xffff, 2)) | (ram, 0x98626e, 2) | (const, 0xffff, 2) | inferred |
| 75 | 0x65ea60 | (ram, 0x986270, 2) = copy((const, 0xffff, 2)) | (ram, 0x986270, 2) | (const, 0xffff, 2) | inferred |
| 76 | 0x65ea6c | (ram, 0x986272, 2) = copy((const, 0xffff, 2)) | (ram, 0x986272, 2) | (const, 0xffff, 2) | inferred |
| 77 | 0x65ea78 | (ram, 0x986274, 2) = copy((const, 0xffff, 2)) | (ram, 0x986274, 2) | (const, 0xffff, 2) | inferred |
| 78 | 0x65ea84 | (ram, 0x986276, 2) = copy((const, 0xffff, 2)) | (ram, 0x986276, 2) | (const, 0xffff, 2) | inferred |
| 79 | 0x65ea90 | (ram, 0x986278, 2) = copy((const, 0xffff, 2)) | (ram, 0x986278, 2) | (const, 0xffff, 2) | inferred |
| 80 | 0x65ea9c | (ram, 0x98627a, 2) = copy((const, 0xffff, 2)) | (ram, 0x98627a, 2) | (const, 0xffff, 2) | inferred |
| 81 | 0x65eaa8 | (ram, 0x98627c, 2) = copy((const, 0xffff, 2)) | (ram, 0x98627c, 2) | (const, 0xffff, 2) | inferred |
| 82 | 0x65eab4 | (ram, 0x98627e, 2) = copy((const, 0xffff, 2)) | (ram, 0x98627e, 2) | (const, 0xffff, 2) | inferred |
| 83 | 0x65eac0 | (ram, 0x986280, 2) = copy((const, 0xffff, 2)) | (ram, 0x986280, 2) | (const, 0xffff, 2) | inferred |
| 84 | 0x65eacc | (ram, 0x986282, 2) = copy((const, 0xffff, 2)) | (ram, 0x986282, 2) | (const, 0xffff, 2) | inferred |
| 85 | 0x65ead8 | (ram, 0x986284, 2) = copy((const, 0xffff, 2)) | (ram, 0x986284, 2) | (const, 0xffff, 2) | inferred |
| 86 | 0x65eae4 | (ram, 0x986286, 2) = copy((const, 0xffff, 2)) | (ram, 0x986286, 2) | (const, 0xffff, 2) | inferred |
| 87 | 0x65eaf0 | (ram, 0x986288, 2) = copy((const, 0xffff, 2)) | (ram, 0x986288, 2) | (const, 0xffff, 2) | inferred |
| 88 | 0x65eafc | (ram, 0x98628a, 2) = copy((const, 0xffff, 2)) | (ram, 0x98628a, 2) | (const, 0xffff, 2) | inferred |
| 89 | 0x65eb08 | (ram, 0x98628c, 2) = copy((const, 0xffff, 2)) | (ram, 0x98628c, 2) | (const, 0xffff, 2) | inferred |
| 90 | 0x65eb14 | (ram, 0x98628e, 2) = copy((const, 0xffff, 2)) | (ram, 0x98628e, 2) | (const, 0xffff, 2) | inferred |
| 91 | 0x65eb20 | (ram, 0x986290, 2) = copy((const, 0xffff, 2)) | (ram, 0x986290, 2) | (const, 0xffff, 2) | inferred |
| 92 | 0x65eb2c | (ram, 0x986292, 2) = copy((const, 0xffff, 2)) | (ram, 0x986292, 2) | (const, 0xffff, 2) | inferred |
| 93 | 0x65eb38 | (ram, 0x986294, 2) = copy((const, 0xffff, 2)) | (ram, 0x986294, 2) | (const, 0xffff, 2) | inferred |
| 94 | 0x65eb44 | (ram, 0x986296, 2) = copy((const, 0xffff, 2)) | (ram, 0x986296, 2) | (const, 0xffff, 2) | inferred |
| 95 | 0x65eb50 | (ram, 0x986298, 2) = copy((const, 0xffff, 2)) | (ram, 0x986298, 2) | (const, 0xffff, 2) | inferred |
| 96 | 0x65eb5c | (ram, 0x98629a, 2) = copy((const, 0xffff, 2)) | (ram, 0x98629a, 2) | (const, 0xffff, 2) | inferred |
| 97 | 0x65eb68 | (ram, 0x98629c, 2) = copy((const, 0xffff, 2)) | (ram, 0x98629c, 2) | (const, 0xffff, 2) | inferred |
| 98 | 0x65eb74 | (ram, 0x98629e, 2) = copy((const, 0xffff, 2)) | (ram, 0x98629e, 2) | (const, 0xffff, 2) | inferred |
| 99 | 0x65eb80 | (ram, 0x9862a0, 2) = copy((const, 0xffff, 2)) | (ram, 0x9862a0, 2) | (const, 0xffff, 2) | inferred |
| 100 | 0x65eb8c | (ram, 0x9862a2, 2) = copy((const, 0xffff, 2)) | (ram, 0x9862a2, 2) | (const, 0xffff, 2) | inferred |
| 101 | 0x65eb98 | (ram, 0x9862a4, 2) = copy((const, 0xffff, 2)) | (ram, 0x9862a4, 2) | (const, 0xffff, 2) | inferred |
| 102 | 0x65eba4 | (ram, 0x9862a6, 2) = copy((const, 0xffff, 2)) | (ram, 0x9862a6, 2) | (const, 0xffff, 2) | inferred |
| 103 | 0x65ebb0 | (ram, 0x9862a8, 2) = copy((const, 0xffff, 2)) | (ram, 0x9862a8, 2) | (const, 0xffff, 2) | inferred |
| 104 | 0x65ebbc | (ram, 0x9862aa, 2) = copy((const, 0xffff, 2)) | (ram, 0x9862aa, 2) | (const, 0xffff, 2) | inferred |
| 105 | 0x65ebc8 | (ram, 0x9861ca, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861ca, 2) | (const, 0xffff, 2) | inferred |
| 106 | 0x65ebd4 | (ram, 0x9861cc, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861cc, 2) | (const, 0xffff, 2) | inferred |
| 107 | 0x65ebe0 | (ram, 0x9861ce, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861ce, 2) | (const, 0xffff, 2) | inferred |
| 108 | 0x65ebec | (ram, 0x9861d0, 2) = copy((const, 0xffff, 2)) | (ram, 0x9861d0, 2) | (const, 0xffff, 2) | inferred |
| 109 | 0x65ebf8 | (ram, 0x9862fc, 2) = copy((const, 0xffff, 2)) | (ram, 0x9862fc, 2) | (const, 0xffff, 2) | inferred |
| 110 | 0x65ec04 | (ram, 0x98630e, 2) = copy((const, 0xffff, 2)) | (ram, 0x98630e, 2) | (const, 0xffff, 2) | inferred |
| 111 | 0x65ec10 | (ram, 0x986310, 2) = copy((const, 0xffff, 2)) | (ram, 0x986310, 2) | (const, 0xffff, 2) | inferred |
| 112 | 0x65ec1c | (ram, 0x986312, 2) = copy((const, 0xffff, 2)) | (ram, 0x986312, 2) | (const, 0xffff, 2) | inferred |
| 113 | 0x65ec28 | (ram, 0x986314, 2) = copy((const, 0xffff, 2)) | (ram, 0x986314, 2) | (const, 0xffff, 2) | inferred |
| 114 | 0x65ec34 | (ram, 0x986316, 2) = copy((const, 0xffff, 2)) | (ram, 0x986316, 2) | (const, 0xffff, 2) | inferred |
| 115 | 0x65ec40 | (ram, 0x986318, 2) = copy((const, 0xffff, 2)) | (ram, 0x986318, 2) | (const, 0xffff, 2) | inferred |
| 116 | 0x65ec44 | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x65ec44 | (ram, 0x9861c0, 2) = copy((ram, 0x9861c0, 2)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2) | inferred |
| 118 | 0x65ec44 | (ram, 0x9861c2, 2) = copy((ram, 0x9861c2, 2)) | (ram, 0x9861c2, 2) | (ram, 0x9861c2, 2) | inferred |
| 119 | 0x65ec44 | (ram, 0x9861c4, 2) = copy((ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2) | inferred |
| 120 | 0x65ec44 | (ram, 0x9861c6, 2) = copy((ram, 0x9861c6, 2)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2) | inferred |
| 121 | 0x65ec44 | (ram, 0x9861c8, 2) = copy((ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2) | inferred |
| 122 | 0x65ec44 | (ram, 0x9861ca, 2) = copy((ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2) | inferred |
| 123 | 0x65ec44 | (ram, 0x9861cc, 2) = copy((ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2) | inferred |
| 124 | 0x65ec44 | (ram, 0x9861ce, 2) = copy((ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2) | inferred |
| 125 | 0x65ec44 | (ram, 0x9861d0, 2) = copy((ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2) | inferred |
| 126 | 0x65ec44 | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 127 | 0x65ec44 | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 128 | 0x65ec44 | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 129 | 0x65ec44 | (ram, 0x9861d8, 2) = copy((ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2) | inferred |
| 130 | 0x65ec44 | (ram, 0x9861da, 2) = copy((ram, 0x9861da, 2)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2) | inferred |
| 131 | 0x65ec44 | (ram, 0x9861dc, 2) = copy((ram, 0x9861dc, 2)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2) | inferred |
| 132 | 0x65ec44 | (ram, 0x9861de, 2) = copy((ram, 0x9861de, 2)) | (ram, 0x9861de, 2) | (ram, 0x9861de, 2) | inferred |
| 133 | 0x65ec44 | (ram, 0x9861e0, 2) = copy((ram, 0x9861e0, 2)) | (ram, 0x9861e0, 2) | (ram, 0x9861e0, 2) | inferred |
| 134 | 0x65ec44 | (ram, 0x9861e2, 2) = copy((ram, 0x9861e2, 2)) | (ram, 0x9861e2, 2) | (ram, 0x9861e2, 2) | inferred |
| 135 | 0x65ec44 | (ram, 0x9861e4, 2) = copy((ram, 0x9861e4, 2)) | (ram, 0x9861e4, 2) | (ram, 0x9861e4, 2) | inferred |
| 136 | 0x65ec44 | (ram, 0x9861e6, 2) = copy((ram, 0x9861e6, 2)) | (ram, 0x9861e6, 2) | (ram, 0x9861e6, 2) | inferred |
| 137 | 0x65ec44 | (ram, 0x9861e8, 2) = copy((ram, 0x9861e8, 2)) | (ram, 0x9861e8, 2) | (ram, 0x9861e8, 2) | inferred |
| 138 | 0x65ec44 | (ram, 0x9861ea, 2) = copy((ram, 0x9861ea, 2)) | (ram, 0x9861ea, 2) | (ram, 0x9861ea, 2) | inferred |
| 139 | 0x65ec44 | (ram, 0x9861ec, 2) = copy((ram, 0x9861ec, 2)) | (ram, 0x9861ec, 2) | (ram, 0x9861ec, 2) | inferred |
| 140 | 0x65ec44 | (ram, 0x9861ee, 2) = copy((ram, 0x9861ee, 2)) | (ram, 0x9861ee, 2) | (ram, 0x9861ee, 2) | inferred |
| 141 | 0x65ec44 | (ram, 0x9861f0, 2) = copy((ram, 0x9861f0, 2)) | (ram, 0x9861f0, 2) | (ram, 0x9861f0, 2) | inferred |
| 142 | 0x65ec44 | (ram, 0x9861f2, 2) = copy((ram, 0x9861f2, 2)) | (ram, 0x9861f2, 2) | (ram, 0x9861f2, 2) | inferred |
| 143 | 0x65ec44 | (ram, 0x9861f4, 2) = copy((ram, 0x9861f4, 2)) | (ram, 0x9861f4, 2) | (ram, 0x9861f4, 2) | inferred |
| 144 | 0x65ec44 | (ram, 0x9861f6, 2) = copy((ram, 0x9861f6, 2)) | (ram, 0x9861f6, 2) | (ram, 0x9861f6, 2) | inferred |
| 145 | 0x65ec44 | (ram, 0x9861f8, 2) = copy((ram, 0x9861f8, 2)) | (ram, 0x9861f8, 2) | (ram, 0x9861f8, 2) | inferred |
| 146 | 0x65ec44 | (ram, 0x9861fa, 2) = copy((ram, 0x9861fa, 2)) | (ram, 0x9861fa, 2) | (ram, 0x9861fa, 2) | inferred |
| 147 | 0x65ec44 | (ram, 0x9861fc, 2) = copy((ram, 0x9861fc, 2)) | (ram, 0x9861fc, 2) | (ram, 0x9861fc, 2) | inferred |
| 148 | 0x65ec44 | (ram, 0x9861fe, 2) = copy((ram, 0x9861fe, 2)) | (ram, 0x9861fe, 2) | (ram, 0x9861fe, 2) | inferred |
| 149 | 0x65ec44 | (ram, 0x986200, 2) = copy((ram, 0x986200, 2)) | (ram, 0x986200, 2) | (ram, 0x986200, 2) | inferred |
| 150 | 0x65ec44 | (ram, 0x986202, 2) = copy((ram, 0x986202, 2)) | (ram, 0x986202, 2) | (ram, 0x986202, 2) | inferred |
| 151 | 0x65ec44 | (ram, 0x986204, 2) = copy((ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2) | inferred |
| 152 | 0x65ec44 | (ram, 0x986206, 2) = copy((ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2) | inferred |
| 153 | 0x65ec44 | (ram, 0x986208, 2) = copy((ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2) | inferred |
| 154 | 0x65ec44 | (ram, 0x98620a, 2) = copy((ram, 0x98620a, 2)) | (ram, 0x98620a, 2) | (ram, 0x98620a, 2) | inferred |
| 155 | 0x65ec44 | (ram, 0x98620c, 2) = copy((ram, 0x98620c, 2)) | (ram, 0x98620c, 2) | (ram, 0x98620c, 2) | inferred |
| 156 | 0x65ec44 | (ram, 0x98620e, 2) = copy((ram, 0x98620e, 2)) | (ram, 0x98620e, 2) | (ram, 0x98620e, 2) | inferred |
| 157 | 0x65ec44 | (ram, 0x986210, 2) = copy((ram, 0x986210, 2)) | (ram, 0x986210, 2) | (ram, 0x986210, 2) | inferred |
| 158 | 0x65ec44 | (ram, 0x986212, 2) = copy((ram, 0x986212, 2)) | (ram, 0x986212, 2) | (ram, 0x986212, 2) | inferred |
| 159 | 0x65ec44 | (ram, 0x986214, 2) = copy((ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2) | inferred |
| 160 | 0x65ec44 | (ram, 0x986216, 2) = copy((ram, 0x986216, 2)) | (ram, 0x986216, 2) | (ram, 0x986216, 2) | inferred |
| 161 | 0x65ec44 | (ram, 0x986218, 2) = copy((ram, 0x986218, 2)) | (ram, 0x986218, 2) | (ram, 0x986218, 2) | inferred |
| 162 | 0x65ec44 | (ram, 0x98621a, 2) = copy((ram, 0x98621a, 2)) | (ram, 0x98621a, 2) | (ram, 0x98621a, 2) | inferred |
| 163 | 0x65ec44 | (ram, 0x98621c, 2) = copy((ram, 0x98621c, 2)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2) | inferred |
| 164 | 0x65ec44 | (ram, 0x98621e, 2) = copy((ram, 0x98621e, 2)) | (ram, 0x98621e, 2) | (ram, 0x98621e, 2) | inferred |
| 165 | 0x65ec44 | (ram, 0x986220, 2) = copy((ram, 0x986220, 2)) | (ram, 0x986220, 2) | (ram, 0x986220, 2) | inferred |
| 166 | 0x65ec44 | (ram, 0x986222, 2) = copy((ram, 0x986222, 2)) | (ram, 0x986222, 2) | (ram, 0x986222, 2) | inferred |
| 167 | 0x65ec44 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 168 | 0x65ec44 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 169 | 0x65ec44 | (ram, 0x986228, 2) = copy((ram, 0x986228, 2)) | (ram, 0x986228, 2) | (ram, 0x986228, 2) | inferred |
| 170 | 0x65ec44 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 171 | 0x65ec44 | (ram, 0x98622c, 2) = copy((ram, 0x98622c, 2)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2) | inferred |
| 172 | 0x65ec44 | (ram, 0x98622e, 2) = copy((ram, 0x98622e, 2)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2) | inferred |
| 173 | 0x65ec44 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 174 | 0x65ec44 | (ram, 0x986232, 2) = copy((ram, 0x986232, 2)) | (ram, 0x986232, 2) | (ram, 0x986232, 2) | inferred |
| 175 | 0x65ec44 | (ram, 0x986234, 2) = copy((ram, 0x986234, 2)) | (ram, 0x986234, 2) | (ram, 0x986234, 2) | inferred |
| 176 | 0x65ec44 | (ram, 0x986236, 2) = copy((ram, 0x986236, 2)) | (ram, 0x986236, 2) | (ram, 0x986236, 2) | inferred |
| 177 | 0x65ec44 | (ram, 0x986238, 2) = copy((ram, 0x986238, 2)) | (ram, 0x986238, 2) | (ram, 0x986238, 2) | inferred |
| 178 | 0x65ec44 | (ram, 0x98623a, 2) = copy((ram, 0x98623a, 2)) | (ram, 0x98623a, 2) | (ram, 0x98623a, 2) | inferred |
| 179 | 0x65ec44 | (ram, 0x98623c, 2) = copy((ram, 0x98623c, 2)) | (ram, 0x98623c, 2) | (ram, 0x98623c, 2) | inferred |
| 180 | 0x65ec44 | (ram, 0x98623e, 2) = copy((ram, 0x98623e, 2)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2) | inferred |
| 181 | 0x65ec44 | (ram, 0x986240, 2) = copy((ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2) | inferred |
| 182 | 0x65ec44 | (ram, 0x986242, 2) = copy((ram, 0x986242, 2)) | (ram, 0x986242, 2) | (ram, 0x986242, 2) | inferred |
| 183 | 0x65ec44 | (ram, 0x986244, 2) = copy((ram, 0x986244, 2)) | (ram, 0x986244, 2) | (ram, 0x986244, 2) | inferred |
| 184 | 0x65ec44 | (ram, 0x98624e, 2) = copy((ram, 0x98624e, 2)) | (ram, 0x98624e, 2) | (ram, 0x98624e, 2) | inferred |
| 185 | 0x65ec44 | (ram, 0x986260, 2) = copy((ram, 0x986260, 2)) | (ram, 0x986260, 2) | (ram, 0x986260, 2) | inferred |
| 186 | 0x65ec44 | (ram, 0x986262, 2) = copy((ram, 0x986262, 2)) | (ram, 0x986262, 2) | (ram, 0x986262, 2) | inferred |
| 187 | 0x65ec44 | (ram, 0x986264, 2) = copy((ram, 0x986264, 2)) | (ram, 0x986264, 2) | (ram, 0x986264, 2) | inferred |
| 188 | 0x65ec44 | (ram, 0x986266, 2) = copy((ram, 0x986266, 2)) | (ram, 0x986266, 2) | (ram, 0x986266, 2) | inferred |
| 189 | 0x65ec44 | (ram, 0x986268, 2) = copy((ram, 0x986268, 2)) | (ram, 0x986268, 2) | (ram, 0x986268, 2) | inferred |
| 190 | 0x65ec44 | (ram, 0x98626a, 2) = copy((ram, 0x98626a, 2)) | (ram, 0x98626a, 2) | (ram, 0x98626a, 2) | inferred |
| 191 | 0x65ec44 | (ram, 0x98626c, 2) = copy((ram, 0x98626c, 2)) | (ram, 0x98626c, 2) | (ram, 0x98626c, 2) | inferred |
| 192 | 0x65ec44 | (ram, 0x98626e, 2) = copy((ram, 0x98626e, 2)) | (ram, 0x98626e, 2) | (ram, 0x98626e, 2) | inferred |
| 193 | 0x65ec44 | (ram, 0x986270, 2) = copy((ram, 0x986270, 2)) | (ram, 0x986270, 2) | (ram, 0x986270, 2) | inferred |
| 194 | 0x65ec44 | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 195 | 0x65ec44 | (ram, 0x986274, 2) = copy((ram, 0x986274, 2)) | (ram, 0x986274, 2) | (ram, 0x986274, 2) | inferred |
| 196 | 0x65ec44 | (ram, 0x986276, 2) = copy((ram, 0x986276, 2)) | (ram, 0x986276, 2) | (ram, 0x986276, 2) | inferred |
| 197 | 0x65ec44 | (ram, 0x986278, 2) = copy((ram, 0x986278, 2)) | (ram, 0x986278, 2) | (ram, 0x986278, 2) | inferred |
| 198 | 0x65ec44 | (ram, 0x98627a, 2) = copy((ram, 0x98627a, 2)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2) | inferred |
| 199 | 0x65ec44 | (ram, 0x98627c, 2) = copy((ram, 0x98627c, 2)) | (ram, 0x98627c, 2) | (ram, 0x98627c, 2) | inferred |
| 200 | 0x65ec44 | (ram, 0x98627e, 2) = copy((ram, 0x98627e, 2)) | (ram, 0x98627e, 2) | (ram, 0x98627e, 2) | inferred |
| 201 | 0x65ec44 | (ram, 0x986280, 2) = copy((ram, 0x986280, 2)) | (ram, 0x986280, 2) | (ram, 0x986280, 2) | inferred |
| 202 | 0x65ec44 | (ram, 0x986282, 2) = copy((ram, 0x986282, 2)) | (ram, 0x986282, 2) | (ram, 0x986282, 2) | inferred |
| 203 | 0x65ec44 | (ram, 0x986284, 2) = copy((ram, 0x986284, 2)) | (ram, 0x986284, 2) | (ram, 0x986284, 2) | inferred |
| 204 | 0x65ec44 | (ram, 0x986286, 2) = copy((ram, 0x986286, 2)) | (ram, 0x986286, 2) | (ram, 0x986286, 2) | inferred |
| 205 | 0x65ec44 | (ram, 0x986288, 2) = copy((ram, 0x986288, 2)) | (ram, 0x986288, 2) | (ram, 0x986288, 2) | inferred |
| 206 | 0x65ec44 | (ram, 0x98628a, 2) = copy((ram, 0x98628a, 2)) | (ram, 0x98628a, 2) | (ram, 0x98628a, 2) | inferred |
| 207 | 0x65ec44 | (ram, 0x98628c, 2) = copy((ram, 0x98628c, 2)) | (ram, 0x98628c, 2) | (ram, 0x98628c, 2) | inferred |
| 208 | 0x65ec44 | (ram, 0x98628e, 2) = copy((ram, 0x98628e, 2)) | (ram, 0x98628e, 2) | (ram, 0x98628e, 2) | inferred |
| 209 | 0x65ec44 | (ram, 0x986290, 2) = copy((ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2) | inferred |
| 210 | 0x65ec44 | (ram, 0x986292, 2) = copy((ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2) | inferred |
| 211 | 0x65ec44 | (ram, 0x986294, 2) = copy((ram, 0x986294, 2)) | (ram, 0x986294, 2) | (ram, 0x986294, 2) | inferred |
| 212 | 0x65ec44 | (ram, 0x986296, 2) = copy((ram, 0x986296, 2)) | (ram, 0x986296, 2) | (ram, 0x986296, 2) | inferred |
| 213 | 0x65ec44 | (ram, 0x986298, 2) = copy((ram, 0x986298, 2)) | (ram, 0x986298, 2) | (ram, 0x986298, 2) | inferred |
| 214 | 0x65ec44 | (ram, 0x98629a, 2) = copy((ram, 0x98629a, 2)) | (ram, 0x98629a, 2) | (ram, 0x98629a, 2) | inferred |
| 215 | 0x65ec44 | (ram, 0x98629c, 2) = copy((ram, 0x98629c, 2)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2) | inferred |
| 216 | 0x65ec44 | (ram, 0x98629e, 2) = copy((ram, 0x98629e, 2)) | (ram, 0x98629e, 2) | (ram, 0x98629e, 2) | inferred |
| 217 | 0x65ec44 | (ram, 0x9862a0, 2) = copy((ram, 0x9862a0, 2)) | (ram, 0x9862a0, 2) | (ram, 0x9862a0, 2) | inferred |
| 218 | 0x65ec44 | (ram, 0x9862a2, 2) = copy((ram, 0x9862a2, 2)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2) | inferred |
| 219 | 0x65ec44 | (ram, 0x9862a4, 2) = copy((ram, 0x9862a4, 2)) | (ram, 0x9862a4, 2) | (ram, 0x9862a4, 2) | inferred |
| 220 | 0x65ec44 | (ram, 0x9862a6, 2) = copy((ram, 0x9862a6, 2)) | (ram, 0x9862a6, 2) | (ram, 0x9862a6, 2) | inferred |
| 221 | 0x65ec44 | (ram, 0x9862a8, 2) = copy((ram, 0x9862a8, 2)) | (ram, 0x9862a8, 2) | (ram, 0x9862a8, 2) | inferred |
| 222 | 0x65ec44 | (ram, 0x9862aa, 2) = copy((ram, 0x9862aa, 2)) | (ram, 0x9862aa, 2) | (ram, 0x9862aa, 2) | inferred |
| 223 | 0x65ec44 | (ram, 0x9862fc, 2) = copy((ram, 0x9862fc, 2)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2) | inferred |
| 224 | 0x65ec44 | (ram, 0x9862fe, 2) = copy((ram, 0x9862fe, 2)) | (ram, 0x9862fe, 2) | (ram, 0x9862fe, 2) | inferred |
| 225 | 0x65ec44 | (ram, 0x986300, 2) = copy((ram, 0x986300, 2)) | (ram, 0x986300, 2) | (ram, 0x986300, 2) | inferred |
| 226 | 0x65ec44 | (ram, 0x986302, 2) = copy((ram, 0x986302, 2)) | (ram, 0x986302, 2) | (ram, 0x986302, 2) | inferred |
| 227 | 0x65ec44 | (ram, 0x98630e, 2) = copy((ram, 0x98630e, 2)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2) | inferred |
| 228 | 0x65ec44 | (ram, 0x986310, 2) = copy((ram, 0x986310, 2)) | (ram, 0x986310, 2) | (ram, 0x986310, 2) | inferred |
| 229 | 0x65ec44 | (ram, 0x986312, 2) = copy((ram, 0x986312, 2)) | (ram, 0x986312, 2) | (ram, 0x986312, 2) | inferred |
| 230 | 0x65ec44 | (ram, 0x986314, 2) = copy((ram, 0x986314, 2)) | (ram, 0x986314, 2) | (ram, 0x986314, 2) | inferred |
| 231 | 0x65ec44 | (ram, 0x986316, 2) = copy((ram, 0x986316, 2)) | (ram, 0x986316, 2) | (ram, 0x986316, 2) | inferred |
| 232 | 0x65ec44 | (ram, 0x986318, 2) = copy((ram, 0x986318, 2)) | (ram, 0x986318, 2) | (ram, 0x986318, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65e6d0\n0x65ec44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65e6d0 | 0x65ec44 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65e6d0\n0x65ec47"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65e6d0 | 0x65ec47 | 350 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitModelIndices["InitModelIndices"]
    Init1_caller["Init1"]
    Init1_caller --> InitModelIndices
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init1` | `CGame` | `0x65e394` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b6b0` | — | — | INDIRECTION | No | Yes |
| `0x8dc9f0` | — | — | DATA | No | Yes |
| `0x65e590` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | InitModelIndices | — | DATA | Yes | Yes |
