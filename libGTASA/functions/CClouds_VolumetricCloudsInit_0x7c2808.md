# Function: `VolumetricCloudsInit`

> **Qualified Name:** `CClouds::VolumetricCloudsInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c2808` |
| **Signature** | `void VolumetricCloudsInit(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x7c2808` .. `0x7c29c7` |

## Function Metadata

**Comment:**

clouds.cpp:1351
DWARF DIE: 11fda71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c2808
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: void VolumetricCloudsInit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 */

/* clouds.cpp:1351
   DWARF DIE: 11fda71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClouds::VolumetricCloudsInit(void)

{
                    /* Unresolved local var: RwReal sizeX@[???]
                       Unresolved local var: RwReal sizeY@[???]
                       Unresolved local var: RwReal sizeZ@[???]
                       Unresolved local var: RwReal halfSizeX@[???]
                       Unresolved local var: RwReal halfSizeY@[???]
                       Unresolved local var: RwReal halfSizeZ@[???]
                       Unresolved local var: Int32 n@[???] */
  ms_vc.quadNormal[0].super_RwV3d.x = 0.0;
  ms_vc.quadNormal[0].super_RwV3d.y = 1.0;
  ms_vc.quadNormal[0].super_RwV3d.z = 0.0;
  ms_vc.modelX[0] = -0.5;
  ms_vc.modelX[1] = 0.5;
  ms_vc.modelY[2] = 0.0;
  ms_vc.modelY[3] = 0.0;
  ms_vc.modelY[0] = 0.0;
  ms_vc.modelY[1] = 0.0;
  ms_vc.modelZ[0] = 0.5;
  ms_vc.modelZ[1] = 0.5;
  ms_vc.modelU[0] = 0.0;
  ms_vc.modelU[1] = 1.0;
  ms_vc.modelV[0] = 0.0;
  ms_vc.modelV[1] = 0.0;
  ms_vc.modelX[2] = -0.5;
  ms_vc.modelX[3] = 0.5;
  ms_vc.modelZ[2] = -0.5;
  ms_vc.modelZ[3] = 0.5;
  ms_vc.modelV[2] = 1.0;
  ms_vc.modelV[3] = 0.0;
  ms_vc.modelX[4] = 0.5;
  ms_vc.modelX[5] = -0.5;
  ms_vc.modelY[4] = 0.0;
  ms_vc.modelY[5] = 0.0;
  ms_vc.modelZ[4] = -0.5;
  ms_vc.modelZ[5] = -0.5;
  ms_vc.modelV[4] = 1.0;
  ms_vc.modelU[4] = 1.0;
  ms_vc.modelU[5] = 0.0;
  ms_vc.modelU[2] = 0.0;
  ms_vc.modelU[3] = 1.0;
  ms_vc.quadNormal[1].super_RwV3d.y = 0.0;
  ms_vc.quadNormal[1].super_RwV3d.z = 1.0;
  ms_vc.modelV[5] = 1.0;
  ms_vc.quadNormal[1].super_RwV3d.x = 0.0;
  ms_vc.modelX[6] = -0.5;
  ms_vc.modelY[6] = 0.5;
  ms_vc.modelZ[6] = 0.0;
  ms_vc.modelU[6] = 0.0;
  ms_vc.modelV[6] = 0.0;
  ms_vc.modelX[7] = 0.5;
  ms_vc.modelY[7] = 0.5;
  ms_vc.modelZ[7] = 0.0;
  ms_vc.modelZ[8] = 0.0;
  ms_vc.modelU[7] = 1.0;
  ms_vc.modelV[7] = 0.0;
  ms_vc.modelX[8] = -0.5;
  ms_vc.modelY[8] = -0.5;
  ms_vc.modelU[8] = 0.0;
  ms_vc.modelV[8] = 1.0;
  ms_vc.modelX[9] = 0.5;
  ms_vc.modelY[9] = 0.5;
  ms_vc.modelU[9] = 1.0;
  ms_vc.modelV[9] = 0.0;
  ms_vc.modelX[10] = 0.5;
  ms_vc.modelY[10] = -0.5;
  ms_vc.modelU[10] = 1.0;
  ms_vc.modelV[10] = 1.0;
  ms_vc.modelX[0xb] = -0.5;
  ms_vc.modelY[0xb] = -0.5;
  ms_vc.modelZ[0xb] = 0.0;
  ms_vc.modelZ[9] = 0.0;
  ms_vc.modelZ[10] = 0.0;
  ms_vc.modelU[0xb] = 0.0;
  ms_vc.modelU[0xc] = 0.0;
  ms_vc.modelV[0xb] = 1.0;
  ms_vc.quadNormal[2].super_RwV3d.x = 1.0;
  ms_vc.quadNormal[2].super_RwV3d.y = 0.0;
  ms_vc.quadNormal[2].super_RwV3d.z = 0.0;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 i@[???] */
  ms_vc.modelX[0xc] = 0.0;
  ms_vc.modelY[0xc] = -0.5;
  ms_vc.modelZ[0xc] = 0.5;
  ms_vc.modelV[0xc] = 0.0;
  ms_vc.modelX[0xd] = 0.0;
  ms_vc.modelX[0xe] = 0.0;
  ms_vc.modelY[0xd] = 0.5;
  ms_vc.modelZ[0xd] = 0.5;
  ms_vc.modelU[0xd] = 1.0;
  ms_vc.modelV[0xd] = 0.0;
  ms_vc.modelZ[0xe] = -0.5;
  ms_vc.modelU[0xe] = 0.0;
  ms_vc.modelV[0xe] = 1.0;
  ms_vc.modelX[0xf] = 0.0;
  ms_vc.modelX[0x10] = 0.0;
  ms_vc.modelZ[0xf] = 0.5;
  ms_vc.modelU[0xf] = 1.0;
  ms_vc.modelV[0xf] = 0.0;
  ms_vc.modelZ[0x10] = -0.5;
  ms_vc.modelU[0x10] = 1.0;
  ms_vc.modelV[0x10] = 1.0;
  ms_vc.modelX[0x11] = 0.0;
  ms_vc.modelY[0x10] = 0.5;
  ms_vc.modelY[0x11] = -0.5;
  ms_vc.modelY[0xe] = -0.5;
  ms_vc.modelY[0xf] = 0.5;
  ms_vc.modelZ[0x11] = -0.5;
  ms_vc.modelU[0x11] = 0.0;
  ms_vc.modelV[0x11] = 1.0;
  memset(&ms_vc,0,0x168);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c2830` | **COPY** | `(ram, 0xdc6248, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7c2834` | **PIECE** | `(ram, 0xdc624c, 8)` | `(ram, 0xdc6250, 4), (ram, 0xdc624c, 4)` | Concatenate two values into a larger one |
| 2 | `0x7c2834` | **COPY** | `(ram, 0xdc624c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3 | `0x7c2834` | **COPY** | `(ram, 0xdc6250, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x7c283c` | **PIECE** | `(ram, 0xdc626c, 8)` | `(ram, 0xdc6270, 4), (ram, 0xdc626c, 4)` | Concatenate two values into a larger one |
| 5 | `0x7c283c` | **COPY** | `(ram, 0xdc626c, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 6 | `0x7c283c` | **COPY** | `(ram, 0xdc6270, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 7 | `0x7c2844` | **PIECE** | `(ram, 0xdc62bc, 8)` | `(ram, 0xdc62c0, 4), (ram, 0xdc62bc, 4)` | Concatenate two values into a larger one |
| 8 | `0x7c2844` | **COPY** | `(ram, 0xdc62bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x7c2844` | **COPY** | `(ram, 0xdc62c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x7c2844` | **PIECE** | `(ram, 0xdc62b4, 8)` | `(ram, 0xdc62b8, 4), (ram, 0xdc62b4, 4)` | Concatenate two values into a larger one |
| 11 | `0x7c2844` | **COPY** | `(ram, 0xdc62b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x7c2844` | **COPY** | `(ram, 0xdc62b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x7c284c` | **PIECE** | `(ram, 0xdc62fc, 8)` | `(ram, 0xdc6300, 4), (ram, 0xdc62fc, 4)` | Concatenate two values into a larger one |
| 14 | `0x7c284c` | **COPY** | `(ram, 0xdc62fc, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 15 | `0x7c284c` | **COPY** | `(ram, 0xdc6300, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 16 | `0x7c2858` | **PIECE** | `(ram, 0xdc6344, 8)` | `(ram, 0xdc6348, 4), (ram, 0xdc6344, 4)` | Concatenate two values into a larger one |
| 17 | `0x7c2858` | **COPY** | `(ram, 0xdc6344, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x7c2858` | **COPY** | `(ram, 0xdc6348, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 19 | `0x7c2860` | **PIECE** | `(ram, 0xdc638c, 8)` | `(ram, 0xdc6390, 4), (ram, 0xdc638c, 4)` | Concatenate two values into a larger one |
| 20 | `0x7c2860` | **COPY** | `(ram, 0xdc638c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x7c2860` | **COPY** | `(ram, 0xdc6390, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x7c2868` | **PIECE** | `(ram, 0xdc6274, 8)` | `(ram, 0xdc6278, 4), (ram, 0xdc6274, 4)` | Concatenate two values into a larger one |
| 23 | `0x7c2868` | **COPY** | `(ram, 0xdc6274, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 24 | `0x7c2868` | **COPY** | `(ram, 0xdc6278, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 25 | `0x7c2870` | **PIECE** | `(ram, 0xdc6304, 8)` | `(ram, 0xdc6308, 4), (ram, 0xdc6304, 4)` | Concatenate two values into a larger one |
| 26 | `0x7c2870` | **COPY** | `(ram, 0xdc6304, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 27 | `0x7c2870` | **COPY** | `(ram, 0xdc6308, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 28 | `0x7c2880` | **COPY** | `(ram, 0xdc6394, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 29 | `0x7c2884` | **COPY** | `(ram, 0xdc6398, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x7c2888` | **PIECE** | `(ram, 0xdc627c, 8)` | `(ram, 0xdc6280, 4), (ram, 0xdc627c, 4)` | Concatenate two values into a larger one |
| 31 | `0x7c2888` | **COPY** | `(ram, 0xdc627c, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 32 | `0x7c2888` | **COPY** | `(ram, 0xdc6280, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 33 | `0x7c2890` | **PIECE** | `(ram, 0xdc62c4, 8)` | `(ram, 0xdc62c8, 4), (ram, 0xdc62c4, 4)` | Concatenate two values into a larger one |
| 34 | `0x7c2890` | **COPY** | `(ram, 0xdc62c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x7c2890` | **COPY** | `(ram, 0xdc62c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x7c28a0` | **PIECE** | `(ram, 0xdc630c, 8)` | `(ram, 0xdc6310, 4), (ram, 0xdc630c, 4)` | Concatenate two values into a larger one |
| 37 | `0x7c28a0` | **COPY** | `(ram, 0xdc630c, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 38 | `0x7c28a0` | **COPY** | `(ram, 0xdc6310, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 39 | `0x7c28b0` | **COPY** | `(ram, 0xdc639c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 40 | `0x7c28b8` | **PIECE** | `(ram, 0xdc6354, 8)` | `(ram, 0xdc6358, 4), (ram, 0xdc6354, 4)` | Concatenate two values into a larger one |
| 41 | `0x7c28b8` | **COPY** | `(ram, 0xdc6354, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 42 | `0x7c28b8` | **COPY** | `(ram, 0xdc6358, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x7c28b8` | **PIECE** | `(ram, 0xdc634c, 8)` | `(ram, 0xdc6350, 4), (ram, 0xdc634c, 4)` | Concatenate two values into a larger one |
| 44 | `0x7c28b8` | **COPY** | `(ram, 0xdc634c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x7c28b8` | **COPY** | `(ram, 0xdc6350, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 46 | `0x7c28c8` | **PIECE** | `(ram, 0xdc6258, 8)` | `(ram, 0xdc625c, 4), (ram, 0xdc6258, 4)` | Concatenate two values into a larger one |
| 47 | `0x7c28c8` | **COPY** | `(ram, 0xdc6258, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x7c28c8` | **COPY** | `(ram, 0xdc625c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 49 | `0x7c28d0` | **COPY** | `(ram, 0xdc63a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 50 | `0x7c28d4` | **COPY** | `(ram, 0xdc6254, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x7c28d8` | **COPY** | `(ram, 0xdc6284, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 52 | `0x7c28dc` | **COPY** | `(ram, 0xdc62cc, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 53 | `0x7c28e0` | **COPY** | `(ram, 0xdc6314, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x7c28e4` | **COPY** | `(ram, 0xdc635c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x7c28e8` | **COPY** | `(ram, 0xdc63a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x7c28ec` | **COPY** | `(ram, 0xdc6288, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 57 | `0x7c28f0` | **COPY** | `(ram, 0xdc62d0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 58 | `0x7c28f4` | **PIECE** | `(ram, 0xdc6318, 8)` | `(ram, 0xdc631c, 4), (ram, 0xdc6318, 4)` | Concatenate two values into a larger one |
| 59 | `0x7c28f4` | **COPY** | `(ram, 0xdc6318, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x7c28f4` | **COPY** | `(ram, 0xdc631c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x7c28f8` | **COPY** | `(ram, 0xdc6360, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 62 | `0x7c28fc` | **COPY** | `(ram, 0xdc63a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x7c2900` | **COPY** | `(ram, 0xdc628c, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 64 | `0x7c2904` | **COPY** | `(ram, 0xdc62d4, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 65 | `0x7c2908` | **COPY** | `(ram, 0xdc6364, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x7c290c` | **COPY** | `(ram, 0xdc63ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 67 | `0x7c2910` | **COPY** | `(ram, 0xdc6290, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 68 | `0x7c2914` | **COPY** | `(ram, 0xdc62d8, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 69 | `0x7c2918` | **COPY** | `(ram, 0xdc6368, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 70 | `0x7c291c` | **COPY** | `(ram, 0xdc63b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x7c2920` | **COPY** | `(ram, 0xdc6294, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 72 | `0x7c2924` | **COPY** | `(ram, 0xdc62dc, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 73 | `0x7c2928` | **COPY** | `(ram, 0xdc636c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 74 | `0x7c292c` | **COPY** | `(ram, 0xdc63b4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 75 | `0x7c2930` | **COPY** | `(ram, 0xdc6298, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 76 | `0x7c2934` | **COPY** | `(ram, 0xdc62e0, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 77 | `0x7c2938` | **COPY** | `(ram, 0xdc6328, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x7c293c` | **PIECE** | `(ram, 0xdc6320, 8)` | `(ram, 0xdc6324, 4), (ram, 0xdc6320, 4)` | Concatenate two values into a larger one |
| 79 | `0x7c293c` | **COPY** | `(ram, 0xdc6320, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x7c293c` | **COPY** | `(ram, 0xdc6324, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x7c2940` | **PIECE** | `(ram, 0xdc6370, 8)` | `(ram, 0xdc6374, 4), (ram, 0xdc6370, 4)` | Concatenate two values into a larger one |
| 82 | `0x7c2940` | **COPY** | `(ram, 0xdc6370, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x7c2940` | **COPY** | `(ram, 0xdc6374, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x7c2944` | **COPY** | `(ram, 0xdc63b8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 85 | `0x7c2948` | **COPY** | `(ram, 0xdc6260, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 86 | `0x7c294c` | **PIECE** | `(ram, 0xdc6264, 8)` | `(ram, 0xdc6268, 4), (ram, 0xdc6264, 4)` | Concatenate two values into a larger one |
| 87 | `0x7c294c` | **COPY** | `(ram, 0xdc6264, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x7c294c` | **COPY** | `(ram, 0xdc6268, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x7c295c` | **COPY** | `(ram, 0xdc629c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x7c2960` | **COPY** | `(ram, 0xdc62e4, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 91 | `0x7c2964` | **COPY** | `(ram, 0xdc632c, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 92 | `0x7c2968` | **COPY** | `(ram, 0xdc63bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x7c296c` | **PIECE** | `(ram, 0xdc62a0, 8)` | `(ram, 0xdc62a4, 4), (ram, 0xdc62a0, 4)` | Concatenate two values into a larger one |
| 94 | `0x7c296c` | **COPY** | `(ram, 0xdc62a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x7c296c` | **COPY** | `(ram, 0xdc62a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x7c2970` | **COPY** | `(ram, 0xdc62e8, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 97 | `0x7c2974` | **COPY** | `(ram, 0xdc6330, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 98 | `0x7c2978` | **COPY** | `(ram, 0xdc6378, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 99 | `0x7c297c` | **COPY** | `(ram, 0xdc63c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x7c2980` | **COPY** | `(ram, 0xdc6334, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 101 | `0x7c2984` | **COPY** | `(ram, 0xdc637c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 102 | `0x7c2988` | **COPY** | `(ram, 0xdc63c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 103 | `0x7c298c` | **PIECE** | `(ram, 0xdc62a8, 8)` | `(ram, 0xdc62ac, 4), (ram, 0xdc62a8, 4)` | Concatenate two values into a larger one |
| 104 | `0x7c298c` | **COPY** | `(ram, 0xdc62a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x7c298c` | **COPY** | `(ram, 0xdc62ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x7c2990` | **COPY** | `(ram, 0xdc6338, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 107 | `0x7c2994` | **COPY** | `(ram, 0xdc6380, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 108 | `0x7c2998` | **COPY** | `(ram, 0xdc63c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x7c299c` | **COPY** | `(ram, 0xdc633c, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 110 | `0x7c29a0` | **COPY** | `(ram, 0xdc6384, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 111 | `0x7c29a4` | **COPY** | `(ram, 0xdc63cc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 112 | `0x7c29a8` | **COPY** | `(ram, 0xdc62b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x7c29ac` | **PIECE** | `(ram, 0xdc62f4, 8)` | `(ram, 0xdc62f8, 4), (ram, 0xdc62f4, 4)` | Concatenate two values into a larger one |
| 114 | `0x7c29ac` | **COPY** | `(ram, 0xdc62f4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 115 | `0x7c29ac` | **COPY** | `(ram, 0xdc62f8, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 116 | `0x7c29ac` | **PIECE** | `(ram, 0xdc62ec, 8)` | `(ram, 0xdc62f0, 4), (ram, 0xdc62ec, 4)` | Concatenate two values into a larger one |
| 117 | `0x7c29ac` | **COPY** | `(ram, 0xdc62ec, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 118 | `0x7c29ac` | **COPY** | `(ram, 0xdc62f0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 119 | `0x7c29b0` | **COPY** | `(ram, 0xdc6340, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 120 | `0x7c29b4` | **COPY** | `(ram, 0xdc6388, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x7c29b8` | **COPY** | `(ram, 0xdc63d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 122 | `0x7c29bc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000031, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 123 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc624c, 8)` | `(ram, 0xdc624c, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6258, 8)` | `(ram, 0xdc6258, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6264, 8)` | `(ram, 0xdc6264, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc626c, 8)` | `(ram, 0xdc626c, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6274, 8)` | `(ram, 0xdc6274, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc627c, 8)` | `(ram, 0xdc627c, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6284, 4)` | `(ram, 0xdc6284, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6288, 4)` | `(ram, 0xdc6288, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc628c, 4)` | `(ram, 0xdc628c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6290, 4)` | `(ram, 0xdc6290, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6294, 4)` | `(ram, 0xdc6294, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6298, 4)` | `(ram, 0xdc6298, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc629c, 4)` | `(ram, 0xdc629c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc62a0, 8)` | `(ram, 0xdc62a0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc62a8, 8)` | `(ram, 0xdc62a8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc62b0, 4)` | `(ram, 0xdc62b0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc62b4, 8)` | `(ram, 0xdc62b4, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc62bc, 8)` | `(ram, 0xdc62bc, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc62c4, 8)` | `(ram, 0xdc62c4, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc62cc, 4)` | `(ram, 0xdc62cc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc62d0, 4)` | `(ram, 0xdc62d0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc62d4, 4)` | `(ram, 0xdc62d4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc62d8, 4)` | `(ram, 0xdc62d8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc62dc, 4)` | `(ram, 0xdc62dc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc62e0, 4)` | `(ram, 0xdc62e0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc62e4, 4)` | `(ram, 0xdc62e4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc62e8, 4)` | `(ram, 0xdc62e8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc62ec, 8)` | `(ram, 0xdc62ec, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc62f4, 8)` | `(ram, 0xdc62f4, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc62fc, 8)` | `(ram, 0xdc62fc, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6304, 8)` | `(ram, 0xdc6304, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc630c, 8)` | `(ram, 0xdc630c, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6314, 4)` | `(ram, 0xdc6314, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6318, 8)` | `(ram, 0xdc6318, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6320, 8)` | `(ram, 0xdc6320, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6328, 4)` | `(ram, 0xdc6328, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc632c, 4)` | `(ram, 0xdc632c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6330, 4)` | `(ram, 0xdc6330, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6334, 4)` | `(ram, 0xdc6334, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6338, 4)` | `(ram, 0xdc6338, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc633c, 4)` | `(ram, 0xdc633c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6340, 4)` | `(ram, 0xdc6340, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6344, 8)` | `(ram, 0xdc6344, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc634c, 8)` | `(ram, 0xdc634c, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6354, 8)` | `(ram, 0xdc6354, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc635c, 4)` | `(ram, 0xdc635c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6360, 4)` | `(ram, 0xdc6360, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6364, 4)` | `(ram, 0xdc6364, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6368, 4)` | `(ram, 0xdc6368, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc636c, 4)` | `(ram, 0xdc636c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6370, 8)` | `(ram, 0xdc6370, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6378, 4)` | `(ram, 0xdc6378, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc637c, 4)` | `(ram, 0xdc637c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6380, 4)` | `(ram, 0xdc6380, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6384, 4)` | `(ram, 0xdc6384, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6388, 4)` | `(ram, 0xdc6388, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc638c, 8)` | `(ram, 0xdc638c, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6394, 4)` | `(ram, 0xdc6394, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc6398, 4)` | `(ram, 0xdc6398, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc639c, 4)` | `(ram, 0xdc639c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc63a0, 4)` | `(ram, 0xdc63a0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc63a4, 4)` | `(ram, 0xdc63a4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc63a8, 4)` | `(ram, 0xdc63a8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc63ac, 4)` | `(ram, 0xdc63ac, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc63b0, 4)` | `(ram, 0xdc63b0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc63b4, 4)` | `(ram, 0xdc63b4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc63b8, 4)` | `(ram, 0xdc63b8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc63bc, 4)` | `(ram, 0xdc63bc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc63c0, 4)` | `(ram, 0xdc63c0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc63c4, 4)` | `(ram, 0xdc63c4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc63c8, 4)` | `(ram, 0xdc63c8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc63cc, 4)` | `(ram, 0xdc63cc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7c29bc` | **INDIRECT** | `(ram, 0xdc63d0, 4)` | `(ram, 0xdc63d0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7c29bc` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7c29c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 201 | `0x7c29c4` | **COPY** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4)` | Direct copy/assignment of a value |
| 202 | `0x7c29c4` | **COPY** | `(ram, 0xdc624c, 8)` | `(ram, 0xdc624c, 8)` | Direct copy/assignment of a value |
| 203 | `0x7c29c4` | **COPY** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4)` | Direct copy/assignment of a value |
| 204 | `0x7c29c4` | **COPY** | `(ram, 0xdc6258, 8)` | `(ram, 0xdc6258, 8)` | Direct copy/assignment of a value |
| 205 | `0x7c29c4` | **COPY** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4)` | Direct copy/assignment of a value |
| 206 | `0x7c29c4` | **COPY** | `(ram, 0xdc6264, 8)` | `(ram, 0xdc6264, 8)` | Direct copy/assignment of a value |
| 207 | `0x7c29c4` | **COPY** | `(ram, 0xdc626c, 8)` | `(ram, 0xdc626c, 8)` | Direct copy/assignment of a value |
| 208 | `0x7c29c4` | **COPY** | `(ram, 0xdc6274, 8)` | `(ram, 0xdc6274, 8)` | Direct copy/assignment of a value |
| 209 | `0x7c29c4` | **COPY** | `(ram, 0xdc627c, 8)` | `(ram, 0xdc627c, 8)` | Direct copy/assignment of a value |
| 210 | `0x7c29c4` | **COPY** | `(ram, 0xdc6284, 4)` | `(ram, 0xdc6284, 4)` | Direct copy/assignment of a value |
| 211 | `0x7c29c4` | **COPY** | `(ram, 0xdc6288, 4)` | `(ram, 0xdc6288, 4)` | Direct copy/assignment of a value |
| 212 | `0x7c29c4` | **COPY** | `(ram, 0xdc628c, 4)` | `(ram, 0xdc628c, 4)` | Direct copy/assignment of a value |
| 213 | `0x7c29c4` | **COPY** | `(ram, 0xdc6290, 4)` | `(ram, 0xdc6290, 4)` | Direct copy/assignment of a value |
| 214 | `0x7c29c4` | **COPY** | `(ram, 0xdc6294, 4)` | `(ram, 0xdc6294, 4)` | Direct copy/assignment of a value |
| 215 | `0x7c29c4` | **COPY** | `(ram, 0xdc6298, 4)` | `(ram, 0xdc6298, 4)` | Direct copy/assignment of a value |
| 216 | `0x7c29c4` | **COPY** | `(ram, 0xdc629c, 4)` | `(ram, 0xdc629c, 4)` | Direct copy/assignment of a value |
| 217 | `0x7c29c4` | **COPY** | `(ram, 0xdc62a0, 8)` | `(ram, 0xdc62a0, 8)` | Direct copy/assignment of a value |
| 218 | `0x7c29c4` | **COPY** | `(ram, 0xdc62a8, 8)` | `(ram, 0xdc62a8, 8)` | Direct copy/assignment of a value |
| 219 | `0x7c29c4` | **COPY** | `(ram, 0xdc62b0, 4)` | `(ram, 0xdc62b0, 4)` | Direct copy/assignment of a value |
| 220 | `0x7c29c4` | **COPY** | `(ram, 0xdc62b4, 8)` | `(ram, 0xdc62b4, 8)` | Direct copy/assignment of a value |
| 221 | `0x7c29c4` | **COPY** | `(ram, 0xdc62bc, 8)` | `(ram, 0xdc62bc, 8)` | Direct copy/assignment of a value |
| 222 | `0x7c29c4` | **COPY** | `(ram, 0xdc62c4, 8)` | `(ram, 0xdc62c4, 8)` | Direct copy/assignment of a value |
| 223 | `0x7c29c4` | **COPY** | `(ram, 0xdc62cc, 4)` | `(ram, 0xdc62cc, 4)` | Direct copy/assignment of a value |
| 224 | `0x7c29c4` | **COPY** | `(ram, 0xdc62d0, 4)` | `(ram, 0xdc62d0, 4)` | Direct copy/assignment of a value |
| 225 | `0x7c29c4` | **COPY** | `(ram, 0xdc62d4, 4)` | `(ram, 0xdc62d4, 4)` | Direct copy/assignment of a value |
| 226 | `0x7c29c4` | **COPY** | `(ram, 0xdc62d8, 4)` | `(ram, 0xdc62d8, 4)` | Direct copy/assignment of a value |
| 227 | `0x7c29c4` | **COPY** | `(ram, 0xdc62dc, 4)` | `(ram, 0xdc62dc, 4)` | Direct copy/assignment of a value |
| 228 | `0x7c29c4` | **COPY** | `(ram, 0xdc62e0, 4)` | `(ram, 0xdc62e0, 4)` | Direct copy/assignment of a value |
| 229 | `0x7c29c4` | **COPY** | `(ram, 0xdc62e4, 4)` | `(ram, 0xdc62e4, 4)` | Direct copy/assignment of a value |
| 230 | `0x7c29c4` | **COPY** | `(ram, 0xdc62e8, 4)` | `(ram, 0xdc62e8, 4)` | Direct copy/assignment of a value |
| 231 | `0x7c29c4` | **COPY** | `(ram, 0xdc62ec, 8)` | `(ram, 0xdc62ec, 8)` | Direct copy/assignment of a value |
| 232 | `0x7c29c4` | **COPY** | `(ram, 0xdc62f4, 8)` | `(ram, 0xdc62f4, 8)` | Direct copy/assignment of a value |
| 233 | `0x7c29c4` | **COPY** | `(ram, 0xdc62fc, 8)` | `(ram, 0xdc62fc, 8)` | Direct copy/assignment of a value |
| 234 | `0x7c29c4` | **COPY** | `(ram, 0xdc6304, 8)` | `(ram, 0xdc6304, 8)` | Direct copy/assignment of a value |
| 235 | `0x7c29c4` | **COPY** | `(ram, 0xdc630c, 8)` | `(ram, 0xdc630c, 8)` | Direct copy/assignment of a value |
| 236 | `0x7c29c4` | **COPY** | `(ram, 0xdc6314, 4)` | `(ram, 0xdc6314, 4)` | Direct copy/assignment of a value |
| 237 | `0x7c29c4` | **COPY** | `(ram, 0xdc6318, 8)` | `(ram, 0xdc6318, 8)` | Direct copy/assignment of a value |
| 238 | `0x7c29c4` | **COPY** | `(ram, 0xdc6320, 8)` | `(ram, 0xdc6320, 8)` | Direct copy/assignment of a value |
| 239 | `0x7c29c4` | **COPY** | `(ram, 0xdc6328, 4)` | `(ram, 0xdc6328, 4)` | Direct copy/assignment of a value |
| 240 | `0x7c29c4` | **COPY** | `(ram, 0xdc632c, 4)` | `(ram, 0xdc632c, 4)` | Direct copy/assignment of a value |
| 241 | `0x7c29c4` | **COPY** | `(ram, 0xdc6330, 4)` | `(ram, 0xdc6330, 4)` | Direct copy/assignment of a value |
| 242 | `0x7c29c4` | **COPY** | `(ram, 0xdc6334, 4)` | `(ram, 0xdc6334, 4)` | Direct copy/assignment of a value |
| 243 | `0x7c29c4` | **COPY** | `(ram, 0xdc6338, 4)` | `(ram, 0xdc6338, 4)` | Direct copy/assignment of a value |
| 244 | `0x7c29c4` | **COPY** | `(ram, 0xdc633c, 4)` | `(ram, 0xdc633c, 4)` | Direct copy/assignment of a value |
| 245 | `0x7c29c4` | **COPY** | `(ram, 0xdc6340, 4)` | `(ram, 0xdc6340, 4)` | Direct copy/assignment of a value |
| 246 | `0x7c29c4` | **COPY** | `(ram, 0xdc6344, 8)` | `(ram, 0xdc6344, 8)` | Direct copy/assignment of a value |
| 247 | `0x7c29c4` | **COPY** | `(ram, 0xdc634c, 8)` | `(ram, 0xdc634c, 8)` | Direct copy/assignment of a value |
| 248 | `0x7c29c4` | **COPY** | `(ram, 0xdc6354, 8)` | `(ram, 0xdc6354, 8)` | Direct copy/assignment of a value |
| 249 | `0x7c29c4` | **COPY** | `(ram, 0xdc635c, 4)` | `(ram, 0xdc635c, 4)` | Direct copy/assignment of a value |
| 250 | `0x7c29c4` | **COPY** | `(ram, 0xdc6360, 4)` | `(ram, 0xdc6360, 4)` | Direct copy/assignment of a value |
| 251 | `0x7c29c4` | **COPY** | `(ram, 0xdc6364, 4)` | `(ram, 0xdc6364, 4)` | Direct copy/assignment of a value |
| 252 | `0x7c29c4` | **COPY** | `(ram, 0xdc6368, 4)` | `(ram, 0xdc6368, 4)` | Direct copy/assignment of a value |
| 253 | `0x7c29c4` | **COPY** | `(ram, 0xdc636c, 4)` | `(ram, 0xdc636c, 4)` | Direct copy/assignment of a value |
| 254 | `0x7c29c4` | **COPY** | `(ram, 0xdc6370, 8)` | `(ram, 0xdc6370, 8)` | Direct copy/assignment of a value |
| 255 | `0x7c29c4` | **COPY** | `(ram, 0xdc6378, 4)` | `(ram, 0xdc6378, 4)` | Direct copy/assignment of a value |
| 256 | `0x7c29c4` | **COPY** | `(ram, 0xdc637c, 4)` | `(ram, 0xdc637c, 4)` | Direct copy/assignment of a value |
| 257 | `0x7c29c4` | **COPY** | `(ram, 0xdc6380, 4)` | `(ram, 0xdc6380, 4)` | Direct copy/assignment of a value |
| 258 | `0x7c29c4` | **COPY** | `(ram, 0xdc6384, 4)` | `(ram, 0xdc6384, 4)` | Direct copy/assignment of a value |
| 259 | `0x7c29c4` | **COPY** | `(ram, 0xdc6388, 4)` | `(ram, 0xdc6388, 4)` | Direct copy/assignment of a value |
| 260 | `0x7c29c4` | **COPY** | `(ram, 0xdc638c, 8)` | `(ram, 0xdc638c, 8)` | Direct copy/assignment of a value |
| 261 | `0x7c29c4` | **COPY** | `(ram, 0xdc6394, 4)` | `(ram, 0xdc6394, 4)` | Direct copy/assignment of a value |
| 262 | `0x7c29c4` | **COPY** | `(ram, 0xdc6398, 4)` | `(ram, 0xdc6398, 4)` | Direct copy/assignment of a value |
| 263 | `0x7c29c4` | **COPY** | `(ram, 0xdc639c, 4)` | `(ram, 0xdc639c, 4)` | Direct copy/assignment of a value |
| 264 | `0x7c29c4` | **COPY** | `(ram, 0xdc63a0, 4)` | `(ram, 0xdc63a0, 4)` | Direct copy/assignment of a value |
| 265 | `0x7c29c4` | **COPY** | `(ram, 0xdc63a4, 4)` | `(ram, 0xdc63a4, 4)` | Direct copy/assignment of a value |
| 266 | `0x7c29c4` | **COPY** | `(ram, 0xdc63a8, 4)` | `(ram, 0xdc63a8, 4)` | Direct copy/assignment of a value |
| 267 | `0x7c29c4` | **COPY** | `(ram, 0xdc63ac, 4)` | `(ram, 0xdc63ac, 4)` | Direct copy/assignment of a value |
| 268 | `0x7c29c4` | **COPY** | `(ram, 0xdc63b0, 4)` | `(ram, 0xdc63b0, 4)` | Direct copy/assignment of a value |
| 269 | `0x7c29c4` | **COPY** | `(ram, 0xdc63b4, 4)` | `(ram, 0xdc63b4, 4)` | Direct copy/assignment of a value |
| 270 | `0x7c29c4` | **COPY** | `(ram, 0xdc63b8, 4)` | `(ram, 0xdc63b8, 4)` | Direct copy/assignment of a value |
| 271 | `0x7c29c4` | **COPY** | `(ram, 0xdc63bc, 4)` | `(ram, 0xdc63bc, 4)` | Direct copy/assignment of a value |
| 272 | `0x7c29c4` | **COPY** | `(ram, 0xdc63c0, 4)` | `(ram, 0xdc63c0, 4)` | Direct copy/assignment of a value |
| 273 | `0x7c29c4` | **COPY** | `(ram, 0xdc63c4, 4)` | `(ram, 0xdc63c4, 4)` | Direct copy/assignment of a value |
| 274 | `0x7c29c4` | **COPY** | `(ram, 0xdc63c8, 4)` | `(ram, 0xdc63c8, 4)` | Direct copy/assignment of a value |
| 275 | `0x7c29c4` | **COPY** | `(ram, 0xdc63cc, 4)` | `(ram, 0xdc63cc, 4)` | Direct copy/assignment of a value |
| 276 | `0x7c29c4` | **COPY** | `(ram, 0xdc63d0, 4)` | `(ram, 0xdc63d0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 556 | Edges: 555

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c2808 | — |
| stmt_0 | StmtNode | assignment | 0x7c2830 | 0 |
| expr_1 | ExprNode | (ram, 0xdc6248, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c2834 | 1 |
| expr_3 | ExprNode | (ram, 0xdc624c, 8) (ram, 0xdc6250, 4), (ram, 0xdc624c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c2834 | 2 |
| expr_5 | ExprNode | (ram, 0xdc624c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c2834 | 3 |
| expr_7 | ExprNode | (ram, 0xdc6250, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c283c | 4 |
| expr_9 | ExprNode | (ram, 0xdc626c, 8) (ram, 0xdc6270, 4), (ram, 0xdc626c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c283c | 5 |
| expr_11 | ExprNode | (ram, 0xdc626c, 4) (const, 0xbf000000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c283c | 6 |
| expr_13 | ExprNode | (ram, 0xdc6270, 4) (const, 0x3f000000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c2844 | 7 |
| expr_15 | ExprNode | (ram, 0xdc62bc, 8) (ram, 0xdc62c0, 4), (ram, 0xdc62bc, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c2844 | 8 |
| expr_17 | ExprNode | (ram, 0xdc62bc, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c2844 | 9 |
| expr_19 | ExprNode | (ram, 0xdc62c0, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c2844 | 10 |
| expr_21 | ExprNode | (ram, 0xdc62b4, 8) (ram, 0xdc62b8, 4), (ram, 0xdc62b4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c2844 | 11 |
| expr_23 | ExprNode | (ram, 0xdc62b4, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c2844 | 12 |
| expr_25 | ExprNode | (ram, 0xdc62b8, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c284c | 13 |
| expr_27 | ExprNode | (ram, 0xdc62fc, 8) (ram, 0xdc6300, 4), (ram, 0xdc62fc, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c284c | 14 |
| expr_29 | ExprNode | (ram, 0xdc62fc, 4) (const, 0x3f000000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c284c | 15 |
| expr_31 | ExprNode | (ram, 0xdc6300, 4) (const, 0x3f000000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c2858 | 16 |
| expr_33 | ExprNode | (ram, 0xdc6344, 8) (ram, 0xdc6348, 4), (ram, 0xdc6344, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c2858 | 17 |
| expr_35 | ExprNode | (ram, 0xdc6344, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c2858 | 18 |
| expr_37 | ExprNode | (ram, 0xdc6348, 4) (const, 0x3f800000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c2860 | 19 |
| expr_39 | ExprNode | (ram, 0xdc638c, 8) (ram, 0xdc6390, 4), (ram, 0xdc638c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c2860 | 20 |
| expr_41 | ExprNode | (ram, 0xdc638c, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c2860 | 21 |
| expr_43 | ExprNode | (ram, 0xdc6390, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c2868 | 22 |
| expr_45 | ExprNode | (ram, 0xdc6274, 8) (ram, 0xdc6278, 4), (ram, 0xdc6274, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c2868 | 23 |
| expr_47 | ExprNode | (ram, 0xdc6274, 4) (const, 0xbf000000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c2868 | 24 |
| expr_49 | ExprNode | (ram, 0xdc6278, 4) (const, 0x3f000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c2870 | 25 |
| expr_51 | ExprNode | (ram, 0xdc6304, 8) (ram, 0xdc6308, 4), (ram, 0xdc6304, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c2870 | 26 |
| expr_53 | ExprNode | (ram, 0xdc6304, 4) (const, 0xbf000000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c2870 | 27 |
| expr_55 | ExprNode | (ram, 0xdc6308, 4) (const, 0x3f000000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c2880 | 28 |
| expr_57 | ExprNode | (ram, 0xdc6394, 4) (const, 0x3f800000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c2884 | 29 |
| expr_59 | ExprNode | (ram, 0xdc6398, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c2888 | 30 |
| expr_61 | ExprNode | (ram, 0xdc627c, 8) (ram, 0xdc6280, 4), (ram, 0xdc627c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c2888 | 31 |
| expr_63 | ExprNode | (ram, 0xdc627c, 4) (const, 0x3f000000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c2888 | 32 |
| expr_65 | ExprNode | (ram, 0xdc6280, 4) (const, 0xbf000000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c2890 | 33 |
| expr_67 | ExprNode | (ram, 0xdc62c4, 8) (ram, 0xdc62c8, 4), (ram, 0xdc62c4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c2890 | 34 |
| expr_69 | ExprNode | (ram, 0xdc62c4, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c2890 | 35 |
| expr_71 | ExprNode | (ram, 0xdc62c8, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c28a0 | 36 |
| expr_73 | ExprNode | (ram, 0xdc630c, 8) (ram, 0xdc6310, 4), (ram, 0xdc630c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c28a0 | 37 |
| expr_75 | ExprNode | (ram, 0xdc630c, 4) (const, 0xbf000000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c28a0 | 38 |
| expr_77 | ExprNode | (ram, 0xdc6310, 4) (const, 0xbf000000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c28b0 | 39 |
| expr_79 | ExprNode | (ram, 0xdc639c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c28b8 | 40 |
| expr_81 | ExprNode | (ram, 0xdc6354, 8) (ram, 0xdc6358, 4), (ram, 0xdc6354, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c28b8 | 41 |
| expr_83 | ExprNode | (ram, 0xdc6354, 4) (const, 0x3f800000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c28b8 | 42 |
| expr_85 | ExprNode | (ram, 0xdc6358, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c28b8 | 43 |
| expr_87 | ExprNode | (ram, 0xdc634c, 8) (ram, 0xdc6350, 4), (ram, 0xdc634c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c28b8 | 44 |
| expr_89 | ExprNode | (ram, 0xdc634c, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c28b8 | 45 |
| expr_91 | ExprNode | (ram, 0xdc6350, 4) (const, 0x3f800000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c28c8 | 46 |
| expr_93 | ExprNode | (ram, 0xdc6258, 8) (ram, 0xdc625c, 4), (ram, 0xdc6258, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c28c8 | 47 |
| expr_95 | ExprNode | (ram, 0xdc6258, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c28c8 | 48 |
| expr_97 | ExprNode | (ram, 0xdc625c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c28d0 | 49 |
| expr_99 | ExprNode | (ram, 0xdc63a0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c28d4 | 50 |
| expr_101 | ExprNode | (ram, 0xdc6254, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c28d8 | 51 |
| expr_103 | ExprNode | (ram, 0xdc6284, 4) (const, 0xbf000000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c28dc | 52 |
| expr_105 | ExprNode | (ram, 0xdc62cc, 4) (const, 0x3f000000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c28e0 | 53 |
| expr_107 | ExprNode | (ram, 0xdc6314, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c28e4 | 54 |
| expr_109 | ExprNode | (ram, 0xdc635c, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c28e8 | 55 |
| expr_111 | ExprNode | (ram, 0xdc63a4, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c28ec | 56 |
| expr_113 | ExprNode | (ram, 0xdc6288, 4) (const, 0x3f000000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c28f0 | 57 |
| expr_115 | ExprNode | (ram, 0xdc62d0, 4) (const, 0x3f000000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c28f4 | 58 |
| expr_117 | ExprNode | (ram, 0xdc6318, 8) (ram, 0xdc631c, 4), (ram, 0xdc6318, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c28f4 | 59 |
| expr_119 | ExprNode | (ram, 0xdc6318, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c28f4 | 60 |
| expr_121 | ExprNode | (ram, 0xdc631c, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c28f8 | 61 |
| expr_123 | ExprNode | (ram, 0xdc6360, 4) (const, 0x3f800000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c28fc | 62 |
| expr_125 | ExprNode | (ram, 0xdc63a8, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c2900 | 63 |
| expr_127 | ExprNode | (ram, 0xdc628c, 4) (const, 0xbf000000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c2904 | 64 |
| expr_129 | ExprNode | (ram, 0xdc62d4, 4) (const, 0xbf000000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c2908 | 65 |
| expr_131 | ExprNode | (ram, 0xdc6364, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c290c | 66 |
| expr_133 | ExprNode | (ram, 0xdc63ac, 4) (const, 0x3f800000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c2910 | 67 |
| expr_135 | ExprNode | (ram, 0xdc6290, 4) (const, 0x3f000000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c2914 | 68 |
| expr_137 | ExprNode | (ram, 0xdc62d8, 4) (const, 0x3f000000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c2918 | 69 |
| expr_139 | ExprNode | (ram, 0xdc6368, 4) (const, 0x3f800000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c291c | 70 |
| expr_141 | ExprNode | (ram, 0xdc63b0, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c2920 | 71 |
| expr_143 | ExprNode | (ram, 0xdc6294, 4) (const, 0x3f000000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c2924 | 72 |
| expr_145 | ExprNode | (ram, 0xdc62dc, 4) (const, 0xbf000000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c2928 | 73 |
| expr_147 | ExprNode | (ram, 0xdc636c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c292c | 74 |
| expr_149 | ExprNode | (ram, 0xdc63b4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c2930 | 75 |
| expr_151 | ExprNode | (ram, 0xdc6298, 4) (const, 0xbf000000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c2934 | 76 |
| expr_153 | ExprNode | (ram, 0xdc62e0, 4) (const, 0xbf000000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c2938 | 77 |
| expr_155 | ExprNode | (ram, 0xdc6328, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c293c | 78 |
| expr_157 | ExprNode | (ram, 0xdc6320, 8) (ram, 0xdc6324, 4), (ram, 0xdc6320, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c293c | 79 |
| expr_159 | ExprNode | (ram, 0xdc6320, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c293c | 80 |
| expr_161 | ExprNode | (ram, 0xdc6324, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c2940 | 81 |
| expr_163 | ExprNode | (ram, 0xdc6370, 8) (ram, 0xdc6374, 4), (ram, 0xdc6370, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c2940 | 82 |
| expr_165 | ExprNode | (ram, 0xdc6370, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c2940 | 83 |
| expr_167 | ExprNode | (ram, 0xdc6374, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c2944 | 84 |
| expr_169 | ExprNode | (ram, 0xdc63b8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c2948 | 85 |
| expr_171 | ExprNode | (ram, 0xdc6260, 4) (const, 0x3f800000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c294c | 86 |
| expr_173 | ExprNode | (ram, 0xdc6264, 8) (ram, 0xdc6268, 4), (ram, 0xdc6264, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c294c | 87 |
| expr_175 | ExprNode | (ram, 0xdc6264, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c294c | 88 |
| expr_177 | ExprNode | (ram, 0xdc6268, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c295c | 89 |
| expr_179 | ExprNode | (ram, 0xdc629c, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c2960 | 90 |
| expr_181 | ExprNode | (ram, 0xdc62e4, 4) (const, 0xbf000000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c2964 | 91 |
| expr_183 | ExprNode | (ram, 0xdc632c, 4) (const, 0x3f000000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c2968 | 92 |
| expr_185 | ExprNode | (ram, 0xdc63bc, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c296c | 93 |
| expr_187 | ExprNode | (ram, 0xdc62a0, 8) (ram, 0xdc62a4, 4), (ram, 0xdc62a0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c296c | 94 |
| expr_189 | ExprNode | (ram, 0xdc62a0, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c296c | 95 |
| expr_191 | ExprNode | (ram, 0xdc62a4, 4) (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c2970 | 96 |
| expr_193 | ExprNode | (ram, 0xdc62e8, 4) (const, 0x3f000000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c2974 | 97 |
| expr_195 | ExprNode | (ram, 0xdc6330, 4) (const, 0x3f000000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c2978 | 98 |
| expr_197 | ExprNode | (ram, 0xdc6378, 4) (const, 0x3f800000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c297c | 99 |
| expr_199 | ExprNode | (ram, 0xdc63c0, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c2980 | 100 |
| expr_201 | ExprNode | (ram, 0xdc6334, 4) (const, 0xbf000000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c2984 | 101 |
| expr_203 | ExprNode | (ram, 0xdc637c, 4) (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c2988 | 102 |
| expr_205 | ExprNode | (ram, 0xdc63c4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c298c | 103 |
| expr_207 | ExprNode | (ram, 0xdc62a8, 8) (ram, 0xdc62ac, 4), (ram, 0xdc62a8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c298c | 104 |
| expr_209 | ExprNode | (ram, 0xdc62a8, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c298c | 105 |
| expr_211 | ExprNode | (ram, 0xdc62ac, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c2990 | 106 |
| expr_213 | ExprNode | (ram, 0xdc6338, 4) (const, 0x3f000000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c2994 | 107 |
| expr_215 | ExprNode | (ram, 0xdc6380, 4) (const, 0x3f800000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c2998 | 108 |
| expr_217 | ExprNode | (ram, 0xdc63c8, 4) (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c299c | 109 |
| expr_219 | ExprNode | (ram, 0xdc633c, 4) (const, 0xbf000000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c29a0 | 110 |
| expr_221 | ExprNode | (ram, 0xdc6384, 4) (const, 0x3f800000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c29a4 | 111 |
| expr_223 | ExprNode | (ram, 0xdc63cc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c29a8 | 112 |
| expr_225 | ExprNode | (ram, 0xdc62b0, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c29ac | 113 |
| expr_227 | ExprNode | (ram, 0xdc62f4, 8) (ram, 0xdc62f8, 4), (ram, 0xdc62f4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c29ac | 114 |
| expr_229 | ExprNode | (ram, 0xdc62f4, 4) (const, 0x3f000000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c29ac | 115 |
| expr_231 | ExprNode | (ram, 0xdc62f8, 4) (const, 0xbf000000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c29ac | 116 |
| expr_233 | ExprNode | (ram, 0xdc62ec, 8) (ram, 0xdc62f0, 4), (ram, 0xdc62ec, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c29ac | 117 |
| expr_235 | ExprNode | (ram, 0xdc62ec, 4) (const, 0xbf000000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c29ac | 118 |
| expr_237 | ExprNode | (ram, 0xdc62f0, 4) (const, 0x3f000000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c29b0 | 119 |
| expr_239 | ExprNode | (ram, 0xdc6340, 4) (const, 0xbf000000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c29b4 | 120 |
| expr_241 | ExprNode | (ram, 0xdc6388, 4) (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c29b8 | 121 |
| expr_243 | ExprNode | (ram, 0xdc63d0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_244 | StmtNode | call | 0x7c29bc | 122 |
| expr_245 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000031, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_246 | StmtNode | assignment | 0x7c29bc | 123 |
| expr_247 | ExprNode | (ram, 0xdc6248, 4) (ram, 0xdc6248, 4), (const, 0x11b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c29bc | 124 |
| expr_249 | ExprNode | (ram, 0xdc624c, 8) (ram, 0xdc624c, 8), (const, 0x11b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c29bc | 125 |
| expr_251 | ExprNode | (ram, 0xdc6254, 4) (ram, 0xdc6254, 4), (const, 0x11b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c29bc | 126 |
| expr_253 | ExprNode | (ram, 0xdc6258, 8) (ram, 0xdc6258, 8), (const, 0x11b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c29bc | 127 |
| expr_255 | ExprNode | (ram, 0xdc6260, 4) (ram, 0xdc6260, 4), (const, 0x11b, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c29bc | 128 |
| expr_257 | ExprNode | (ram, 0xdc6264, 8) (ram, 0xdc6264, 8), (const, 0x11b, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c29bc | 129 |
| expr_259 | ExprNode | (ram, 0xdc626c, 8) (ram, 0xdc626c, 8), (const, 0x11b, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c29bc | 130 |
| expr_261 | ExprNode | (ram, 0xdc6274, 8) (ram, 0xdc6274, 8), (const, 0x11b, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c29bc | 131 |
| expr_263 | ExprNode | (ram, 0xdc627c, 8) (ram, 0xdc627c, 8), (const, 0x11b, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c29bc | 132 |
| expr_265 | ExprNode | (ram, 0xdc6284, 4) (ram, 0xdc6284, 4), (const, 0x11b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c29bc | 133 |
| expr_267 | ExprNode | (ram, 0xdc6288, 4) (ram, 0xdc6288, 4), (const, 0x11b, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c29bc | 134 |
| expr_269 | ExprNode | (ram, 0xdc628c, 4) (ram, 0xdc628c, 4), (const, 0x11b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c29bc | 135 |
| expr_271 | ExprNode | (ram, 0xdc6290, 4) (ram, 0xdc6290, 4), (const, 0x11b, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c29bc | 136 |
| expr_273 | ExprNode | (ram, 0xdc6294, 4) (ram, 0xdc6294, 4), (const, 0x11b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c29bc | 137 |
| expr_275 | ExprNode | (ram, 0xdc6298, 4) (ram, 0xdc6298, 4), (const, 0x11b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c29bc | 138 |
| expr_277 | ExprNode | (ram, 0xdc629c, 4) (ram, 0xdc629c, 4), (const, 0x11b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c29bc | 139 |
| expr_279 | ExprNode | (ram, 0xdc62a0, 8) (ram, 0xdc62a0, 8), (const, 0x11b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c29bc | 140 |
| expr_281 | ExprNode | (ram, 0xdc62a8, 8) (ram, 0xdc62a8, 8), (const, 0x11b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c29bc | 141 |
| expr_283 | ExprNode | (ram, 0xdc62b0, 4) (ram, 0xdc62b0, 4), (const, 0x11b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c29bc | 142 |
| expr_285 | ExprNode | (ram, 0xdc62b4, 8) (ram, 0xdc62b4, 8), (const, 0x11b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c29bc | 143 |
| expr_287 | ExprNode | (ram, 0xdc62bc, 8) (ram, 0xdc62bc, 8), (const, 0x11b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c29bc | 144 |
| expr_289 | ExprNode | (ram, 0xdc62c4, 8) (ram, 0xdc62c4, 8), (const, 0x11b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c29bc | 145 |
| expr_291 | ExprNode | (ram, 0xdc62cc, 4) (ram, 0xdc62cc, 4), (const, 0x11b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c29bc | 146 |
| expr_293 | ExprNode | (ram, 0xdc62d0, 4) (ram, 0xdc62d0, 4), (const, 0x11b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c29bc | 147 |
| expr_295 | ExprNode | (ram, 0xdc62d4, 4) (ram, 0xdc62d4, 4), (const, 0x11b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c29bc | 148 |
| expr_297 | ExprNode | (ram, 0xdc62d8, 4) (ram, 0xdc62d8, 4), (const, 0x11b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c29bc | 149 |
| expr_299 | ExprNode | (ram, 0xdc62dc, 4) (ram, 0xdc62dc, 4), (const, 0x11b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c29bc | 150 |
| expr_301 | ExprNode | (ram, 0xdc62e0, 4) (ram, 0xdc62e0, 4), (const, 0x11b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c29bc | 151 |
| expr_303 | ExprNode | (ram, 0xdc62e4, 4) (ram, 0xdc62e4, 4), (const, 0x11b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c29bc | 152 |
| expr_305 | ExprNode | (ram, 0xdc62e8, 4) (ram, 0xdc62e8, 4), (const, 0x11b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c29bc | 153 |
| expr_307 | ExprNode | (ram, 0xdc62ec, 8) (ram, 0xdc62ec, 8), (const, 0x11b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c29bc | 154 |
| expr_309 | ExprNode | (ram, 0xdc62f4, 8) (ram, 0xdc62f4, 8), (const, 0x11b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c29bc | 155 |
| expr_311 | ExprNode | (ram, 0xdc62fc, 8) (ram, 0xdc62fc, 8), (const, 0x11b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c29bc | 156 |
| expr_313 | ExprNode | (ram, 0xdc6304, 8) (ram, 0xdc6304, 8), (const, 0x11b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c29bc | 157 |
| expr_315 | ExprNode | (ram, 0xdc630c, 8) (ram, 0xdc630c, 8), (const, 0x11b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c29bc | 158 |
| expr_317 | ExprNode | (ram, 0xdc6314, 4) (ram, 0xdc6314, 4), (const, 0x11b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c29bc | 159 |
| expr_319 | ExprNode | (ram, 0xdc6318, 8) (ram, 0xdc6318, 8), (const, 0x11b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c29bc | 160 |
| expr_321 | ExprNode | (ram, 0xdc6320, 8) (ram, 0xdc6320, 8), (const, 0x11b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c29bc | 161 |
| expr_323 | ExprNode | (ram, 0xdc6328, 4) (ram, 0xdc6328, 4), (const, 0x11b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c29bc | 162 |
| expr_325 | ExprNode | (ram, 0xdc632c, 4) (ram, 0xdc632c, 4), (const, 0x11b, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c29bc | 163 |
| expr_327 | ExprNode | (ram, 0xdc6330, 4) (ram, 0xdc6330, 4), (const, 0x11b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c29bc | 164 |
| expr_329 | ExprNode | (ram, 0xdc6334, 4) (ram, 0xdc6334, 4), (const, 0x11b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c29bc | 165 |
| expr_331 | ExprNode | (ram, 0xdc6338, 4) (ram, 0xdc6338, 4), (const, 0x11b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c29bc | 166 |
| expr_333 | ExprNode | (ram, 0xdc633c, 4) (ram, 0xdc633c, 4), (const, 0x11b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c29bc | 167 |
| expr_335 | ExprNode | (ram, 0xdc6340, 4) (ram, 0xdc6340, 4), (const, 0x11b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c29bc | 168 |
| expr_337 | ExprNode | (ram, 0xdc6344, 8) (ram, 0xdc6344, 8), (const, 0x11b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c29bc | 169 |
| expr_339 | ExprNode | (ram, 0xdc634c, 8) (ram, 0xdc634c, 8), (const, 0x11b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c29bc | 170 |
| expr_341 | ExprNode | (ram, 0xdc6354, 8) (ram, 0xdc6354, 8), (const, 0x11b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c29bc | 171 |
| expr_343 | ExprNode | (ram, 0xdc635c, 4) (ram, 0xdc635c, 4), (const, 0x11b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c29bc | 172 |
| expr_345 | ExprNode | (ram, 0xdc6360, 4) (ram, 0xdc6360, 4), (const, 0x11b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c29bc | 173 |
| expr_347 | ExprNode | (ram, 0xdc6364, 4) (ram, 0xdc6364, 4), (const, 0x11b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c29bc | 174 |
| expr_349 | ExprNode | (ram, 0xdc6368, 4) (ram, 0xdc6368, 4), (const, 0x11b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c29bc | 175 |
| expr_351 | ExprNode | (ram, 0xdc636c, 4) (ram, 0xdc636c, 4), (const, 0x11b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c29bc | 176 |
| expr_353 | ExprNode | (ram, 0xdc6370, 8) (ram, 0xdc6370, 8), (const, 0x11b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c29bc | 177 |
| expr_355 | ExprNode | (ram, 0xdc6378, 4) (ram, 0xdc6378, 4), (const, 0x11b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c29bc | 178 |
| expr_357 | ExprNode | (ram, 0xdc637c, 4) (ram, 0xdc637c, 4), (const, 0x11b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c29bc | 179 |
| expr_359 | ExprNode | (ram, 0xdc6380, 4) (ram, 0xdc6380, 4), (const, 0x11b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c29bc | 180 |
| expr_361 | ExprNode | (ram, 0xdc6384, 4) (ram, 0xdc6384, 4), (const, 0x11b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c29bc | 181 |
| expr_363 | ExprNode | (ram, 0xdc6388, 4) (ram, 0xdc6388, 4), (const, 0x11b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c29bc | 182 |
| expr_365 | ExprNode | (ram, 0xdc638c, 8) (ram, 0xdc638c, 8), (const, 0x11b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c29bc | 183 |
| expr_367 | ExprNode | (ram, 0xdc6394, 4) (ram, 0xdc6394, 4), (const, 0x11b, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c29bc | 184 |
| expr_369 | ExprNode | (ram, 0xdc6398, 4) (ram, 0xdc6398, 4), (const, 0x11b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c29bc | 185 |
| expr_371 | ExprNode | (ram, 0xdc639c, 4) (ram, 0xdc639c, 4), (const, 0x11b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c29bc | 186 |
| expr_373 | ExprNode | (ram, 0xdc63a0, 4) (ram, 0xdc63a0, 4), (const, 0x11b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c29bc | 187 |
| expr_375 | ExprNode | (ram, 0xdc63a4, 4) (ram, 0xdc63a4, 4), (const, 0x11b, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c29bc | 188 |
| expr_377 | ExprNode | (ram, 0xdc63a8, 4) (ram, 0xdc63a8, 4), (const, 0x11b, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c29bc | 189 |
| expr_379 | ExprNode | (ram, 0xdc63ac, 4) (ram, 0xdc63ac, 4), (const, 0x11b, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c29bc | 190 |
| expr_381 | ExprNode | (ram, 0xdc63b0, 4) (ram, 0xdc63b0, 4), (const, 0x11b, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c29bc | 191 |
| expr_383 | ExprNode | (ram, 0xdc63b4, 4) (ram, 0xdc63b4, 4), (const, 0x11b, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c29bc | 192 |
| expr_385 | ExprNode | (ram, 0xdc63b8, 4) (ram, 0xdc63b8, 4), (const, 0x11b, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c29bc | 193 |
| expr_387 | ExprNode | (ram, 0xdc63bc, 4) (ram, 0xdc63bc, 4), (const, 0x11b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c29bc | 194 |
| expr_389 | ExprNode | (ram, 0xdc63c0, 4) (ram, 0xdc63c0, 4), (const, 0x11b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c29bc | 195 |
| expr_391 | ExprNode | (ram, 0xdc63c4, 4) (ram, 0xdc63c4, 4), (const, 0x11b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c29bc | 196 |
| expr_393 | ExprNode | (ram, 0xdc63c8, 4) (ram, 0xdc63c8, 4), (const, 0x11b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7c29bc | 197 |
| expr_395 | ExprNode | (ram, 0xdc63cc, 4) (ram, 0xdc63cc, 4), (const, 0x11b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c29bc | 198 |
| expr_397 | ExprNode | (ram, 0xdc63d0, 4) (ram, 0xdc63d0, 4), (const, 0x11b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c29bc | 199 |
| expr_399 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xdc4d28, 8) | — | — |
| stmt_400 | StmtNode | return | 0x7c29c4 | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c29c4 | 201 |
| expr_403 | ExprNode | (ram, 0xdc6248, 4) (ram, 0xdc6248, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7c29c4 | 202 |
| expr_405 | ExprNode | (ram, 0xdc624c, 8) (ram, 0xdc624c, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c29c4 | 203 |
| expr_407 | ExprNode | (ram, 0xdc6254, 4) (ram, 0xdc6254, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c29c4 | 204 |
| expr_409 | ExprNode | (ram, 0xdc6258, 8) (ram, 0xdc6258, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c29c4 | 205 |
| expr_411 | ExprNode | (ram, 0xdc6260, 4) (ram, 0xdc6260, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c29c4 | 206 |
| expr_413 | ExprNode | (ram, 0xdc6264, 8) (ram, 0xdc6264, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c29c4 | 207 |
| expr_415 | ExprNode | (ram, 0xdc626c, 8) (ram, 0xdc626c, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c29c4 | 208 |
| expr_417 | ExprNode | (ram, 0xdc6274, 8) (ram, 0xdc6274, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c29c4 | 209 |
| expr_419 | ExprNode | (ram, 0xdc627c, 8) (ram, 0xdc627c, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c29c4 | 210 |
| expr_421 | ExprNode | (ram, 0xdc6284, 4) (ram, 0xdc6284, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c29c4 | 211 |
| expr_423 | ExprNode | (ram, 0xdc6288, 4) (ram, 0xdc6288, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c29c4 | 212 |
| expr_425 | ExprNode | (ram, 0xdc628c, 4) (ram, 0xdc628c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c29c4 | 213 |
| expr_427 | ExprNode | (ram, 0xdc6290, 4) (ram, 0xdc6290, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c29c4 | 214 |
| expr_429 | ExprNode | (ram, 0xdc6294, 4) (ram, 0xdc6294, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c29c4 | 215 |
| expr_431 | ExprNode | (ram, 0xdc6298, 4) (ram, 0xdc6298, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c29c4 | 216 |
| expr_433 | ExprNode | (ram, 0xdc629c, 4) (ram, 0xdc629c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c29c4 | 217 |
| expr_435 | ExprNode | (ram, 0xdc62a0, 8) (ram, 0xdc62a0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7c29c4 | 218 |
| expr_437 | ExprNode | (ram, 0xdc62a8, 8) (ram, 0xdc62a8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c29c4 | 219 |
| expr_439 | ExprNode | (ram, 0xdc62b0, 4) (ram, 0xdc62b0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c29c4 | 220 |
| expr_441 | ExprNode | (ram, 0xdc62b4, 8) (ram, 0xdc62b4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7c29c4 | 221 |
| expr_443 | ExprNode | (ram, 0xdc62bc, 8) (ram, 0xdc62bc, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c29c4 | 222 |
| expr_445 | ExprNode | (ram, 0xdc62c4, 8) (ram, 0xdc62c4, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7c29c4 | 223 |
| expr_447 | ExprNode | (ram, 0xdc62cc, 4) (ram, 0xdc62cc, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c29c4 | 224 |
| expr_449 | ExprNode | (ram, 0xdc62d0, 4) (ram, 0xdc62d0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c29c4 | 225 |
| expr_451 | ExprNode | (ram, 0xdc62d4, 4) (ram, 0xdc62d4, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7c29c4 | 226 |
| expr_453 | ExprNode | (ram, 0xdc62d8, 4) (ram, 0xdc62d8, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c29c4 | 227 |
| expr_455 | ExprNode | (ram, 0xdc62dc, 4) (ram, 0xdc62dc, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c29c4 | 228 |
| expr_457 | ExprNode | (ram, 0xdc62e0, 4) (ram, 0xdc62e0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7c29c4 | 229 |
| expr_459 | ExprNode | (ram, 0xdc62e4, 4) (ram, 0xdc62e4, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7c29c4 | 230 |
| expr_461 | ExprNode | (ram, 0xdc62e8, 4) (ram, 0xdc62e8, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7c29c4 | 231 |
| expr_463 | ExprNode | (ram, 0xdc62ec, 8) (ram, 0xdc62ec, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7c29c4 | 232 |
| expr_465 | ExprNode | (ram, 0xdc62f4, 8) (ram, 0xdc62f4, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7c29c4 | 233 |
| expr_467 | ExprNode | (ram, 0xdc62fc, 8) (ram, 0xdc62fc, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7c29c4 | 234 |
| expr_469 | ExprNode | (ram, 0xdc6304, 8) (ram, 0xdc6304, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7c29c4 | 235 |
| expr_471 | ExprNode | (ram, 0xdc630c, 8) (ram, 0xdc630c, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7c29c4 | 236 |
| expr_473 | ExprNode | (ram, 0xdc6314, 4) (ram, 0xdc6314, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7c29c4 | 237 |
| expr_475 | ExprNode | (ram, 0xdc6318, 8) (ram, 0xdc6318, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7c29c4 | 238 |
| expr_477 | ExprNode | (ram, 0xdc6320, 8) (ram, 0xdc6320, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x7c29c4 | 239 |
| expr_479 | ExprNode | (ram, 0xdc6328, 4) (ram, 0xdc6328, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7c29c4 | 240 |
| expr_481 | ExprNode | (ram, 0xdc632c, 4) (ram, 0xdc632c, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7c29c4 | 241 |
| expr_483 | ExprNode | (ram, 0xdc6330, 4) (ram, 0xdc6330, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7c29c4 | 242 |
| expr_485 | ExprNode | (ram, 0xdc6334, 4) (ram, 0xdc6334, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7c29c4 | 243 |
| expr_487 | ExprNode | (ram, 0xdc6338, 4) (ram, 0xdc6338, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7c29c4 | 244 |
| expr_489 | ExprNode | (ram, 0xdc633c, 4) (ram, 0xdc633c, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7c29c4 | 245 |
| expr_491 | ExprNode | (ram, 0xdc6340, 4) (ram, 0xdc6340, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x7c29c4 | 246 |
| expr_493 | ExprNode | (ram, 0xdc6344, 8) (ram, 0xdc6344, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x7c29c4 | 247 |
| expr_495 | ExprNode | (ram, 0xdc634c, 8) (ram, 0xdc634c, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x7c29c4 | 248 |
| expr_497 | ExprNode | (ram, 0xdc6354, 8) (ram, 0xdc6354, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c2830 | (ram, 0xdc6248, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6248, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7c2834 | (ram, 0xdc624c, 8) = piece((ram, 0xdc6250, 4), (ram, 0xdc624c, 4)) | (ram, 0xdc624c, 8) | (ram, 0xdc6250, 4), (ram, 0xdc624c, 4) | inferred |
| 2 | 0x7c2834 | (ram, 0xdc624c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc624c, 4) | (const, 0x3f800000, 4) | inferred |
| 3 | 0x7c2834 | (ram, 0xdc6250, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6250, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x7c283c | (ram, 0xdc626c, 8) = piece((ram, 0xdc6270, 4), (ram, 0xdc626c, 4)) | (ram, 0xdc626c, 8) | (ram, 0xdc6270, 4), (ram, 0xdc626c, 4) | inferred |
| 5 | 0x7c283c | (ram, 0xdc626c, 4) = copy((const, 0xbf000000, 4)) | (ram, 0xdc626c, 4) | (const, 0xbf000000, 4) | inferred |
| 6 | 0x7c283c | (ram, 0xdc6270, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdc6270, 4) | (const, 0x3f000000, 4) | inferred |
| 7 | 0x7c2844 | (ram, 0xdc62bc, 8) = piece((ram, 0xdc62c0, 4), (ram, 0xdc62bc, 4)) | (ram, 0xdc62bc, 8) | (ram, 0xdc62c0, 4), (ram, 0xdc62bc, 4) | inferred |
| 8 | 0x7c2844 | (ram, 0xdc62bc, 4) = copy((const, 0x0, 4)) | (ram, 0xdc62bc, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x7c2844 | (ram, 0xdc62c0, 4) = copy((const, 0x0, 4)) | (ram, 0xdc62c0, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x7c2844 | (ram, 0xdc62b4, 8) = piece((ram, 0xdc62b8, 4), (ram, 0xdc62b4, 4)) | (ram, 0xdc62b4, 8) | (ram, 0xdc62b8, 4), (ram, 0xdc62b4, 4) | inferred |
| 11 | 0x7c2844 | (ram, 0xdc62b4, 4) = copy((const, 0x0, 4)) | (ram, 0xdc62b4, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x7c2844 | (ram, 0xdc62b8, 4) = copy((const, 0x0, 4)) | (ram, 0xdc62b8, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x7c284c | (ram, 0xdc62fc, 8) = piece((ram, 0xdc6300, 4), (ram, 0xdc62fc, 4)) | (ram, 0xdc62fc, 8) | (ram, 0xdc6300, 4), (ram, 0xdc62fc, 4) | inferred |
| 14 | 0x7c284c | (ram, 0xdc62fc, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdc62fc, 4) | (const, 0x3f000000, 4) | inferred |
| 15 | 0x7c284c | (ram, 0xdc6300, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdc6300, 4) | (const, 0x3f000000, 4) | inferred |
| 16 | 0x7c2858 | (ram, 0xdc6344, 8) = piece((ram, 0xdc6348, 4), (ram, 0xdc6344, 4)) | (ram, 0xdc6344, 8) | (ram, 0xdc6348, 4), (ram, 0xdc6344, 4) | inferred |
| 17 | 0x7c2858 | (ram, 0xdc6344, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6344, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x7c2858 | (ram, 0xdc6348, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc6348, 4) | (const, 0x3f800000, 4) | inferred |
| 19 | 0x7c2860 | (ram, 0xdc638c, 8) = piece((ram, 0xdc6390, 4), (ram, 0xdc638c, 4)) | (ram, 0xdc638c, 8) | (ram, 0xdc6390, 4), (ram, 0xdc638c, 4) | inferred |
| 20 | 0x7c2860 | (ram, 0xdc638c, 4) = copy((const, 0x0, 4)) | (ram, 0xdc638c, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x7c2860 | (ram, 0xdc6390, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6390, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x7c2868 | (ram, 0xdc6274, 8) = piece((ram, 0xdc6278, 4), (ram, 0xdc6274, 4)) | (ram, 0xdc6274, 8) | (ram, 0xdc6278, 4), (ram, 0xdc6274, 4) | inferred |
| 23 | 0x7c2868 | (ram, 0xdc6274, 4) = copy((const, 0xbf000000, 4)) | (ram, 0xdc6274, 4) | (const, 0xbf000000, 4) | inferred |
| 24 | 0x7c2868 | (ram, 0xdc6278, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdc6278, 4) | (const, 0x3f000000, 4) | inferred |
| 25 | 0x7c2870 | (ram, 0xdc6304, 8) = piece((ram, 0xdc6308, 4), (ram, 0xdc6304, 4)) | (ram, 0xdc6304, 8) | (ram, 0xdc6308, 4), (ram, 0xdc6304, 4) | inferred |
| 26 | 0x7c2870 | (ram, 0xdc6304, 4) = copy((const, 0xbf000000, 4)) | (ram, 0xdc6304, 4) | (const, 0xbf000000, 4) | inferred |
| 27 | 0x7c2870 | (ram, 0xdc6308, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdc6308, 4) | (const, 0x3f000000, 4) | inferred |
| 28 | 0x7c2880 | (ram, 0xdc6394, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc6394, 4) | (const, 0x3f800000, 4) | inferred |
| 29 | 0x7c2884 | (ram, 0xdc6398, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6398, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x7c2888 | (ram, 0xdc627c, 8) = piece((ram, 0xdc6280, 4), (ram, 0xdc627c, 4)) | (ram, 0xdc627c, 8) | (ram, 0xdc6280, 4), (ram, 0xdc627c, 4) | inferred |
| 31 | 0x7c2888 | (ram, 0xdc627c, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdc627c, 4) | (const, 0x3f000000, 4) | inferred |
| 32 | 0x7c2888 | (ram, 0xdc6280, 4) = copy((const, 0xbf000000, 4)) | (ram, 0xdc6280, 4) | (const, 0xbf000000, 4) | inferred |
| 33 | 0x7c2890 | (ram, 0xdc62c4, 8) = piece((ram, 0xdc62c8, 4), (ram, 0xdc62c4, 4)) | (ram, 0xdc62c4, 8) | (ram, 0xdc62c8, 4), (ram, 0xdc62c4, 4) | inferred |
| 34 | 0x7c2890 | (ram, 0xdc62c4, 4) = copy((const, 0x0, 4)) | (ram, 0xdc62c4, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x7c2890 | (ram, 0xdc62c8, 4) = copy((const, 0x0, 4)) | (ram, 0xdc62c8, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x7c28a0 | (ram, 0xdc630c, 8) = piece((ram, 0xdc6310, 4), (ram, 0xdc630c, 4)) | (ram, 0xdc630c, 8) | (ram, 0xdc6310, 4), (ram, 0xdc630c, 4) | inferred |
| 37 | 0x7c28a0 | (ram, 0xdc630c, 4) = copy((const, 0xbf000000, 4)) | (ram, 0xdc630c, 4) | (const, 0xbf000000, 4) | inferred |
| 38 | 0x7c28a0 | (ram, 0xdc6310, 4) = copy((const, 0xbf000000, 4)) | (ram, 0xdc6310, 4) | (const, 0xbf000000, 4) | inferred |
| 39 | 0x7c28b0 | (ram, 0xdc639c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc639c, 4) | (const, 0x3f800000, 4) | inferred |
| 40 | 0x7c28b8 | (ram, 0xdc6354, 8) = piece((ram, 0xdc6358, 4), (ram, 0xdc6354, 4)) | (ram, 0xdc6354, 8) | (ram, 0xdc6358, 4), (ram, 0xdc6354, 4) | inferred |
| 41 | 0x7c28b8 | (ram, 0xdc6354, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc6354, 4) | (const, 0x3f800000, 4) | inferred |
| 42 | 0x7c28b8 | (ram, 0xdc6358, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6358, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x7c28b8 | (ram, 0xdc634c, 8) = piece((ram, 0xdc6350, 4), (ram, 0xdc634c, 4)) | (ram, 0xdc634c, 8) | (ram, 0xdc6350, 4), (ram, 0xdc634c, 4) | inferred |
| 44 | 0x7c28b8 | (ram, 0xdc634c, 4) = copy((const, 0x0, 4)) | (ram, 0xdc634c, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x7c28b8 | (ram, 0xdc6350, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc6350, 4) | (const, 0x3f800000, 4) | inferred |
| 46 | 0x7c28c8 | (ram, 0xdc6258, 8) = piece((ram, 0xdc625c, 4), (ram, 0xdc6258, 4)) | (ram, 0xdc6258, 8) | (ram, 0xdc625c, 4), (ram, 0xdc6258, 4) | inferred |
| 47 | 0x7c28c8 | (ram, 0xdc6258, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6258, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x7c28c8 | (ram, 0xdc625c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc625c, 4) | (const, 0x3f800000, 4) | inferred |
| 49 | 0x7c28d0 | (ram, 0xdc63a0, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc63a0, 4) | (const, 0x3f800000, 4) | inferred |
| 50 | 0x7c28d4 | (ram, 0xdc6254, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6254, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x7c28d8 | (ram, 0xdc6284, 4) = copy((const, 0xbf000000, 4)) | (ram, 0xdc6284, 4) | (const, 0xbf000000, 4) | inferred |
| 52 | 0x7c28dc | (ram, 0xdc62cc, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdc62cc, 4) | (const, 0x3f000000, 4) | inferred |
| 53 | 0x7c28e0 | (ram, 0xdc6314, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6314, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x7c28e4 | (ram, 0xdc635c, 4) = copy((const, 0x0, 4)) | (ram, 0xdc635c, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x7c28e8 | (ram, 0xdc63a4, 4) = copy((const, 0x0, 4)) | (ram, 0xdc63a4, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x7c28ec | (ram, 0xdc6288, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdc6288, 4) | (const, 0x3f000000, 4) | inferred |
| 57 | 0x7c28f0 | (ram, 0xdc62d0, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdc62d0, 4) | (const, 0x3f000000, 4) | inferred |
| 58 | 0x7c28f4 | (ram, 0xdc6318, 8) = piece((ram, 0xdc631c, 4), (ram, 0xdc6318, 4)) | (ram, 0xdc6318, 8) | (ram, 0xdc631c, 4), (ram, 0xdc6318, 4) | inferred |
| 59 | 0x7c28f4 | (ram, 0xdc6318, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6318, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x7c28f4 | (ram, 0xdc631c, 4) = copy((const, 0x0, 4)) | (ram, 0xdc631c, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x7c28f8 | (ram, 0xdc6360, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc6360, 4) | (const, 0x3f800000, 4) | inferred |
| 62 | 0x7c28fc | (ram, 0xdc63a8, 4) = copy((const, 0x0, 4)) | (ram, 0xdc63a8, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x7c2900 | (ram, 0xdc628c, 4) = copy((const, 0xbf000000, 4)) | (ram, 0xdc628c, 4) | (const, 0xbf000000, 4) | inferred |
| 64 | 0x7c2904 | (ram, 0xdc62d4, 4) = copy((const, 0xbf000000, 4)) | (ram, 0xdc62d4, 4) | (const, 0xbf000000, 4) | inferred |
| 65 | 0x7c2908 | (ram, 0xdc6364, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6364, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x7c290c | (ram, 0xdc63ac, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc63ac, 4) | (const, 0x3f800000, 4) | inferred |
| 67 | 0x7c2910 | (ram, 0xdc6290, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdc6290, 4) | (const, 0x3f000000, 4) | inferred |
| 68 | 0x7c2914 | (ram, 0xdc62d8, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdc62d8, 4) | (const, 0x3f000000, 4) | inferred |
| 69 | 0x7c2918 | (ram, 0xdc6368, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc6368, 4) | (const, 0x3f800000, 4) | inferred |
| 70 | 0x7c291c | (ram, 0xdc63b0, 4) = copy((const, 0x0, 4)) | (ram, 0xdc63b0, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x7c2920 | (ram, 0xdc6294, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdc6294, 4) | (const, 0x3f000000, 4) | inferred |
| 72 | 0x7c2924 | (ram, 0xdc62dc, 4) = copy((const, 0xbf000000, 4)) | (ram, 0xdc62dc, 4) | (const, 0xbf000000, 4) | inferred |
| 73 | 0x7c2928 | (ram, 0xdc636c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc636c, 4) | (const, 0x3f800000, 4) | inferred |
| 74 | 0x7c292c | (ram, 0xdc63b4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc63b4, 4) | (const, 0x3f800000, 4) | inferred |
| 75 | 0x7c2930 | (ram, 0xdc6298, 4) = copy((const, 0xbf000000, 4)) | (ram, 0xdc6298, 4) | (const, 0xbf000000, 4) | inferred |
| 76 | 0x7c2934 | (ram, 0xdc62e0, 4) = copy((const, 0xbf000000, 4)) | (ram, 0xdc62e0, 4) | (const, 0xbf000000, 4) | inferred |
| 77 | 0x7c2938 | (ram, 0xdc6328, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6328, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x7c293c | (ram, 0xdc6320, 8) = piece((ram, 0xdc6324, 4), (ram, 0xdc6320, 4)) | (ram, 0xdc6320, 8) | (ram, 0xdc6324, 4), (ram, 0xdc6320, 4) | inferred |
| 79 | 0x7c293c | (ram, 0xdc6320, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6320, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x7c293c | (ram, 0xdc6324, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6324, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x7c2940 | (ram, 0xdc6370, 8) = piece((ram, 0xdc6374, 4), (ram, 0xdc6370, 4)) | (ram, 0xdc6370, 8) | (ram, 0xdc6374, 4), (ram, 0xdc6370, 4) | inferred |
| 82 | 0x7c2940 | (ram, 0xdc6370, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6370, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x7c2940 | (ram, 0xdc6374, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6374, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x7c2944 | (ram, 0xdc63b8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc63b8, 4) | (const, 0x3f800000, 4) | inferred |
| 85 | 0x7c2948 | (ram, 0xdc6260, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc6260, 4) | (const, 0x3f800000, 4) | inferred |
| 86 | 0x7c294c | (ram, 0xdc6264, 8) = piece((ram, 0xdc6268, 4), (ram, 0xdc6264, 4)) | (ram, 0xdc6264, 8) | (ram, 0xdc6268, 4), (ram, 0xdc6264, 4) | inferred |
| 87 | 0x7c294c | (ram, 0xdc6264, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6264, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x7c294c | (ram, 0xdc6268, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6268, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x7c295c | (ram, 0xdc629c, 4) = copy((const, 0x0, 4)) | (ram, 0xdc629c, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x7c2960 | (ram, 0xdc62e4, 4) = copy((const, 0xbf000000, 4)) | (ram, 0xdc62e4, 4) | (const, 0xbf000000, 4) | inferred |
| 91 | 0x7c2964 | (ram, 0xdc632c, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdc632c, 4) | (const, 0x3f000000, 4) | inferred |
| 92 | 0x7c2968 | (ram, 0xdc63bc, 4) = copy((const, 0x0, 4)) | (ram, 0xdc63bc, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x7c296c | (ram, 0xdc62a0, 8) = piece((ram, 0xdc62a4, 4), (ram, 0xdc62a0, 4)) | (ram, 0xdc62a0, 8) | (ram, 0xdc62a4, 4), (ram, 0xdc62a0, 4) | inferred |
| 94 | 0x7c296c | (ram, 0xdc62a0, 4) = copy((const, 0x0, 4)) | (ram, 0xdc62a0, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x7c296c | (ram, 0xdc62a4, 4) = copy((const, 0x0, 4)) | (ram, 0xdc62a4, 4) | (const, 0x0, 4) | inferred |
| 96 | 0x7c2970 | (ram, 0xdc62e8, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdc62e8, 4) | (const, 0x3f000000, 4) | inferred |
| 97 | 0x7c2974 | (ram, 0xdc6330, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdc6330, 4) | (const, 0x3f000000, 4) | inferred |
| 98 | 0x7c2978 | (ram, 0xdc6378, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc6378, 4) | (const, 0x3f800000, 4) | inferred |
| 99 | 0x7c297c | (ram, 0xdc63c0, 4) = copy((const, 0x0, 4)) | (ram, 0xdc63c0, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x7c2980 | (ram, 0xdc6334, 4) = copy((const, 0xbf000000, 4)) | (ram, 0xdc6334, 4) | (const, 0xbf000000, 4) | inferred |
| 101 | 0x7c2984 | (ram, 0xdc637c, 4) = copy((const, 0x0, 4)) | (ram, 0xdc637c, 4) | (const, 0x0, 4) | inferred |
| 102 | 0x7c2988 | (ram, 0xdc63c4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc63c4, 4) | (const, 0x3f800000, 4) | inferred |
| 103 | 0x7c298c | (ram, 0xdc62a8, 8) = piece((ram, 0xdc62ac, 4), (ram, 0xdc62a8, 4)) | (ram, 0xdc62a8, 8) | (ram, 0xdc62ac, 4), (ram, 0xdc62a8, 4) | inferred |
| 104 | 0x7c298c | (ram, 0xdc62a8, 4) = copy((const, 0x0, 4)) | (ram, 0xdc62a8, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x7c298c | (ram, 0xdc62ac, 4) = copy((const, 0x0, 4)) | (ram, 0xdc62ac, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x7c2990 | (ram, 0xdc6338, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdc6338, 4) | (const, 0x3f000000, 4) | inferred |
| 107 | 0x7c2994 | (ram, 0xdc6380, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc6380, 4) | (const, 0x3f800000, 4) | inferred |
| 108 | 0x7c2998 | (ram, 0xdc63c8, 4) = copy((const, 0x0, 4)) | (ram, 0xdc63c8, 4) | (const, 0x0, 4) | inferred |
| 109 | 0x7c299c | (ram, 0xdc633c, 4) = copy((const, 0xbf000000, 4)) | (ram, 0xdc633c, 4) | (const, 0xbf000000, 4) | inferred |
| 110 | 0x7c29a0 | (ram, 0xdc6384, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc6384, 4) | (const, 0x3f800000, 4) | inferred |
| 111 | 0x7c29a4 | (ram, 0xdc63cc, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc63cc, 4) | (const, 0x3f800000, 4) | inferred |
| 112 | 0x7c29a8 | (ram, 0xdc62b0, 4) = copy((const, 0x0, 4)) | (ram, 0xdc62b0, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x7c29ac | (ram, 0xdc62f4, 8) = piece((ram, 0xdc62f8, 4), (ram, 0xdc62f4, 4)) | (ram, 0xdc62f4, 8) | (ram, 0xdc62f8, 4), (ram, 0xdc62f4, 4) | inferred |
| 114 | 0x7c29ac | (ram, 0xdc62f4, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdc62f4, 4) | (const, 0x3f000000, 4) | inferred |
| 115 | 0x7c29ac | (ram, 0xdc62f8, 4) = copy((const, 0xbf000000, 4)) | (ram, 0xdc62f8, 4) | (const, 0xbf000000, 4) | inferred |
| 116 | 0x7c29ac | (ram, 0xdc62ec, 8) = piece((ram, 0xdc62f0, 4), (ram, 0xdc62ec, 4)) | (ram, 0xdc62ec, 8) | (ram, 0xdc62f0, 4), (ram, 0xdc62ec, 4) | inferred |
| 117 | 0x7c29ac | (ram, 0xdc62ec, 4) = copy((const, 0xbf000000, 4)) | (ram, 0xdc62ec, 4) | (const, 0xbf000000, 4) | inferred |
| 118 | 0x7c29ac | (ram, 0xdc62f0, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdc62f0, 4) | (const, 0x3f000000, 4) | inferred |
| 119 | 0x7c29b0 | (ram, 0xdc6340, 4) = copy((const, 0xbf000000, 4)) | (ram, 0xdc6340, 4) | (const, 0xbf000000, 4) | inferred |
| 120 | 0x7c29b4 | (ram, 0xdc6388, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6388, 4) | (const, 0x0, 4) | inferred |
| 121 | 0x7c29b8 | (ram, 0xdc63d0, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdc63d0, 4) | (const, 0x3f800000, 4) | inferred |
| 122 | 0x7c29bc | (ram, 0x31fff0, 8)((unique, 0x10000031, 8), (const, 0x0, 4), (const, 0x168, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000031, 8), (const, 0x0, 4), (cons... | inferred |
| 123 | 0x7c29bc | (ram, 0xdc6248, 4) = indirect((ram, 0xdc6248, 4), (const, 0x11b, 4)) | (ram, 0xdc6248, 4) | (ram, 0xdc6248, 4), (const, 0x11b, 4) | inferred |
| 124 | 0x7c29bc | (ram, 0xdc624c, 8) = indirect((ram, 0xdc624c, 8), (const, 0x11b, 4)) | (ram, 0xdc624c, 8) | (ram, 0xdc624c, 8), (const, 0x11b, 4) | inferred |
| 125 | 0x7c29bc | (ram, 0xdc6254, 4) = indirect((ram, 0xdc6254, 4), (const, 0x11b, 4)) | (ram, 0xdc6254, 4) | (ram, 0xdc6254, 4), (const, 0x11b, 4) | inferred |
| 126 | 0x7c29bc | (ram, 0xdc6258, 8) = indirect((ram, 0xdc6258, 8), (const, 0x11b, 4)) | (ram, 0xdc6258, 8) | (ram, 0xdc6258, 8), (const, 0x11b, 4) | inferred |
| 127 | 0x7c29bc | (ram, 0xdc6260, 4) = indirect((ram, 0xdc6260, 4), (const, 0x11b, 4)) | (ram, 0xdc6260, 4) | (ram, 0xdc6260, 4), (const, 0x11b, 4) | inferred |
| 128 | 0x7c29bc | (ram, 0xdc6264, 8) = indirect((ram, 0xdc6264, 8), (const, 0x11b, 4)) | (ram, 0xdc6264, 8) | (ram, 0xdc6264, 8), (const, 0x11b, 4) | inferred |
| 129 | 0x7c29bc | (ram, 0xdc626c, 8) = indirect((ram, 0xdc626c, 8), (const, 0x11b, 4)) | (ram, 0xdc626c, 8) | (ram, 0xdc626c, 8), (const, 0x11b, 4) | inferred |
| 130 | 0x7c29bc | (ram, 0xdc6274, 8) = indirect((ram, 0xdc6274, 8), (const, 0x11b, 4)) | (ram, 0xdc6274, 8) | (ram, 0xdc6274, 8), (const, 0x11b, 4) | inferred |
| 131 | 0x7c29bc | (ram, 0xdc627c, 8) = indirect((ram, 0xdc627c, 8), (const, 0x11b, 4)) | (ram, 0xdc627c, 8) | (ram, 0xdc627c, 8), (const, 0x11b, 4) | inferred |
| 132 | 0x7c29bc | (ram, 0xdc6284, 4) = indirect((ram, 0xdc6284, 4), (const, 0x11b, 4)) | (ram, 0xdc6284, 4) | (ram, 0xdc6284, 4), (const, 0x11b, 4) | inferred |
| 133 | 0x7c29bc | (ram, 0xdc6288, 4) = indirect((ram, 0xdc6288, 4), (const, 0x11b, 4)) | (ram, 0xdc6288, 4) | (ram, 0xdc6288, 4), (const, 0x11b, 4) | inferred |
| 134 | 0x7c29bc | (ram, 0xdc628c, 4) = indirect((ram, 0xdc628c, 4), (const, 0x11b, 4)) | (ram, 0xdc628c, 4) | (ram, 0xdc628c, 4), (const, 0x11b, 4) | inferred |
| 135 | 0x7c29bc | (ram, 0xdc6290, 4) = indirect((ram, 0xdc6290, 4), (const, 0x11b, 4)) | (ram, 0xdc6290, 4) | (ram, 0xdc6290, 4), (const, 0x11b, 4) | inferred |
| 136 | 0x7c29bc | (ram, 0xdc6294, 4) = indirect((ram, 0xdc6294, 4), (const, 0x11b, 4)) | (ram, 0xdc6294, 4) | (ram, 0xdc6294, 4), (const, 0x11b, 4) | inferred |
| 137 | 0x7c29bc | (ram, 0xdc6298, 4) = indirect((ram, 0xdc6298, 4), (const, 0x11b, 4)) | (ram, 0xdc6298, 4) | (ram, 0xdc6298, 4), (const, 0x11b, 4) | inferred |
| 138 | 0x7c29bc | (ram, 0xdc629c, 4) = indirect((ram, 0xdc629c, 4), (const, 0x11b, 4)) | (ram, 0xdc629c, 4) | (ram, 0xdc629c, 4), (const, 0x11b, 4) | inferred |
| 139 | 0x7c29bc | (ram, 0xdc62a0, 8) = indirect((ram, 0xdc62a0, 8), (const, 0x11b, 4)) | (ram, 0xdc62a0, 8) | (ram, 0xdc62a0, 8), (const, 0x11b, 4) | inferred |
| 140 | 0x7c29bc | (ram, 0xdc62a8, 8) = indirect((ram, 0xdc62a8, 8), (const, 0x11b, 4)) | (ram, 0xdc62a8, 8) | (ram, 0xdc62a8, 8), (const, 0x11b, 4) | inferred |
| 141 | 0x7c29bc | (ram, 0xdc62b0, 4) = indirect((ram, 0xdc62b0, 4), (const, 0x11b, 4)) | (ram, 0xdc62b0, 4) | (ram, 0xdc62b0, 4), (const, 0x11b, 4) | inferred |
| 142 | 0x7c29bc | (ram, 0xdc62b4, 8) = indirect((ram, 0xdc62b4, 8), (const, 0x11b, 4)) | (ram, 0xdc62b4, 8) | (ram, 0xdc62b4, 8), (const, 0x11b, 4) | inferred |
| 143 | 0x7c29bc | (ram, 0xdc62bc, 8) = indirect((ram, 0xdc62bc, 8), (const, 0x11b, 4)) | (ram, 0xdc62bc, 8) | (ram, 0xdc62bc, 8), (const, 0x11b, 4) | inferred |
| 144 | 0x7c29bc | (ram, 0xdc62c4, 8) = indirect((ram, 0xdc62c4, 8), (const, 0x11b, 4)) | (ram, 0xdc62c4, 8) | (ram, 0xdc62c4, 8), (const, 0x11b, 4) | inferred |
| 145 | 0x7c29bc | (ram, 0xdc62cc, 4) = indirect((ram, 0xdc62cc, 4), (const, 0x11b, 4)) | (ram, 0xdc62cc, 4) | (ram, 0xdc62cc, 4), (const, 0x11b, 4) | inferred |
| 146 | 0x7c29bc | (ram, 0xdc62d0, 4) = indirect((ram, 0xdc62d0, 4), (const, 0x11b, 4)) | (ram, 0xdc62d0, 4) | (ram, 0xdc62d0, 4), (const, 0x11b, 4) | inferred |
| 147 | 0x7c29bc | (ram, 0xdc62d4, 4) = indirect((ram, 0xdc62d4, 4), (const, 0x11b, 4)) | (ram, 0xdc62d4, 4) | (ram, 0xdc62d4, 4), (const, 0x11b, 4) | inferred |
| 148 | 0x7c29bc | (ram, 0xdc62d8, 4) = indirect((ram, 0xdc62d8, 4), (const, 0x11b, 4)) | (ram, 0xdc62d8, 4) | (ram, 0xdc62d8, 4), (const, 0x11b, 4) | inferred |
| 149 | 0x7c29bc | (ram, 0xdc62dc, 4) = indirect((ram, 0xdc62dc, 4), (const, 0x11b, 4)) | (ram, 0xdc62dc, 4) | (ram, 0xdc62dc, 4), (const, 0x11b, 4) | inferred |
| 150 | 0x7c29bc | (ram, 0xdc62e0, 4) = indirect((ram, 0xdc62e0, 4), (const, 0x11b, 4)) | (ram, 0xdc62e0, 4) | (ram, 0xdc62e0, 4), (const, 0x11b, 4) | inferred |
| 151 | 0x7c29bc | (ram, 0xdc62e4, 4) = indirect((ram, 0xdc62e4, 4), (const, 0x11b, 4)) | (ram, 0xdc62e4, 4) | (ram, 0xdc62e4, 4), (const, 0x11b, 4) | inferred |
| 152 | 0x7c29bc | (ram, 0xdc62e8, 4) = indirect((ram, 0xdc62e8, 4), (const, 0x11b, 4)) | (ram, 0xdc62e8, 4) | (ram, 0xdc62e8, 4), (const, 0x11b, 4) | inferred |
| 153 | 0x7c29bc | (ram, 0xdc62ec, 8) = indirect((ram, 0xdc62ec, 8), (const, 0x11b, 4)) | (ram, 0xdc62ec, 8) | (ram, 0xdc62ec, 8), (const, 0x11b, 4) | inferred |
| 154 | 0x7c29bc | (ram, 0xdc62f4, 8) = indirect((ram, 0xdc62f4, 8), (const, 0x11b, 4)) | (ram, 0xdc62f4, 8) | (ram, 0xdc62f4, 8), (const, 0x11b, 4) | inferred |
| 155 | 0x7c29bc | (ram, 0xdc62fc, 8) = indirect((ram, 0xdc62fc, 8), (const, 0x11b, 4)) | (ram, 0xdc62fc, 8) | (ram, 0xdc62fc, 8), (const, 0x11b, 4) | inferred |
| 156 | 0x7c29bc | (ram, 0xdc6304, 8) = indirect((ram, 0xdc6304, 8), (const, 0x11b, 4)) | (ram, 0xdc6304, 8) | (ram, 0xdc6304, 8), (const, 0x11b, 4) | inferred |
| 157 | 0x7c29bc | (ram, 0xdc630c, 8) = indirect((ram, 0xdc630c, 8), (const, 0x11b, 4)) | (ram, 0xdc630c, 8) | (ram, 0xdc630c, 8), (const, 0x11b, 4) | inferred |
| 158 | 0x7c29bc | (ram, 0xdc6314, 4) = indirect((ram, 0xdc6314, 4), (const, 0x11b, 4)) | (ram, 0xdc6314, 4) | (ram, 0xdc6314, 4), (const, 0x11b, 4) | inferred |
| 159 | 0x7c29bc | (ram, 0xdc6318, 8) = indirect((ram, 0xdc6318, 8), (const, 0x11b, 4)) | (ram, 0xdc6318, 8) | (ram, 0xdc6318, 8), (const, 0x11b, 4) | inferred |
| 160 | 0x7c29bc | (ram, 0xdc6320, 8) = indirect((ram, 0xdc6320, 8), (const, 0x11b, 4)) | (ram, 0xdc6320, 8) | (ram, 0xdc6320, 8), (const, 0x11b, 4) | inferred |
| 161 | 0x7c29bc | (ram, 0xdc6328, 4) = indirect((ram, 0xdc6328, 4), (const, 0x11b, 4)) | (ram, 0xdc6328, 4) | (ram, 0xdc6328, 4), (const, 0x11b, 4) | inferred |
| 162 | 0x7c29bc | (ram, 0xdc632c, 4) = indirect((ram, 0xdc632c, 4), (const, 0x11b, 4)) | (ram, 0xdc632c, 4) | (ram, 0xdc632c, 4), (const, 0x11b, 4) | inferred |
| 163 | 0x7c29bc | (ram, 0xdc6330, 4) = indirect((ram, 0xdc6330, 4), (const, 0x11b, 4)) | (ram, 0xdc6330, 4) | (ram, 0xdc6330, 4), (const, 0x11b, 4) | inferred |
| 164 | 0x7c29bc | (ram, 0xdc6334, 4) = indirect((ram, 0xdc6334, 4), (const, 0x11b, 4)) | (ram, 0xdc6334, 4) | (ram, 0xdc6334, 4), (const, 0x11b, 4) | inferred |
| 165 | 0x7c29bc | (ram, 0xdc6338, 4) = indirect((ram, 0xdc6338, 4), (const, 0x11b, 4)) | (ram, 0xdc6338, 4) | (ram, 0xdc6338, 4), (const, 0x11b, 4) | inferred |
| 166 | 0x7c29bc | (ram, 0xdc633c, 4) = indirect((ram, 0xdc633c, 4), (const, 0x11b, 4)) | (ram, 0xdc633c, 4) | (ram, 0xdc633c, 4), (const, 0x11b, 4) | inferred |
| 167 | 0x7c29bc | (ram, 0xdc6340, 4) = indirect((ram, 0xdc6340, 4), (const, 0x11b, 4)) | (ram, 0xdc6340, 4) | (ram, 0xdc6340, 4), (const, 0x11b, 4) | inferred |
| 168 | 0x7c29bc | (ram, 0xdc6344, 8) = indirect((ram, 0xdc6344, 8), (const, 0x11b, 4)) | (ram, 0xdc6344, 8) | (ram, 0xdc6344, 8), (const, 0x11b, 4) | inferred |
| 169 | 0x7c29bc | (ram, 0xdc634c, 8) = indirect((ram, 0xdc634c, 8), (const, 0x11b, 4)) | (ram, 0xdc634c, 8) | (ram, 0xdc634c, 8), (const, 0x11b, 4) | inferred |
| 170 | 0x7c29bc | (ram, 0xdc6354, 8) = indirect((ram, 0xdc6354, 8), (const, 0x11b, 4)) | (ram, 0xdc6354, 8) | (ram, 0xdc6354, 8), (const, 0x11b, 4) | inferred |
| 171 | 0x7c29bc | (ram, 0xdc635c, 4) = indirect((ram, 0xdc635c, 4), (const, 0x11b, 4)) | (ram, 0xdc635c, 4) | (ram, 0xdc635c, 4), (const, 0x11b, 4) | inferred |
| 172 | 0x7c29bc | (ram, 0xdc6360, 4) = indirect((ram, 0xdc6360, 4), (const, 0x11b, 4)) | (ram, 0xdc6360, 4) | (ram, 0xdc6360, 4), (const, 0x11b, 4) | inferred |
| 173 | 0x7c29bc | (ram, 0xdc6364, 4) = indirect((ram, 0xdc6364, 4), (const, 0x11b, 4)) | (ram, 0xdc6364, 4) | (ram, 0xdc6364, 4), (const, 0x11b, 4) | inferred |
| 174 | 0x7c29bc | (ram, 0xdc6368, 4) = indirect((ram, 0xdc6368, 4), (const, 0x11b, 4)) | (ram, 0xdc6368, 4) | (ram, 0xdc6368, 4), (const, 0x11b, 4) | inferred |
| 175 | 0x7c29bc | (ram, 0xdc636c, 4) = indirect((ram, 0xdc636c, 4), (const, 0x11b, 4)) | (ram, 0xdc636c, 4) | (ram, 0xdc636c, 4), (const, 0x11b, 4) | inferred |
| 176 | 0x7c29bc | (ram, 0xdc6370, 8) = indirect((ram, 0xdc6370, 8), (const, 0x11b, 4)) | (ram, 0xdc6370, 8) | (ram, 0xdc6370, 8), (const, 0x11b, 4) | inferred |
| 177 | 0x7c29bc | (ram, 0xdc6378, 4) = indirect((ram, 0xdc6378, 4), (const, 0x11b, 4)) | (ram, 0xdc6378, 4) | (ram, 0xdc6378, 4), (const, 0x11b, 4) | inferred |
| 178 | 0x7c29bc | (ram, 0xdc637c, 4) = indirect((ram, 0xdc637c, 4), (const, 0x11b, 4)) | (ram, 0xdc637c, 4) | (ram, 0xdc637c, 4), (const, 0x11b, 4) | inferred |
| 179 | 0x7c29bc | (ram, 0xdc6380, 4) = indirect((ram, 0xdc6380, 4), (const, 0x11b, 4)) | (ram, 0xdc6380, 4) | (ram, 0xdc6380, 4), (const, 0x11b, 4) | inferred |
| 180 | 0x7c29bc | (ram, 0xdc6384, 4) = indirect((ram, 0xdc6384, 4), (const, 0x11b, 4)) | (ram, 0xdc6384, 4) | (ram, 0xdc6384, 4), (const, 0x11b, 4) | inferred |
| 181 | 0x7c29bc | (ram, 0xdc6388, 4) = indirect((ram, 0xdc6388, 4), (const, 0x11b, 4)) | (ram, 0xdc6388, 4) | (ram, 0xdc6388, 4), (const, 0x11b, 4) | inferred |
| 182 | 0x7c29bc | (ram, 0xdc638c, 8) = indirect((ram, 0xdc638c, 8), (const, 0x11b, 4)) | (ram, 0xdc638c, 8) | (ram, 0xdc638c, 8), (const, 0x11b, 4) | inferred |
| 183 | 0x7c29bc | (ram, 0xdc6394, 4) = indirect((ram, 0xdc6394, 4), (const, 0x11b, 4)) | (ram, 0xdc6394, 4) | (ram, 0xdc6394, 4), (const, 0x11b, 4) | inferred |
| 184 | 0x7c29bc | (ram, 0xdc6398, 4) = indirect((ram, 0xdc6398, 4), (const, 0x11b, 4)) | (ram, 0xdc6398, 4) | (ram, 0xdc6398, 4), (const, 0x11b, 4) | inferred |
| 185 | 0x7c29bc | (ram, 0xdc639c, 4) = indirect((ram, 0xdc639c, 4), (const, 0x11b, 4)) | (ram, 0xdc639c, 4) | (ram, 0xdc639c, 4), (const, 0x11b, 4) | inferred |
| 186 | 0x7c29bc | (ram, 0xdc63a0, 4) = indirect((ram, 0xdc63a0, 4), (const, 0x11b, 4)) | (ram, 0xdc63a0, 4) | (ram, 0xdc63a0, 4), (const, 0x11b, 4) | inferred |
| 187 | 0x7c29bc | (ram, 0xdc63a4, 4) = indirect((ram, 0xdc63a4, 4), (const, 0x11b, 4)) | (ram, 0xdc63a4, 4) | (ram, 0xdc63a4, 4), (const, 0x11b, 4) | inferred |
| 188 | 0x7c29bc | (ram, 0xdc63a8, 4) = indirect((ram, 0xdc63a8, 4), (const, 0x11b, 4)) | (ram, 0xdc63a8, 4) | (ram, 0xdc63a8, 4), (const, 0x11b, 4) | inferred |
| 189 | 0x7c29bc | (ram, 0xdc63ac, 4) = indirect((ram, 0xdc63ac, 4), (const, 0x11b, 4)) | (ram, 0xdc63ac, 4) | (ram, 0xdc63ac, 4), (const, 0x11b, 4) | inferred |
| 190 | 0x7c29bc | (ram, 0xdc63b0, 4) = indirect((ram, 0xdc63b0, 4), (const, 0x11b, 4)) | (ram, 0xdc63b0, 4) | (ram, 0xdc63b0, 4), (const, 0x11b, 4) | inferred |
| 191 | 0x7c29bc | (ram, 0xdc63b4, 4) = indirect((ram, 0xdc63b4, 4), (const, 0x11b, 4)) | (ram, 0xdc63b4, 4) | (ram, 0xdc63b4, 4), (const, 0x11b, 4) | inferred |
| 192 | 0x7c29bc | (ram, 0xdc63b8, 4) = indirect((ram, 0xdc63b8, 4), (const, 0x11b, 4)) | (ram, 0xdc63b8, 4) | (ram, 0xdc63b8, 4), (const, 0x11b, 4) | inferred |
| 193 | 0x7c29bc | (ram, 0xdc63bc, 4) = indirect((ram, 0xdc63bc, 4), (const, 0x11b, 4)) | (ram, 0xdc63bc, 4) | (ram, 0xdc63bc, 4), (const, 0x11b, 4) | inferred |
| 194 | 0x7c29bc | (ram, 0xdc63c0, 4) = indirect((ram, 0xdc63c0, 4), (const, 0x11b, 4)) | (ram, 0xdc63c0, 4) | (ram, 0xdc63c0, 4), (const, 0x11b, 4) | inferred |
| 195 | 0x7c29bc | (ram, 0xdc63c4, 4) = indirect((ram, 0xdc63c4, 4), (const, 0x11b, 4)) | (ram, 0xdc63c4, 4) | (ram, 0xdc63c4, 4), (const, 0x11b, 4) | inferred |
| 196 | 0x7c29bc | (ram, 0xdc63c8, 4) = indirect((ram, 0xdc63c8, 4), (const, 0x11b, 4)) | (ram, 0xdc63c8, 4) | (ram, 0xdc63c8, 4), (const, 0x11b, 4) | inferred |
| 197 | 0x7c29bc | (ram, 0xdc63cc, 4) = indirect((ram, 0xdc63cc, 4), (const, 0x11b, 4)) | (ram, 0xdc63cc, 4) | (ram, 0xdc63cc, 4), (const, 0x11b, 4) | inferred |
| 198 | 0x7c29bc | (ram, 0xdc63d0, 4) = indirect((ram, 0xdc63d0, 4), (const, 0x11b, 4)) | (ram, 0xdc63d0, 4) | (ram, 0xdc63d0, 4), (const, 0x11b, 4) | inferred |
| 199 | 0x7c29bc | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4d28, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xdc4d28, 8) | inferred |
| 200 | 0x7c29c4 | return  |  | (const, 0x0, 8) | inferred |
| 201 | 0x7c29c4 | (ram, 0xdc6248, 4) = copy((ram, 0xdc6248, 4)) | (ram, 0xdc6248, 4) | (ram, 0xdc6248, 4) | inferred |
| 202 | 0x7c29c4 | (ram, 0xdc624c, 8) = copy((ram, 0xdc624c, 8)) | (ram, 0xdc624c, 8) | (ram, 0xdc624c, 8) | inferred |
| 203 | 0x7c29c4 | (ram, 0xdc6254, 4) = copy((ram, 0xdc6254, 4)) | (ram, 0xdc6254, 4) | (ram, 0xdc6254, 4) | inferred |
| 204 | 0x7c29c4 | (ram, 0xdc6258, 8) = copy((ram, 0xdc6258, 8)) | (ram, 0xdc6258, 8) | (ram, 0xdc6258, 8) | inferred |
| 205 | 0x7c29c4 | (ram, 0xdc6260, 4) = copy((ram, 0xdc6260, 4)) | (ram, 0xdc6260, 4) | (ram, 0xdc6260, 4) | inferred |
| 206 | 0x7c29c4 | (ram, 0xdc6264, 8) = copy((ram, 0xdc6264, 8)) | (ram, 0xdc6264, 8) | (ram, 0xdc6264, 8) | inferred |
| 207 | 0x7c29c4 | (ram, 0xdc626c, 8) = copy((ram, 0xdc626c, 8)) | (ram, 0xdc626c, 8) | (ram, 0xdc626c, 8) | inferred |
| 208 | 0x7c29c4 | (ram, 0xdc6274, 8) = copy((ram, 0xdc6274, 8)) | (ram, 0xdc6274, 8) | (ram, 0xdc6274, 8) | inferred |
| 209 | 0x7c29c4 | (ram, 0xdc627c, 8) = copy((ram, 0xdc627c, 8)) | (ram, 0xdc627c, 8) | (ram, 0xdc627c, 8) | inferred |
| 210 | 0x7c29c4 | (ram, 0xdc6284, 4) = copy((ram, 0xdc6284, 4)) | (ram, 0xdc6284, 4) | (ram, 0xdc6284, 4) | inferred |
| 211 | 0x7c29c4 | (ram, 0xdc6288, 4) = copy((ram, 0xdc6288, 4)) | (ram, 0xdc6288, 4) | (ram, 0xdc6288, 4) | inferred |
| 212 | 0x7c29c4 | (ram, 0xdc628c, 4) = copy((ram, 0xdc628c, 4)) | (ram, 0xdc628c, 4) | (ram, 0xdc628c, 4) | inferred |
| 213 | 0x7c29c4 | (ram, 0xdc6290, 4) = copy((ram, 0xdc6290, 4)) | (ram, 0xdc6290, 4) | (ram, 0xdc6290, 4) | inferred |
| 214 | 0x7c29c4 | (ram, 0xdc6294, 4) = copy((ram, 0xdc6294, 4)) | (ram, 0xdc6294, 4) | (ram, 0xdc6294, 4) | inferred |
| 215 | 0x7c29c4 | (ram, 0xdc6298, 4) = copy((ram, 0xdc6298, 4)) | (ram, 0xdc6298, 4) | (ram, 0xdc6298, 4) | inferred |
| 216 | 0x7c29c4 | (ram, 0xdc629c, 4) = copy((ram, 0xdc629c, 4)) | (ram, 0xdc629c, 4) | (ram, 0xdc629c, 4) | inferred |
| 217 | 0x7c29c4 | (ram, 0xdc62a0, 8) = copy((ram, 0xdc62a0, 8)) | (ram, 0xdc62a0, 8) | (ram, 0xdc62a0, 8) | inferred |
| 218 | 0x7c29c4 | (ram, 0xdc62a8, 8) = copy((ram, 0xdc62a8, 8)) | (ram, 0xdc62a8, 8) | (ram, 0xdc62a8, 8) | inferred |
| 219 | 0x7c29c4 | (ram, 0xdc62b0, 4) = copy((ram, 0xdc62b0, 4)) | (ram, 0xdc62b0, 4) | (ram, 0xdc62b0, 4) | inferred |
| 220 | 0x7c29c4 | (ram, 0xdc62b4, 8) = copy((ram, 0xdc62b4, 8)) | (ram, 0xdc62b4, 8) | (ram, 0xdc62b4, 8) | inferred |
| 221 | 0x7c29c4 | (ram, 0xdc62bc, 8) = copy((ram, 0xdc62bc, 8)) | (ram, 0xdc62bc, 8) | (ram, 0xdc62bc, 8) | inferred |
| 222 | 0x7c29c4 | (ram, 0xdc62c4, 8) = copy((ram, 0xdc62c4, 8)) | (ram, 0xdc62c4, 8) | (ram, 0xdc62c4, 8) | inferred |
| 223 | 0x7c29c4 | (ram, 0xdc62cc, 4) = copy((ram, 0xdc62cc, 4)) | (ram, 0xdc62cc, 4) | (ram, 0xdc62cc, 4) | inferred |
| 224 | 0x7c29c4 | (ram, 0xdc62d0, 4) = copy((ram, 0xdc62d0, 4)) | (ram, 0xdc62d0, 4) | (ram, 0xdc62d0, 4) | inferred |
| 225 | 0x7c29c4 | (ram, 0xdc62d4, 4) = copy((ram, 0xdc62d4, 4)) | (ram, 0xdc62d4, 4) | (ram, 0xdc62d4, 4) | inferred |
| 226 | 0x7c29c4 | (ram, 0xdc62d8, 4) = copy((ram, 0xdc62d8, 4)) | (ram, 0xdc62d8, 4) | (ram, 0xdc62d8, 4) | inferred |
| 227 | 0x7c29c4 | (ram, 0xdc62dc, 4) = copy((ram, 0xdc62dc, 4)) | (ram, 0xdc62dc, 4) | (ram, 0xdc62dc, 4) | inferred |
| 228 | 0x7c29c4 | (ram, 0xdc62e0, 4) = copy((ram, 0xdc62e0, 4)) | (ram, 0xdc62e0, 4) | (ram, 0xdc62e0, 4) | inferred |
| 229 | 0x7c29c4 | (ram, 0xdc62e4, 4) = copy((ram, 0xdc62e4, 4)) | (ram, 0xdc62e4, 4) | (ram, 0xdc62e4, 4) | inferred |
| 230 | 0x7c29c4 | (ram, 0xdc62e8, 4) = copy((ram, 0xdc62e8, 4)) | (ram, 0xdc62e8, 4) | (ram, 0xdc62e8, 4) | inferred |
| 231 | 0x7c29c4 | (ram, 0xdc62ec, 8) = copy((ram, 0xdc62ec, 8)) | (ram, 0xdc62ec, 8) | (ram, 0xdc62ec, 8) | inferred |
| 232 | 0x7c29c4 | (ram, 0xdc62f4, 8) = copy((ram, 0xdc62f4, 8)) | (ram, 0xdc62f4, 8) | (ram, 0xdc62f4, 8) | inferred |
| 233 | 0x7c29c4 | (ram, 0xdc62fc, 8) = copy((ram, 0xdc62fc, 8)) | (ram, 0xdc62fc, 8) | (ram, 0xdc62fc, 8) | inferred |
| 234 | 0x7c29c4 | (ram, 0xdc6304, 8) = copy((ram, 0xdc6304, 8)) | (ram, 0xdc6304, 8) | (ram, 0xdc6304, 8) | inferred |
| 235 | 0x7c29c4 | (ram, 0xdc630c, 8) = copy((ram, 0xdc630c, 8)) | (ram, 0xdc630c, 8) | (ram, 0xdc630c, 8) | inferred |
| 236 | 0x7c29c4 | (ram, 0xdc6314, 4) = copy((ram, 0xdc6314, 4)) | (ram, 0xdc6314, 4) | (ram, 0xdc6314, 4) | inferred |
| 237 | 0x7c29c4 | (ram, 0xdc6318, 8) = copy((ram, 0xdc6318, 8)) | (ram, 0xdc6318, 8) | (ram, 0xdc6318, 8) | inferred |
| 238 | 0x7c29c4 | (ram, 0xdc6320, 8) = copy((ram, 0xdc6320, 8)) | (ram, 0xdc6320, 8) | (ram, 0xdc6320, 8) | inferred |
| 239 | 0x7c29c4 | (ram, 0xdc6328, 4) = copy((ram, 0xdc6328, 4)) | (ram, 0xdc6328, 4) | (ram, 0xdc6328, 4) | inferred |
| 240 | 0x7c29c4 | (ram, 0xdc632c, 4) = copy((ram, 0xdc632c, 4)) | (ram, 0xdc632c, 4) | (ram, 0xdc632c, 4) | inferred |
| 241 | 0x7c29c4 | (ram, 0xdc6330, 4) = copy((ram, 0xdc6330, 4)) | (ram, 0xdc6330, 4) | (ram, 0xdc6330, 4) | inferred |
| 242 | 0x7c29c4 | (ram, 0xdc6334, 4) = copy((ram, 0xdc6334, 4)) | (ram, 0xdc6334, 4) | (ram, 0xdc6334, 4) | inferred |
| 243 | 0x7c29c4 | (ram, 0xdc6338, 4) = copy((ram, 0xdc6338, 4)) | (ram, 0xdc6338, 4) | (ram, 0xdc6338, 4) | inferred |
| 244 | 0x7c29c4 | (ram, 0xdc633c, 4) = copy((ram, 0xdc633c, 4)) | (ram, 0xdc633c, 4) | (ram, 0xdc633c, 4) | inferred |
| 245 | 0x7c29c4 | (ram, 0xdc6340, 4) = copy((ram, 0xdc6340, 4)) | (ram, 0xdc6340, 4) | (ram, 0xdc6340, 4) | inferred |
| 246 | 0x7c29c4 | (ram, 0xdc6344, 8) = copy((ram, 0xdc6344, 8)) | (ram, 0xdc6344, 8) | (ram, 0xdc6344, 8) | inferred |
| 247 | 0x7c29c4 | (ram, 0xdc634c, 8) = copy((ram, 0xdc634c, 8)) | (ram, 0xdc634c, 8) | (ram, 0xdc634c, 8) | inferred |
| 248 | 0x7c29c4 | (ram, 0xdc6354, 8) = copy((ram, 0xdc6354, 8)) | (ram, 0xdc6354, 8) | (ram, 0xdc6354, 8) | inferred |
| 249 | 0x7c29c4 | (ram, 0xdc635c, 4) = copy((ram, 0xdc635c, 4)) | (ram, 0xdc635c, 4) | (ram, 0xdc635c, 4) | inferred |
| 250 | 0x7c29c4 | (ram, 0xdc6360, 4) = copy((ram, 0xdc6360, 4)) | (ram, 0xdc6360, 4) | (ram, 0xdc6360, 4) | inferred |
| 251 | 0x7c29c4 | (ram, 0xdc6364, 4) = copy((ram, 0xdc6364, 4)) | (ram, 0xdc6364, 4) | (ram, 0xdc6364, 4) | inferred |
| 252 | 0x7c29c4 | (ram, 0xdc6368, 4) = copy((ram, 0xdc6368, 4)) | (ram, 0xdc6368, 4) | (ram, 0xdc6368, 4) | inferred |
| 253 | 0x7c29c4 | (ram, 0xdc636c, 4) = copy((ram, 0xdc636c, 4)) | (ram, 0xdc636c, 4) | (ram, 0xdc636c, 4) | inferred |
| 254 | 0x7c29c4 | (ram, 0xdc6370, 8) = copy((ram, 0xdc6370, 8)) | (ram, 0xdc6370, 8) | (ram, 0xdc6370, 8) | inferred |
| 255 | 0x7c29c4 | (ram, 0xdc6378, 4) = copy((ram, 0xdc6378, 4)) | (ram, 0xdc6378, 4) | (ram, 0xdc6378, 4) | inferred |
| 256 | 0x7c29c4 | (ram, 0xdc637c, 4) = copy((ram, 0xdc637c, 4)) | (ram, 0xdc637c, 4) | (ram, 0xdc637c, 4) | inferred |
| 257 | 0x7c29c4 | (ram, 0xdc6380, 4) = copy((ram, 0xdc6380, 4)) | (ram, 0xdc6380, 4) | (ram, 0xdc6380, 4) | inferred |
| 258 | 0x7c29c4 | (ram, 0xdc6384, 4) = copy((ram, 0xdc6384, 4)) | (ram, 0xdc6384, 4) | (ram, 0xdc6384, 4) | inferred |
| 259 | 0x7c29c4 | (ram, 0xdc6388, 4) = copy((ram, 0xdc6388, 4)) | (ram, 0xdc6388, 4) | (ram, 0xdc6388, 4) | inferred |
| 260 | 0x7c29c4 | (ram, 0xdc638c, 8) = copy((ram, 0xdc638c, 8)) | (ram, 0xdc638c, 8) | (ram, 0xdc638c, 8) | inferred |
| 261 | 0x7c29c4 | (ram, 0xdc6394, 4) = copy((ram, 0xdc6394, 4)) | (ram, 0xdc6394, 4) | (ram, 0xdc6394, 4) | inferred |
| 262 | 0x7c29c4 | (ram, 0xdc6398, 4) = copy((ram, 0xdc6398, 4)) | (ram, 0xdc6398, 4) | (ram, 0xdc6398, 4) | inferred |
| 263 | 0x7c29c4 | (ram, 0xdc639c, 4) = copy((ram, 0xdc639c, 4)) | (ram, 0xdc639c, 4) | (ram, 0xdc639c, 4) | inferred |
| 264 | 0x7c29c4 | (ram, 0xdc63a0, 4) = copy((ram, 0xdc63a0, 4)) | (ram, 0xdc63a0, 4) | (ram, 0xdc63a0, 4) | inferred |
| 265 | 0x7c29c4 | (ram, 0xdc63a4, 4) = copy((ram, 0xdc63a4, 4)) | (ram, 0xdc63a4, 4) | (ram, 0xdc63a4, 4) | inferred |
| 266 | 0x7c29c4 | (ram, 0xdc63a8, 4) = copy((ram, 0xdc63a8, 4)) | (ram, 0xdc63a8, 4) | (ram, 0xdc63a8, 4) | inferred |
| 267 | 0x7c29c4 | (ram, 0xdc63ac, 4) = copy((ram, 0xdc63ac, 4)) | (ram, 0xdc63ac, 4) | (ram, 0xdc63ac, 4) | inferred |
| 268 | 0x7c29c4 | (ram, 0xdc63b0, 4) = copy((ram, 0xdc63b0, 4)) | (ram, 0xdc63b0, 4) | (ram, 0xdc63b0, 4) | inferred |
| 269 | 0x7c29c4 | (ram, 0xdc63b4, 4) = copy((ram, 0xdc63b4, 4)) | (ram, 0xdc63b4, 4) | (ram, 0xdc63b4, 4) | inferred |
| 270 | 0x7c29c4 | (ram, 0xdc63b8, 4) = copy((ram, 0xdc63b8, 4)) | (ram, 0xdc63b8, 4) | (ram, 0xdc63b8, 4) | inferred |
| 271 | 0x7c29c4 | (ram, 0xdc63bc, 4) = copy((ram, 0xdc63bc, 4)) | (ram, 0xdc63bc, 4) | (ram, 0xdc63bc, 4) | inferred |
| 272 | 0x7c29c4 | (ram, 0xdc63c0, 4) = copy((ram, 0xdc63c0, 4)) | (ram, 0xdc63c0, 4) | (ram, 0xdc63c0, 4) | inferred |
| 273 | 0x7c29c4 | (ram, 0xdc63c4, 4) = copy((ram, 0xdc63c4, 4)) | (ram, 0xdc63c4, 4) | (ram, 0xdc63c4, 4) | inferred |
| 274 | 0x7c29c4 | (ram, 0xdc63c8, 4) = copy((ram, 0xdc63c8, 4)) | (ram, 0xdc63c8, 4) | (ram, 0xdc63c8, 4) | inferred |
| 275 | 0x7c29c4 | (ram, 0xdc63cc, 4) = copy((ram, 0xdc63cc, 4)) | (ram, 0xdc63cc, 4) | (ram, 0xdc63cc, 4) | inferred |
| 276 | 0x7c29c4 | (ram, 0xdc63d0, 4) = copy((ram, 0xdc63d0, 4)) | (ram, 0xdc63d0, 4) | (ram, 0xdc63d0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c2808\n0x7c29c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c2808 | 0x7c29c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c2808\n0x7c29c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c2808 | 0x7c29c7 | 112 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    VolumetricCloudsInit["VolumetricCloudsInit"]
    Init_caller["Init"]
    Init_caller --> VolumetricCloudsInit
    memset_callee["memset"]
    VolumetricCloudsInit -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CClouds` | `0x7c2710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7c29bc` | No | Yes | memset |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886058` | — | — | INDIRECTION | No | Yes |
| `0x908e50` | — | — | DATA | No | Yes |
| `0x7c27b4` | CClouds::Init | CClouds | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CClouds::VolumetricCloudsInit | CClouds | WRITE | Yes | Yes |

## Class Context: `CClouds`

```mermaid
classDiagram
    class CClouds {
        undefined ?
        Update()
        RenderSkyPolys()
        Init()
        RenderBottomFromHeight()
        Render()
    }
    note "No inheritance relations found"
```

