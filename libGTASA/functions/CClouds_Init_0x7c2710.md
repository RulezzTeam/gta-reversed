# Function: `Init`

> **Qualified Name:** `CClouds::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c2710` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x7c2710` .. `0x7c2807` |

## Function Metadata

**Comment:**

clouds.cpp:176
DWARF DIE: 11fda1f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c2710
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * CALLEE: VolumetricCloudsInit @ 0x7c2808 | CClouds
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* clouds.cpp:176
   DWARF DIE: 11fda1f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClouds::Init(void)

{
  int32 index;
  
  CTxdStore::PushCurrentTxd();
  index = CTxdStore::FindTxdSlot("particle");
  CTxdStore::SetCurrentTxd(index,(char *)0x0);
  gpCloudTex[0] = RwTextureRead((RwChar *)"cloud1",(RwChar *)0x0);
  gpCloudTex[1] = RwTextureRead((RwChar *)"cloudmasked",(RwChar *)0x0);
  gpMoonMask = RwTextureRead((RwChar *)"lunar",(RwChar *)"lunarm");
  ms_vc.pTexture[0] = RwTextureRead((RwChar *)"cloudhigh",(RwChar *)"cloudhighm");
  CTxdStore::PopCurrentTxd();
  CloudRotation = 0.0;
  VolumetricCloudsInit();
  ms_mf.quadVT[2] = 2;
  ms_mf.quadVT[3] = 0;
                    /* Begin: inline void MovingFogInit(void)
                       Unresolved local var: Int32 n@[???]
                       Unresolved local var: RwReal sizeZ@[???]
                       Unresolved local var: RwReal sizeY@[???]
                       Unresolved local var: RwReal sizeX@[???] */
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: Int32 i@[???] */
  ms_mf.quadVT[0] = 0;
  ms_mf.quadVT[1] = 1;
  ms_mf.quadVT[4] = 2;
  ms_mf.quadVT[5] = 3;
  ms_mf.bUsed[0x18] = false;
  ms_mf.bUsed[0x19] = false;
  ms_mf.bUsed[0x1a] = false;
  ms_mf.bUsed[0x1b] = false;
  ms_mf.bUsed[0x1c] = false;
  ms_mf.bUsed[0x1d] = false;
  ms_mf.bUsed[0x1e] = false;
  ms_mf.bUsed[0x1f] = false;
  ms_mf.bUsed[0x10] = false;
  ms_mf.bUsed[0x11] = false;
  ms_mf.bUsed[0x12] = false;
  ms_mf.bUsed[0x13] = false;
  ms_mf.bUsed[0x14] = false;
  ms_mf.bUsed[0x15] = false;
  ms_mf.bUsed[0x16] = false;
  ms_mf.bUsed[0x17] = false;
  ms_mf.bUsed[0x28] = false;
  ms_mf.bUsed[0x29] = false;
  ms_mf.bUsed[0x2a] = false;
  ms_mf.bUsed[0x2b] = false;
  ms_mf.bUsed[0x2c] = false;
  ms_mf.bUsed[0x2d] = false;
  ms_mf.bUsed[0x2e] = false;
  ms_mf.bUsed[0x2f] = false;
  ms_mf.bUsed[0x20] = false;
  ms_mf.bUsed[0x21] = false;
  ms_mf.bUsed[0x22] = false;
  ms_mf.bUsed[0x23] = false;
  ms_mf.bUsed[0x24] = false;
  ms_mf.bUsed[0x25] = false;
  ms_mf.bUsed[0x26] = false;
  ms_mf.bUsed[0x27] = false;
  ms_mf.bUsed[8] = false;
  ms_mf.bUsed[9] = false;
  ms_mf.bUsed[10] = false;
  ms_mf.bUsed[0xb] = false;
  ms_mf.bUsed[0xc] = false;
  ms_mf.bUsed[0xd] = false;
  ms_mf.bUsed[0xe] = false;
  ms_mf.bUsed[0xf] = false;
  ms_mf.bUsed[0] = false;
  ms_mf.bUsed[1] = false;
  ms_mf.bUsed[2] = false;
  ms_mf.bUsed[3] = false;
  ms_mf.bUsed[4] = false;
  ms_mf.bUsed[5] = false;
  ms_mf.bUsed[6] = false;
  ms_mf.bUsed[7] = false;
  ms_mf.bUsed[0x30] = false;
  ms_mf.bUsed[0x31] = false;
  ms_mf.windVector.super_RwV3d.x = 0.06;
  ms_mf.windVector.super_RwV3d.y = 0.06;
  ms_mf.windVector.super_RwV3d.z = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c271c` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 1 | `0x7c271c` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7c271c` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7c271c` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7c271c` | **INDIRECT** | `(ram, 0xdc4cf0, 4)` | `(ram, 0xdc4cf0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7c271c` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7c271c` | **INDIRECT** | `(ram, 0xdc63d8, 8)` | `(ram, 0xdc63d8, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7c271c` | **INDIRECT** | `(ram, 0xdc63e0, 8)` | `(ram, 0xdc63e0, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7c271c` | **INDIRECT** | `(ram, 0xdc63e8, 8)` | `(ram, 0xdc63e8, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7c271c` | **INDIRECT** | `(ram, 0xdc63f0, 8)` | `(ram, 0xdc63f0, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7c271c` | **INDIRECT** | `(ram, 0xdc63f8, 8)` | `(ram, 0xdc63f8, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7c271c` | **INDIRECT** | `(ram, 0xdc6400, 8)` | `(ram, 0xdc6400, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7c271c` | **INDIRECT** | `(ram, 0xdc6408, 2)` | `(ram, 0xdc6408, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7c271c` | **INDIRECT** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7c271c` | **INDIRECT** | `(ram, 0xdc68c0, 8)` | `(ram, 0xdc68c0, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7c271c` | **INDIRECT** | `(ram, 0xdc69c0, 8)` | `(ram, 0xdc69c0, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7c271c` | **INDIRECT** | `(ram, 0xdc69c8, 8)` | `(ram, 0xdc69c8, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7c271c` | **INDIRECT** | `(ram, 0xdc69d0, 8)` | `(ram, 0xdc69d0, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7c2728` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000079, 8)` | Direct function call |
| 19 | `0x7c2728` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7c2728` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7c2728` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7c2728` | **INDIRECT** | `(ram, 0xdc4cf0, 4)` | `(ram, 0xdc4cf0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7c2728` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7c2728` | **INDIRECT** | `(ram, 0xdc63d8, 8)` | `(ram, 0xdc63d8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7c2728` | **INDIRECT** | `(ram, 0xdc63e0, 8)` | `(ram, 0xdc63e0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7c2728` | **INDIRECT** | `(ram, 0xdc63e8, 8)` | `(ram, 0xdc63e8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7c2728` | **INDIRECT** | `(ram, 0xdc63f0, 8)` | `(ram, 0xdc63f0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7c2728` | **INDIRECT** | `(ram, 0xdc63f8, 8)` | `(ram, 0xdc63f8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7c2728` | **INDIRECT** | `(ram, 0xdc6400, 8)` | `(ram, 0xdc6400, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7c2728` | **INDIRECT** | `(ram, 0xdc6408, 2)` | `(ram, 0xdc6408, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7c2728` | **INDIRECT** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7c2728` | **INDIRECT** | `(ram, 0xdc68c0, 8)` | `(ram, 0xdc68c0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7c2728` | **INDIRECT** | `(ram, 0xdc69c0, 8)` | `(ram, 0xdc69c0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7c2728` | **INDIRECT** | `(ram, 0xdc69c8, 8)` | `(ram, 0xdc69c8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7c2728` | **INDIRECT** | `(ram, 0xdc69d0, 8)` | `(ram, 0xdc69d0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7c2728` | **COPY** | `(unique, 0x10000079, 8)` | `(const, 0x845969, 8)` | Direct copy/assignment of a value |
| 37 | `0x7c2730` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 38 | `0x7c2730` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7c2730` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7c2730` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7c2730` | **INDIRECT** | `(ram, 0xdc4cf0, 4)` | `(ram, 0xdc4cf0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7c2730` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7c2730` | **INDIRECT** | `(ram, 0xdc63d8, 8)` | `(ram, 0xdc63d8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7c2730` | **INDIRECT** | `(ram, 0xdc63e0, 8)` | `(ram, 0xdc63e0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7c2730` | **INDIRECT** | `(ram, 0xdc63e8, 8)` | `(ram, 0xdc63e8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7c2730` | **INDIRECT** | `(ram, 0xdc63f0, 8)` | `(ram, 0xdc63f0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7c2730` | **INDIRECT** | `(ram, 0xdc63f8, 8)` | `(ram, 0xdc63f8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7c2730` | **INDIRECT** | `(ram, 0xdc6400, 8)` | `(ram, 0xdc6400, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7c2730` | **INDIRECT** | `(ram, 0xdc6408, 2)` | `(ram, 0xdc6408, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7c2730` | **INDIRECT** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7c2730` | **INDIRECT** | `(ram, 0xdc68c0, 8)` | `(ram, 0xdc68c0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7c2730` | **INDIRECT** | `(ram, 0xdc69c0, 8)` | `(ram, 0xdc69c0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7c2730` | **INDIRECT** | `(ram, 0xdc69c8, 8)` | `(ram, 0xdc69c8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7c2730` | **INDIRECT** | `(ram, 0xdc69d0, 8)` | `(ram, 0xdc69d0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7c2740` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x100000b1, 8), (const, 0x0, 8)` | Direct function call |
| 56 | `0x7c2740` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7c2740` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7c2740` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7c2740` | **INDIRECT** | `(ram, 0xdc4cf0, 4)` | `(ram, 0xdc4cf0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7c2740` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7c2740` | **INDIRECT** | `(ram, 0xdc63d8, 8)` | `(ram, 0xdc63d8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7c2740` | **INDIRECT** | `(ram, 0xdc63e0, 8)` | `(ram, 0xdc63e0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7c2740` | **INDIRECT** | `(ram, 0xdc63e8, 8)` | `(ram, 0xdc63e8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7c2740` | **INDIRECT** | `(ram, 0xdc63f0, 8)` | `(ram, 0xdc63f0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7c2740` | **INDIRECT** | `(ram, 0xdc63f8, 8)` | `(ram, 0xdc63f8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7c2740` | **INDIRECT** | `(ram, 0xdc6400, 8)` | `(ram, 0xdc6400, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7c2740` | **INDIRECT** | `(ram, 0xdc6408, 2)` | `(ram, 0xdc6408, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7c2740` | **INDIRECT** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7c2740` | **INDIRECT** | `(ram, 0xdc68c0, 8)` | `(ram, 0xdc68c0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7c2740` | **INDIRECT** | `(ram, 0xdc69c0, 8)` | `(ram, 0xdc69c0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7c2740` | **INDIRECT** | `(ram, 0xdc69c8, 8)` | `(ram, 0xdc69c8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7c2740` | **INDIRECT** | `(ram, 0xdc69d0, 8)` | `(ram, 0xdc69d0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7c2740` | **COPY** | `(unique, 0x10000081, 8)` | `(const, 0x86343c, 8)` | Direct copy/assignment of a value |
| 74 | `0x7c2740` | **CAST** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 75 | `0x7c275c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x100000b9, 8), (const, 0x0, 8)` | Direct function call |
| 76 | `0x7c275c` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(register, 0x4000, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7c275c` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7c275c` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7c275c` | **INDIRECT** | `(ram, 0xdc4cf0, 4)` | `(ram, 0xdc4cf0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7c275c` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7c275c` | **INDIRECT** | `(ram, 0xdc63d8, 8)` | `(ram, 0xdc63d8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7c275c` | **INDIRECT** | `(ram, 0xdc63e0, 8)` | `(ram, 0xdc63e0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7c275c` | **INDIRECT** | `(ram, 0xdc63e8, 8)` | `(ram, 0xdc63e8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7c275c` | **INDIRECT** | `(ram, 0xdc63f0, 8)` | `(ram, 0xdc63f0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7c275c` | **INDIRECT** | `(ram, 0xdc63f8, 8)` | `(ram, 0xdc63f8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7c275c` | **INDIRECT** | `(ram, 0xdc6400, 8)` | `(ram, 0xdc6400, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7c275c` | **INDIRECT** | `(ram, 0xdc6408, 2)` | `(ram, 0xdc6408, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7c275c` | **INDIRECT** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7c275c` | **INDIRECT** | `(ram, 0xdc68c0, 8)` | `(ram, 0xdc68c0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7c275c` | **INDIRECT** | `(ram, 0xdc69c0, 8)` | `(ram, 0xdc69c0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7c275c` | **INDIRECT** | `(ram, 0xdc69c8, 8)` | `(ram, 0xdc69c8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7c275c` | **INDIRECT** | `(ram, 0xdc69d0, 8)` | `(ram, 0xdc69d0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7c275c` | **COPY** | `(unique, 0x10000089, 8)` | `(const, 0x863443, 8)` | Direct copy/assignment of a value |
| 94 | `0x7c275c` | **CAST** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 95 | `0x7c2774` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x100000c1, 8), (unique, 0x100000c9, 8)` | Direct function call |
| 96 | `0x7c2774` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7c2774` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(register, 0x4000, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7c2774` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7c2774` | **INDIRECT** | `(ram, 0xdc4cf0, 4)` | `(ram, 0xdc4cf0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7c2774` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7c2774` | **INDIRECT** | `(ram, 0xdc63d8, 8)` | `(ram, 0xdc63d8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7c2774` | **INDIRECT** | `(ram, 0xdc63e0, 8)` | `(ram, 0xdc63e0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7c2774` | **INDIRECT** | `(ram, 0xdc63e8, 8)` | `(ram, 0xdc63e8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7c2774` | **INDIRECT** | `(ram, 0xdc63f0, 8)` | `(ram, 0xdc63f0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7c2774` | **INDIRECT** | `(ram, 0xdc63f8, 8)` | `(ram, 0xdc63f8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7c2774` | **INDIRECT** | `(ram, 0xdc6400, 8)` | `(ram, 0xdc6400, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7c2774` | **INDIRECT** | `(ram, 0xdc6408, 2)` | `(ram, 0xdc6408, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7c2774` | **INDIRECT** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7c2774` | **INDIRECT** | `(ram, 0xdc68c0, 8)` | `(ram, 0xdc68c0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7c2774` | **INDIRECT** | `(ram, 0xdc69c0, 8)` | `(ram, 0xdc69c0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7c2774` | **INDIRECT** | `(ram, 0xdc69c8, 8)` | `(ram, 0xdc69c8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7c2774` | **INDIRECT** | `(ram, 0xdc69d0, 8)` | `(ram, 0xdc69d0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7c2774` | **COPY** | `(unique, 0x10000091, 8)` | `(const, 0x86344f, 8)` | Direct copy/assignment of a value |
| 114 | `0x7c2774` | **COPY** | `(unique, 0x10000099, 8)` | `(const, 0x863455, 8)` | Direct copy/assignment of a value |
| 115 | `0x7c2774` | **CAST** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 116 | `0x7c2774` | **CAST** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 117 | `0x7c2794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x100000d1, 8), (unique, 0x100000d9, 8)` | Direct function call |
| 118 | `0x7c2794` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7c2794` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7c2794` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(register, 0x4000, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7c2794` | **INDIRECT** | `(ram, 0xdc4cf0, 4)` | `(ram, 0xdc4cf0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7c2794` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7c2794` | **INDIRECT** | `(ram, 0xdc63d8, 8)` | `(ram, 0xdc63d8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7c2794` | **INDIRECT** | `(ram, 0xdc63e0, 8)` | `(ram, 0xdc63e0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7c2794` | **INDIRECT** | `(ram, 0xdc63e8, 8)` | `(ram, 0xdc63e8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7c2794` | **INDIRECT** | `(ram, 0xdc63f0, 8)` | `(ram, 0xdc63f0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7c2794` | **INDIRECT** | `(ram, 0xdc63f8, 8)` | `(ram, 0xdc63f8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7c2794` | **INDIRECT** | `(ram, 0xdc6400, 8)` | `(ram, 0xdc6400, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7c2794` | **INDIRECT** | `(ram, 0xdc6408, 2)` | `(ram, 0xdc6408, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7c2794` | **INDIRECT** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7c2794` | **INDIRECT** | `(ram, 0xdc68c0, 8)` | `(ram, 0xdc68c0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7c2794` | **INDIRECT** | `(ram, 0xdc69c0, 8)` | `(ram, 0xdc69c0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7c2794` | **INDIRECT** | `(ram, 0xdc69c8, 8)` | `(ram, 0xdc69c8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7c2794` | **INDIRECT** | `(ram, 0xdc69d0, 8)` | `(ram, 0xdc69d0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7c2794` | **COPY** | `(unique, 0x100000a1, 8)` | `(const, 0x86345c, 8)` | Direct copy/assignment of a value |
| 136 | `0x7c2794` | **COPY** | `(unique, 0x100000a9, 8)` | `(const, 0x863466, 8)` | Direct copy/assignment of a value |
| 137 | `0x7c2794` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 138 | `0x7c2794` | **CAST** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 139 | `0x7c27a4` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 140 | `0x7c27a4` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7c27a4` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7c27a4` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7c27a4` | **INDIRECT** | `(ram, 0xdc4cf0, 4)` | `(ram, 0xdc4cf0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7c27a4` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(register, 0x4000, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7c27a4` | **INDIRECT** | `(ram, 0xdc63d8, 8)` | `(ram, 0xdc63d8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7c27a4` | **INDIRECT** | `(ram, 0xdc63e0, 8)` | `(ram, 0xdc63e0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7c27a4` | **INDIRECT** | `(ram, 0xdc63e8, 8)` | `(ram, 0xdc63e8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7c27a4` | **INDIRECT** | `(ram, 0xdc63f0, 8)` | `(ram, 0xdc63f0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7c27a4` | **INDIRECT** | `(ram, 0xdc63f8, 8)` | `(ram, 0xdc63f8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7c27a4` | **INDIRECT** | `(ram, 0xdc6400, 8)` | `(ram, 0xdc6400, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7c27a4` | **INDIRECT** | `(ram, 0xdc6408, 2)` | `(ram, 0xdc6408, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7c27a4` | **INDIRECT** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7c27a4` | **INDIRECT** | `(ram, 0xdc68c0, 8)` | `(ram, 0xdc68c0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7c27a4` | **INDIRECT** | `(ram, 0xdc69c0, 8)` | `(ram, 0xdc69c0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7c27a4` | **INDIRECT** | `(ram, 0xdc69c8, 8)` | `(ram, 0xdc69c8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7c27a4` | **INDIRECT** | `(ram, 0xdc69d0, 8)` | `(ram, 0xdc69d0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7c27b0` | **COPY** | `(ram, 0xdc4cf0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x7c27b4` | **CALL** | `` | `(ram, 0x7c2808, 8)` | Direct function call |
| 159 | `0x7c27b4` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7c27b4` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7c27b4` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7c27b4` | **INDIRECT** | `(ram, 0xdc4cf0, 4)` | `(ram, 0xdc4cf0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7c27b4` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7c27b4` | **INDIRECT** | `(ram, 0xdc63d8, 8)` | `(ram, 0xdc63d8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7c27b4` | **INDIRECT** | `(ram, 0xdc63e0, 8)` | `(ram, 0xdc63e0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7c27b4` | **INDIRECT** | `(ram, 0xdc63e8, 8)` | `(ram, 0xdc63e8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7c27b4` | **INDIRECT** | `(ram, 0xdc63f0, 8)` | `(ram, 0xdc63f0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7c27b4` | **INDIRECT** | `(ram, 0xdc63f8, 8)` | `(ram, 0xdc63f8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7c27b4` | **INDIRECT** | `(ram, 0xdc6400, 8)` | `(ram, 0xdc6400, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7c27b4` | **INDIRECT** | `(ram, 0xdc6408, 2)` | `(ram, 0xdc6408, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7c27b4` | **INDIRECT** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7c27b4` | **INDIRECT** | `(ram, 0xdc68c0, 8)` | `(ram, 0xdc68c0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7c27b4` | **INDIRECT** | `(ram, 0xdc69c0, 8)` | `(ram, 0xdc69c0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7c27b4` | **INDIRECT** | `(ram, 0xdc69c8, 8)` | `(ram, 0xdc69c8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7c27b4` | **INDIRECT** | `(ram, 0xdc69d0, 8)` | `(ram, 0xdc69d0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7c27e4` | **PIECE** | `(ram, 0xdc69c8, 8)` | `(ram, 0xdc69cc, 4), (ram, 0xdc69c8, 4)` | Concatenate two values into a larger one |
| 177 | `0x7c27e4` | **COPY** | `(ram, 0xdc69c8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 178 | `0x7c27e4` | **COPY** | `(ram, 0xdc69cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 179 | `0x7c27e4` | **PIECE** | `(ram, 0xdc69c0, 8)` | `(ram, 0xdc69c4, 4), (ram, 0xdc69c0, 4)` | Concatenate two values into a larger one |
| 180 | `0x7c27e4` | **COPY** | `(ram, 0xdc69c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 181 | `0x7c27e4` | **COPY** | `(ram, 0xdc69c4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 182 | `0x7c27e8` | **PIECE** | `(ram, 0xdc69d0, 8)` | `(ram, 0xdc69d4, 4), (ram, 0xdc69d0, 4)` | Concatenate two values into a larger one |
| 183 | `0x7c27e8` | **COPY** | `(ram, 0xdc69d0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 184 | `0x7c27e8` | **COPY** | `(ram, 0xdc69d4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 185 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63f6, 2)` | `(ram, 0xdc63f7, 1), (ram, 0xdc63f6, 1)` | Concatenate two values into a larger one |
| 186 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63f5, 3)` | `(ram, 0xdc63f6, 2), (ram, 0xdc63f5, 1)` | Concatenate two values into a larger one |
| 187 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63f4, 4)` | `(ram, 0xdc63f5, 3), (ram, 0xdc63f4, 1)` | Concatenate two values into a larger one |
| 188 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63f3, 5)` | `(ram, 0xdc63f4, 4), (ram, 0xdc63f3, 1)` | Concatenate two values into a larger one |
| 189 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63f2, 6)` | `(ram, 0xdc63f3, 5), (ram, 0xdc63f2, 1)` | Concatenate two values into a larger one |
| 190 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63f1, 7)` | `(ram, 0xdc63f2, 6), (ram, 0xdc63f1, 1)` | Concatenate two values into a larger one |
| 191 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63f0, 8)` | `(ram, 0xdc63f1, 7), (ram, 0xdc63f0, 1)` | Concatenate two values into a larger one |
| 192 | `0x7c27ec` | **COPY** | `(ram, 0xdc63f0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 193 | `0x7c27ec` | **COPY** | `(ram, 0xdc63f1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 194 | `0x7c27ec` | **COPY** | `(ram, 0xdc63f2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 195 | `0x7c27ec` | **COPY** | `(ram, 0xdc63f3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 196 | `0x7c27ec` | **COPY** | `(ram, 0xdc63f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 197 | `0x7c27ec` | **COPY** | `(ram, 0xdc63f5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 198 | `0x7c27ec` | **COPY** | `(ram, 0xdc63f6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 199 | `0x7c27ec` | **COPY** | `(ram, 0xdc63f7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 200 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63ee, 2)` | `(ram, 0xdc63ef, 1), (ram, 0xdc63ee, 1)` | Concatenate two values into a larger one |
| 201 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63ed, 3)` | `(ram, 0xdc63ee, 2), (ram, 0xdc63ed, 1)` | Concatenate two values into a larger one |
| 202 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63ec, 4)` | `(ram, 0xdc63ed, 3), (ram, 0xdc63ec, 1)` | Concatenate two values into a larger one |
| 203 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63eb, 5)` | `(ram, 0xdc63ec, 4), (ram, 0xdc63eb, 1)` | Concatenate two values into a larger one |
| 204 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63ea, 6)` | `(ram, 0xdc63eb, 5), (ram, 0xdc63ea, 1)` | Concatenate two values into a larger one |
| 205 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63e9, 7)` | `(ram, 0xdc63ea, 6), (ram, 0xdc63e9, 1)` | Concatenate two values into a larger one |
| 206 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63e8, 8)` | `(ram, 0xdc63e9, 7), (ram, 0xdc63e8, 1)` | Concatenate two values into a larger one |
| 207 | `0x7c27ec` | **COPY** | `(ram, 0xdc63e8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 208 | `0x7c27ec` | **COPY** | `(ram, 0xdc63e9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 209 | `0x7c27ec` | **COPY** | `(ram, 0xdc63ea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 210 | `0x7c27ec` | **COPY** | `(ram, 0xdc63eb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 211 | `0x7c27ec` | **COPY** | `(ram, 0xdc63ec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 212 | `0x7c27ec` | **COPY** | `(ram, 0xdc63ed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 213 | `0x7c27ec` | **COPY** | `(ram, 0xdc63ee, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 214 | `0x7c27ec` | **COPY** | `(ram, 0xdc63ef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 215 | `0x7c27ec` | **PIECE** | `(ram, 0xdc6406, 2)` | `(ram, 0xdc6407, 1), (ram, 0xdc6406, 1)` | Concatenate two values into a larger one |
| 216 | `0x7c27ec` | **PIECE** | `(ram, 0xdc6405, 3)` | `(ram, 0xdc6406, 2), (ram, 0xdc6405, 1)` | Concatenate two values into a larger one |
| 217 | `0x7c27ec` | **PIECE** | `(ram, 0xdc6404, 4)` | `(ram, 0xdc6405, 3), (ram, 0xdc6404, 1)` | Concatenate two values into a larger one |
| 218 | `0x7c27ec` | **PIECE** | `(ram, 0xdc6403, 5)` | `(ram, 0xdc6404, 4), (ram, 0xdc6403, 1)` | Concatenate two values into a larger one |
| 219 | `0x7c27ec` | **PIECE** | `(ram, 0xdc6402, 6)` | `(ram, 0xdc6403, 5), (ram, 0xdc6402, 1)` | Concatenate two values into a larger one |
| 220 | `0x7c27ec` | **PIECE** | `(ram, 0xdc6401, 7)` | `(ram, 0xdc6402, 6), (ram, 0xdc6401, 1)` | Concatenate two values into a larger one |
| 221 | `0x7c27ec` | **PIECE** | `(ram, 0xdc6400, 8)` | `(ram, 0xdc6401, 7), (ram, 0xdc6400, 1)` | Concatenate two values into a larger one |
| 222 | `0x7c27ec` | **COPY** | `(ram, 0xdc6400, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 223 | `0x7c27ec` | **COPY** | `(ram, 0xdc6401, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 224 | `0x7c27ec` | **COPY** | `(ram, 0xdc6402, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 225 | `0x7c27ec` | **COPY** | `(ram, 0xdc6403, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 226 | `0x7c27ec` | **COPY** | `(ram, 0xdc6404, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 227 | `0x7c27ec` | **COPY** | `(ram, 0xdc6405, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 228 | `0x7c27ec` | **COPY** | `(ram, 0xdc6406, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 229 | `0x7c27ec` | **COPY** | `(ram, 0xdc6407, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 230 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63fe, 2)` | `(ram, 0xdc63ff, 1), (ram, 0xdc63fe, 1)` | Concatenate two values into a larger one |
| 231 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63fd, 3)` | `(ram, 0xdc63fe, 2), (ram, 0xdc63fd, 1)` | Concatenate two values into a larger one |
| 232 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63fc, 4)` | `(ram, 0xdc63fd, 3), (ram, 0xdc63fc, 1)` | Concatenate two values into a larger one |
| 233 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63fb, 5)` | `(ram, 0xdc63fc, 4), (ram, 0xdc63fb, 1)` | Concatenate two values into a larger one |
| 234 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63fa, 6)` | `(ram, 0xdc63fb, 5), (ram, 0xdc63fa, 1)` | Concatenate two values into a larger one |
| 235 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63f9, 7)` | `(ram, 0xdc63fa, 6), (ram, 0xdc63f9, 1)` | Concatenate two values into a larger one |
| 236 | `0x7c27ec` | **PIECE** | `(ram, 0xdc63f8, 8)` | `(ram, 0xdc63f9, 7), (ram, 0xdc63f8, 1)` | Concatenate two values into a larger one |
| 237 | `0x7c27ec` | **COPY** | `(ram, 0xdc63f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 238 | `0x7c27ec` | **COPY** | `(ram, 0xdc63f9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 239 | `0x7c27ec` | **COPY** | `(ram, 0xdc63fa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 240 | `0x7c27ec` | **COPY** | `(ram, 0xdc63fb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 241 | `0x7c27ec` | **COPY** | `(ram, 0xdc63fc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 242 | `0x7c27ec` | **COPY** | `(ram, 0xdc63fd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 243 | `0x7c27ec` | **COPY** | `(ram, 0xdc63fe, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 244 | `0x7c27ec` | **COPY** | `(ram, 0xdc63ff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 245 | `0x7c27f0` | **PIECE** | `(ram, 0xdc63e6, 2)` | `(ram, 0xdc63e7, 1), (ram, 0xdc63e6, 1)` | Concatenate two values into a larger one |
| 246 | `0x7c27f0` | **PIECE** | `(ram, 0xdc63e5, 3)` | `(ram, 0xdc63e6, 2), (ram, 0xdc63e5, 1)` | Concatenate two values into a larger one |
| 247 | `0x7c27f0` | **PIECE** | `(ram, 0xdc63e4, 4)` | `(ram, 0xdc63e5, 3), (ram, 0xdc63e4, 1)` | Concatenate two values into a larger one |
| 248 | `0x7c27f0` | **PIECE** | `(ram, 0xdc63e3, 5)` | `(ram, 0xdc63e4, 4), (ram, 0xdc63e3, 1)` | Concatenate two values into a larger one |
| 249 | `0x7c27f0` | **PIECE** | `(ram, 0xdc63e2, 6)` | `(ram, 0xdc63e3, 5), (ram, 0xdc63e2, 1)` | Concatenate two values into a larger one |
| 250 | `0x7c27f0` | **PIECE** | `(ram, 0xdc63e1, 7)` | `(ram, 0xdc63e2, 6), (ram, 0xdc63e1, 1)` | Concatenate two values into a larger one |
| 251 | `0x7c27f0` | **PIECE** | `(ram, 0xdc63e0, 8)` | `(ram, 0xdc63e1, 7), (ram, 0xdc63e0, 1)` | Concatenate two values into a larger one |
| 252 | `0x7c27f0` | **COPY** | `(ram, 0xdc63e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 253 | `0x7c27f0` | **COPY** | `(ram, 0xdc63e1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 254 | `0x7c27f0` | **COPY** | `(ram, 0xdc63e2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 255 | `0x7c27f0` | **COPY** | `(ram, 0xdc63e3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 256 | `0x7c27f0` | **COPY** | `(ram, 0xdc63e4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 257 | `0x7c27f0` | **COPY** | `(ram, 0xdc63e5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 258 | `0x7c27f0` | **COPY** | `(ram, 0xdc63e6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 259 | `0x7c27f0` | **COPY** | `(ram, 0xdc63e7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 260 | `0x7c27f0` | **PIECE** | `(ram, 0xdc63de, 2)` | `(ram, 0xdc63df, 1), (ram, 0xdc63de, 1)` | Concatenate two values into a larger one |
| 261 | `0x7c27f0` | **PIECE** | `(ram, 0xdc63dd, 3)` | `(ram, 0xdc63de, 2), (ram, 0xdc63dd, 1)` | Concatenate two values into a larger one |
| 262 | `0x7c27f0` | **PIECE** | `(ram, 0xdc63dc, 4)` | `(ram, 0xdc63dd, 3), (ram, 0xdc63dc, 1)` | Concatenate two values into a larger one |
| 263 | `0x7c27f0` | **PIECE** | `(ram, 0xdc63db, 5)` | `(ram, 0xdc63dc, 4), (ram, 0xdc63db, 1)` | Concatenate two values into a larger one |
| 264 | `0x7c27f0` | **PIECE** | `(ram, 0xdc63da, 6)` | `(ram, 0xdc63db, 5), (ram, 0xdc63da, 1)` | Concatenate two values into a larger one |
| 265 | `0x7c27f0` | **PIECE** | `(ram, 0xdc63d9, 7)` | `(ram, 0xdc63da, 6), (ram, 0xdc63d9, 1)` | Concatenate two values into a larger one |
| 266 | `0x7c27f0` | **PIECE** | `(ram, 0xdc63d8, 8)` | `(ram, 0xdc63d9, 7), (ram, 0xdc63d8, 1)` | Concatenate two values into a larger one |
| 267 | `0x7c27f0` | **COPY** | `(ram, 0xdc63d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 268 | `0x7c27f0` | **COPY** | `(ram, 0xdc63d9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 269 | `0x7c27f0` | **COPY** | `(ram, 0xdc63da, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 270 | `0x7c27f0` | **COPY** | `(ram, 0xdc63db, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 271 | `0x7c27f0` | **COPY** | `(ram, 0xdc63dc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 272 | `0x7c27f0` | **COPY** | `(ram, 0xdc63dd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 273 | `0x7c27f0` | **COPY** | `(ram, 0xdc63de, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 274 | `0x7c27f0` | **COPY** | `(ram, 0xdc63df, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 275 | `0x7c27f4` | **PIECE** | `(ram, 0xdc6408, 2)` | `(ram, 0xdc6409, 1), (ram, 0xdc6408, 1)` | Concatenate two values into a larger one |
| 276 | `0x7c27f4` | **COPY** | `(ram, 0xdc6408, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 277 | `0x7c27f4` | **COPY** | `(ram, 0xdc6409, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 278 | `0x7c27f8` | **COPY** | `(ram, 0xdc68bc, 4)` | `(const, 0x3d75c28f, 4)` | Direct copy/assignment of a value |
| 279 | `0x7c27fc` | **PIECE** | `(ram, 0xdc68c0, 8)` | `(ram, 0xdc68c4, 4), (ram, 0xdc68c0, 4)` | Concatenate two values into a larger one |
| 280 | `0x7c27fc` | **COPY** | `(ram, 0xdc68c0, 4)` | `(const, 0x3d75c28f, 4)` | Direct copy/assignment of a value |
| 281 | `0x7c27fc` | **COPY** | `(ram, 0xdc68c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 282 | `0x7c2804` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 283 | `0x7c2804` | **COPY** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8)` | Direct copy/assignment of a value |
| 284 | `0x7c2804` | **COPY** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8)` | Direct copy/assignment of a value |
| 285 | `0x7c2804` | **COPY** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8)` | Direct copy/assignment of a value |
| 286 | `0x7c2804` | **COPY** | `(ram, 0xdc4cf0, 4)` | `(ram, 0xdc4cf0, 4)` | Direct copy/assignment of a value |
| 287 | `0x7c2804` | **COPY** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8)` | Direct copy/assignment of a value |
| 288 | `0x7c2804` | **COPY** | `(ram, 0xdc63d8, 8)` | `(ram, 0xdc63d8, 8)` | Direct copy/assignment of a value |
| 289 | `0x7c2804` | **COPY** | `(ram, 0xdc63e0, 8)` | `(ram, 0xdc63e0, 8)` | Direct copy/assignment of a value |
| 290 | `0x7c2804` | **COPY** | `(ram, 0xdc63e8, 8)` | `(ram, 0xdc63e8, 8)` | Direct copy/assignment of a value |
| 291 | `0x7c2804` | **COPY** | `(ram, 0xdc63f0, 8)` | `(ram, 0xdc63f0, 8)` | Direct copy/assignment of a value |
| 292 | `0x7c2804` | **COPY** | `(ram, 0xdc63f8, 8)` | `(ram, 0xdc63f8, 8)` | Direct copy/assignment of a value |
| 293 | `0x7c2804` | **COPY** | `(ram, 0xdc6400, 8)` | `(ram, 0xdc6400, 8)` | Direct copy/assignment of a value |
| 294 | `0x7c2804` | **COPY** | `(ram, 0xdc6408, 2)` | `(ram, 0xdc6408, 2)` | Direct copy/assignment of a value |
| 295 | `0x7c2804` | **COPY** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4)` | Direct copy/assignment of a value |
| 296 | `0x7c2804` | **COPY** | `(ram, 0xdc68c0, 8)` | `(ram, 0xdc68c0, 8)` | Direct copy/assignment of a value |
| 297 | `0x7c2804` | **COPY** | `(ram, 0xdc69c0, 8)` | `(ram, 0xdc69c0, 8)` | Direct copy/assignment of a value |
| 298 | `0x7c2804` | **COPY** | `(ram, 0xdc69c8, 8)` | `(ram, 0xdc69c8, 8)` | Direct copy/assignment of a value |
| 299 | `0x7c2804` | **COPY** | `(ram, 0xdc69d0, 8)` | `(ram, 0xdc69d0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 27 | 30 | 3 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 602 | Edges: 601

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c2710 | — |
| stmt_0 | StmtNode | call | 0x7c271c | 0 |
| expr_1 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c271c | 1 |
| expr_3 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c271c | 2 |
| expr_5 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c271c | 3 |
| expr_7 | ExprNode | (ram, 0xdc4ce8, 8) (ram, 0xdc4ce8, 8), (const, 0x11, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c271c | 4 |
| expr_9 | ExprNode | (ram, 0xdc4cf0, 4) (ram, 0xdc4cf0, 4), (const, 0x11, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c271c | 5 |
| expr_11 | ExprNode | (ram, 0xdc6240, 8) (ram, 0xdc6240, 8), (const, 0x11, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c271c | 6 |
| expr_13 | ExprNode | (ram, 0xdc63d8, 8) (ram, 0xdc63d8, 8), (const, 0x11, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c271c | 7 |
| expr_15 | ExprNode | (ram, 0xdc63e0, 8) (ram, 0xdc63e0, 8), (const, 0x11, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c271c | 8 |
| expr_17 | ExprNode | (ram, 0xdc63e8, 8) (ram, 0xdc63e8, 8), (const, 0x11, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c271c | 9 |
| expr_19 | ExprNode | (ram, 0xdc63f0, 8) (ram, 0xdc63f0, 8), (const, 0x11, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c271c | 10 |
| expr_21 | ExprNode | (ram, 0xdc63f8, 8) (ram, 0xdc63f8, 8), (const, 0x11, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c271c | 11 |
| expr_23 | ExprNode | (ram, 0xdc6400, 8) (ram, 0xdc6400, 8), (const, 0x11, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c271c | 12 |
| expr_25 | ExprNode | (ram, 0xdc6408, 2) (ram, 0xdc6408, 2), (const, 0x11, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c271c | 13 |
| expr_27 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4), (const, 0x11, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c271c | 14 |
| expr_29 | ExprNode | (ram, 0xdc68c0, 8) (ram, 0xdc68c0, 8), (const, 0x11, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c271c | 15 |
| expr_31 | ExprNode | (ram, 0xdc69c0, 8) (ram, 0xdc69c0, 8), (const, 0x11, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c271c | 16 |
| expr_33 | ExprNode | (ram, 0xdc69c8, 8) (ram, 0xdc69c8, 8), (const, 0x11, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c271c | 17 |
| expr_35 | ExprNode | (ram, 0xdc69d0, 8) (ram, 0xdc69d0, 8), (const, 0x11, 4) | — | — |
| stmt_36 | StmtNode | call | 0x7c2728 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x10000079, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c2728 | 19 |
| expr_39 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x1b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c2728 | 20 |
| expr_41 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x1b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c2728 | 21 |
| expr_43 | ExprNode | (ram, 0xdc4ce8, 8) (ram, 0xdc4ce8, 8), (const, 0x1b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c2728 | 22 |
| expr_45 | ExprNode | (ram, 0xdc4cf0, 4) (ram, 0xdc4cf0, 4), (const, 0x1b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c2728 | 23 |
| expr_47 | ExprNode | (ram, 0xdc6240, 8) (ram, 0xdc6240, 8), (const, 0x1b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c2728 | 24 |
| expr_49 | ExprNode | (ram, 0xdc63d8, 8) (ram, 0xdc63d8, 8), (const, 0x1b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c2728 | 25 |
| expr_51 | ExprNode | (ram, 0xdc63e0, 8) (ram, 0xdc63e0, 8), (const, 0x1b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c2728 | 26 |
| expr_53 | ExprNode | (ram, 0xdc63e8, 8) (ram, 0xdc63e8, 8), (const, 0x1b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c2728 | 27 |
| expr_55 | ExprNode | (ram, 0xdc63f0, 8) (ram, 0xdc63f0, 8), (const, 0x1b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c2728 | 28 |
| expr_57 | ExprNode | (ram, 0xdc63f8, 8) (ram, 0xdc63f8, 8), (const, 0x1b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c2728 | 29 |
| expr_59 | ExprNode | (ram, 0xdc6400, 8) (ram, 0xdc6400, 8), (const, 0x1b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c2728 | 30 |
| expr_61 | ExprNode | (ram, 0xdc6408, 2) (ram, 0xdc6408, 2), (const, 0x1b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c2728 | 31 |
| expr_63 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4), (const, 0x1b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c2728 | 32 |
| expr_65 | ExprNode | (ram, 0xdc68c0, 8) (ram, 0xdc68c0, 8), (const, 0x1b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c2728 | 33 |
| expr_67 | ExprNode | (ram, 0xdc69c0, 8) (ram, 0xdc69c0, 8), (const, 0x1b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c2728 | 34 |
| expr_69 | ExprNode | (ram, 0xdc69c8, 8) (ram, 0xdc69c8, 8), (const, 0x1b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c2728 | 35 |
| expr_71 | ExprNode | (ram, 0xdc69d0, 8) (ram, 0xdc69d0, 8), (const, 0x1b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c2728 | 36 |
| expr_73 | ExprNode | (unique, 0x10000079, 8) (const, 0x845969, 8) | — | — |
| stmt_74 | StmtNode | call | 0x7c2730 | 37 |
| expr_75 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c2730 | 38 |
| expr_77 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x1e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c2730 | 39 |
| expr_79 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x1e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c2730 | 40 |
| expr_81 | ExprNode | (ram, 0xdc4ce8, 8) (ram, 0xdc4ce8, 8), (const, 0x1e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c2730 | 41 |
| expr_83 | ExprNode | (ram, 0xdc4cf0, 4) (ram, 0xdc4cf0, 4), (const, 0x1e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c2730 | 42 |
| expr_85 | ExprNode | (ram, 0xdc6240, 8) (ram, 0xdc6240, 8), (const, 0x1e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c2730 | 43 |
| expr_87 | ExprNode | (ram, 0xdc63d8, 8) (ram, 0xdc63d8, 8), (const, 0x1e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c2730 | 44 |
| expr_89 | ExprNode | (ram, 0xdc63e0, 8) (ram, 0xdc63e0, 8), (const, 0x1e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c2730 | 45 |
| expr_91 | ExprNode | (ram, 0xdc63e8, 8) (ram, 0xdc63e8, 8), (const, 0x1e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c2730 | 46 |
| expr_93 | ExprNode | (ram, 0xdc63f0, 8) (ram, 0xdc63f0, 8), (const, 0x1e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c2730 | 47 |
| expr_95 | ExprNode | (ram, 0xdc63f8, 8) (ram, 0xdc63f8, 8), (const, 0x1e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c2730 | 48 |
| expr_97 | ExprNode | (ram, 0xdc6400, 8) (ram, 0xdc6400, 8), (const, 0x1e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c2730 | 49 |
| expr_99 | ExprNode | (ram, 0xdc6408, 2) (ram, 0xdc6408, 2), (const, 0x1e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c2730 | 50 |
| expr_101 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4), (const, 0x1e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c2730 | 51 |
| expr_103 | ExprNode | (ram, 0xdc68c0, 8) (ram, 0xdc68c0, 8), (const, 0x1e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c2730 | 52 |
| expr_105 | ExprNode | (ram, 0xdc69c0, 8) (ram, 0xdc69c0, 8), (const, 0x1e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c2730 | 53 |
| expr_107 | ExprNode | (ram, 0xdc69c8, 8) (ram, 0xdc69c8, 8), (const, 0x1e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c2730 | 54 |
| expr_109 | ExprNode | (ram, 0xdc69d0, 8) (ram, 0xdc69d0, 8), (const, 0x1e, 4) | — | — |
| stmt_110 | StmtNode | call | 0x7c2740 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x100000b1, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | assignment | 0x7c2740 | 56 |
| expr_113 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x29, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c2740 | 57 |
| expr_115 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x29, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c2740 | 58 |
| expr_117 | ExprNode | (ram, 0xdc4ce8, 8) (ram, 0xdc4ce8, 8), (const, 0x29, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c2740 | 59 |
| expr_119 | ExprNode | (ram, 0xdc4cf0, 4) (ram, 0xdc4cf0, 4), (const, 0x29, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c2740 | 60 |
| expr_121 | ExprNode | (ram, 0xdc6240, 8) (ram, 0xdc6240, 8), (const, 0x29, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c2740 | 61 |
| expr_123 | ExprNode | (ram, 0xdc63d8, 8) (ram, 0xdc63d8, 8), (const, 0x29, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c2740 | 62 |
| expr_125 | ExprNode | (ram, 0xdc63e0, 8) (ram, 0xdc63e0, 8), (const, 0x29, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c2740 | 63 |
| expr_127 | ExprNode | (ram, 0xdc63e8, 8) (ram, 0xdc63e8, 8), (const, 0x29, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c2740 | 64 |
| expr_129 | ExprNode | (ram, 0xdc63f0, 8) (ram, 0xdc63f0, 8), (const, 0x29, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c2740 | 65 |
| expr_131 | ExprNode | (ram, 0xdc63f8, 8) (ram, 0xdc63f8, 8), (const, 0x29, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c2740 | 66 |
| expr_133 | ExprNode | (ram, 0xdc6400, 8) (ram, 0xdc6400, 8), (const, 0x29, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c2740 | 67 |
| expr_135 | ExprNode | (ram, 0xdc6408, 2) (ram, 0xdc6408, 2), (const, 0x29, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c2740 | 68 |
| expr_137 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4), (const, 0x29, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c2740 | 69 |
| expr_139 | ExprNode | (ram, 0xdc68c0, 8) (ram, 0xdc68c0, 8), (const, 0x29, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c2740 | 70 |
| expr_141 | ExprNode | (ram, 0xdc69c0, 8) (ram, 0xdc69c0, 8), (const, 0x29, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c2740 | 71 |
| expr_143 | ExprNode | (ram, 0xdc69c8, 8) (ram, 0xdc69c8, 8), (const, 0x29, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c2740 | 72 |
| expr_145 | ExprNode | (ram, 0xdc69d0, 8) (ram, 0xdc69d0, 8), (const, 0x29, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c2740 | 73 |
| expr_147 | ExprNode | (unique, 0x10000081, 8) (const, 0x86343c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c2740 | 74 |
| expr_149 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000081, 8) | — | — |
| stmt_150 | StmtNode | call | 0x7c275c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x100000b9, 8), (const, 0x... | — | — |
| stmt_152 | StmtNode | assignment | 0x7c275c | 76 |
| expr_153 | ExprNode | (ram, 0xdc4cd8, 8) (register, 0x4000, 8), (const, 0x39, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c275c | 77 |
| expr_155 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x39, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c275c | 78 |
| expr_157 | ExprNode | (ram, 0xdc4ce8, 8) (ram, 0xdc4ce8, 8), (const, 0x39, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c275c | 79 |
| expr_159 | ExprNode | (ram, 0xdc4cf0, 4) (ram, 0xdc4cf0, 4), (const, 0x39, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c275c | 80 |
| expr_161 | ExprNode | (ram, 0xdc6240, 8) (ram, 0xdc6240, 8), (const, 0x39, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c275c | 81 |
| expr_163 | ExprNode | (ram, 0xdc63d8, 8) (ram, 0xdc63d8, 8), (const, 0x39, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c275c | 82 |
| expr_165 | ExprNode | (ram, 0xdc63e0, 8) (ram, 0xdc63e0, 8), (const, 0x39, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c275c | 83 |
| expr_167 | ExprNode | (ram, 0xdc63e8, 8) (ram, 0xdc63e8, 8), (const, 0x39, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c275c | 84 |
| expr_169 | ExprNode | (ram, 0xdc63f0, 8) (ram, 0xdc63f0, 8), (const, 0x39, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c275c | 85 |
| expr_171 | ExprNode | (ram, 0xdc63f8, 8) (ram, 0xdc63f8, 8), (const, 0x39, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c275c | 86 |
| expr_173 | ExprNode | (ram, 0xdc6400, 8) (ram, 0xdc6400, 8), (const, 0x39, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c275c | 87 |
| expr_175 | ExprNode | (ram, 0xdc6408, 2) (ram, 0xdc6408, 2), (const, 0x39, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c275c | 88 |
| expr_177 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4), (const, 0x39, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c275c | 89 |
| expr_179 | ExprNode | (ram, 0xdc68c0, 8) (ram, 0xdc68c0, 8), (const, 0x39, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c275c | 90 |
| expr_181 | ExprNode | (ram, 0xdc69c0, 8) (ram, 0xdc69c0, 8), (const, 0x39, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c275c | 91 |
| expr_183 | ExprNode | (ram, 0xdc69c8, 8) (ram, 0xdc69c8, 8), (const, 0x39, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c275c | 92 |
| expr_185 | ExprNode | (ram, 0xdc69d0, 8) (ram, 0xdc69d0, 8), (const, 0x39, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c275c | 93 |
| expr_187 | ExprNode | (unique, 0x10000089, 8) (const, 0x863443, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c275c | 94 |
| expr_189 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000089, 8) | — | — |
| stmt_190 | StmtNode | call | 0x7c2774 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x100000c1, 8), (unique, 0... | — | — |
| stmt_192 | StmtNode | assignment | 0x7c2774 | 96 |
| expr_193 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x4d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c2774 | 97 |
| expr_195 | ExprNode | (ram, 0xdc4ce0, 8) (register, 0x4000, 8), (const, 0x4d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c2774 | 98 |
| expr_197 | ExprNode | (ram, 0xdc4ce8, 8) (ram, 0xdc4ce8, 8), (const, 0x4d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c2774 | 99 |
| expr_199 | ExprNode | (ram, 0xdc4cf0, 4) (ram, 0xdc4cf0, 4), (const, 0x4d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c2774 | 100 |
| expr_201 | ExprNode | (ram, 0xdc6240, 8) (ram, 0xdc6240, 8), (const, 0x4d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c2774 | 101 |
| expr_203 | ExprNode | (ram, 0xdc63d8, 8) (ram, 0xdc63d8, 8), (const, 0x4d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c2774 | 102 |
| expr_205 | ExprNode | (ram, 0xdc63e0, 8) (ram, 0xdc63e0, 8), (const, 0x4d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c2774 | 103 |
| expr_207 | ExprNode | (ram, 0xdc63e8, 8) (ram, 0xdc63e8, 8), (const, 0x4d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c2774 | 104 |
| expr_209 | ExprNode | (ram, 0xdc63f0, 8) (ram, 0xdc63f0, 8), (const, 0x4d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c2774 | 105 |
| expr_211 | ExprNode | (ram, 0xdc63f8, 8) (ram, 0xdc63f8, 8), (const, 0x4d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c2774 | 106 |
| expr_213 | ExprNode | (ram, 0xdc6400, 8) (ram, 0xdc6400, 8), (const, 0x4d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c2774 | 107 |
| expr_215 | ExprNode | (ram, 0xdc6408, 2) (ram, 0xdc6408, 2), (const, 0x4d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c2774 | 108 |
| expr_217 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4), (const, 0x4d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c2774 | 109 |
| expr_219 | ExprNode | (ram, 0xdc68c0, 8) (ram, 0xdc68c0, 8), (const, 0x4d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c2774 | 110 |
| expr_221 | ExprNode | (ram, 0xdc69c0, 8) (ram, 0xdc69c0, 8), (const, 0x4d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c2774 | 111 |
| expr_223 | ExprNode | (ram, 0xdc69c8, 8) (ram, 0xdc69c8, 8), (const, 0x4d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c2774 | 112 |
| expr_225 | ExprNode | (ram, 0xdc69d0, 8) (ram, 0xdc69d0, 8), (const, 0x4d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c2774 | 113 |
| expr_227 | ExprNode | (unique, 0x10000091, 8) (const, 0x86344f, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c2774 | 114 |
| expr_229 | ExprNode | (unique, 0x10000099, 8) (const, 0x863455, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c2774 | 115 |
| expr_231 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000091, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c2774 | 116 |
| expr_233 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000099, 8) | — | — |
| stmt_234 | StmtNode | call | 0x7c2794 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x100000d1, 8), (unique, 0... | — | — |
| stmt_236 | StmtNode | assignment | 0x7c2794 | 118 |
| expr_237 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x64, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c2794 | 119 |
| expr_239 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x64, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c2794 | 120 |
| expr_241 | ExprNode | (ram, 0xdc4ce8, 8) (register, 0x4000, 8), (const, 0x64, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c2794 | 121 |
| expr_243 | ExprNode | (ram, 0xdc4cf0, 4) (ram, 0xdc4cf0, 4), (const, 0x64, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c2794 | 122 |
| expr_245 | ExprNode | (ram, 0xdc6240, 8) (ram, 0xdc6240, 8), (const, 0x64, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c2794 | 123 |
| expr_247 | ExprNode | (ram, 0xdc63d8, 8) (ram, 0xdc63d8, 8), (const, 0x64, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c2794 | 124 |
| expr_249 | ExprNode | (ram, 0xdc63e0, 8) (ram, 0xdc63e0, 8), (const, 0x64, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c2794 | 125 |
| expr_251 | ExprNode | (ram, 0xdc63e8, 8) (ram, 0xdc63e8, 8), (const, 0x64, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c2794 | 126 |
| expr_253 | ExprNode | (ram, 0xdc63f0, 8) (ram, 0xdc63f0, 8), (const, 0x64, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c2794 | 127 |
| expr_255 | ExprNode | (ram, 0xdc63f8, 8) (ram, 0xdc63f8, 8), (const, 0x64, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c2794 | 128 |
| expr_257 | ExprNode | (ram, 0xdc6400, 8) (ram, 0xdc6400, 8), (const, 0x64, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c2794 | 129 |
| expr_259 | ExprNode | (ram, 0xdc6408, 2) (ram, 0xdc6408, 2), (const, 0x64, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c2794 | 130 |
| expr_261 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4), (const, 0x64, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c2794 | 131 |
| expr_263 | ExprNode | (ram, 0xdc68c0, 8) (ram, 0xdc68c0, 8), (const, 0x64, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c2794 | 132 |
| expr_265 | ExprNode | (ram, 0xdc69c0, 8) (ram, 0xdc69c0, 8), (const, 0x64, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c2794 | 133 |
| expr_267 | ExprNode | (ram, 0xdc69c8, 8) (ram, 0xdc69c8, 8), (const, 0x64, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c2794 | 134 |
| expr_269 | ExprNode | (ram, 0xdc69d0, 8) (ram, 0xdc69d0, 8), (const, 0x64, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c2794 | 135 |
| expr_271 | ExprNode | (unique, 0x100000a1, 8) (const, 0x86345c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c2794 | 136 |
| expr_273 | ExprNode | (unique, 0x100000a9, 8) (const, 0x863466, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c2794 | 137 |
| expr_275 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000a1, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c2794 | 138 |
| expr_277 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000a9, 8) | — | — |
| stmt_278 | StmtNode | call | 0x7c27a4 | 139 |
| expr_279 | ExprNode | None (ram, 0x327560, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c27a4 | 140 |
| expr_281 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x6b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c27a4 | 141 |
| expr_283 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x6b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c27a4 | 142 |
| expr_285 | ExprNode | (ram, 0xdc4ce8, 8) (ram, 0xdc4ce8, 8), (const, 0x6b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c27a4 | 143 |
| expr_287 | ExprNode | (ram, 0xdc4cf0, 4) (ram, 0xdc4cf0, 4), (const, 0x6b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c27a4 | 144 |
| expr_289 | ExprNode | (ram, 0xdc6240, 8) (register, 0x4000, 8), (const, 0x6b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c27a4 | 145 |
| expr_291 | ExprNode | (ram, 0xdc63d8, 8) (ram, 0xdc63d8, 8), (const, 0x6b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c27a4 | 146 |
| expr_293 | ExprNode | (ram, 0xdc63e0, 8) (ram, 0xdc63e0, 8), (const, 0x6b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c27a4 | 147 |
| expr_295 | ExprNode | (ram, 0xdc63e8, 8) (ram, 0xdc63e8, 8), (const, 0x6b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c27a4 | 148 |
| expr_297 | ExprNode | (ram, 0xdc63f0, 8) (ram, 0xdc63f0, 8), (const, 0x6b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c27a4 | 149 |
| expr_299 | ExprNode | (ram, 0xdc63f8, 8) (ram, 0xdc63f8, 8), (const, 0x6b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c27a4 | 150 |
| expr_301 | ExprNode | (ram, 0xdc6400, 8) (ram, 0xdc6400, 8), (const, 0x6b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c27a4 | 151 |
| expr_303 | ExprNode | (ram, 0xdc6408, 2) (ram, 0xdc6408, 2), (const, 0x6b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c27a4 | 152 |
| expr_305 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4), (const, 0x6b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c27a4 | 153 |
| expr_307 | ExprNode | (ram, 0xdc68c0, 8) (ram, 0xdc68c0, 8), (const, 0x6b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c27a4 | 154 |
| expr_309 | ExprNode | (ram, 0xdc69c0, 8) (ram, 0xdc69c0, 8), (const, 0x6b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c27a4 | 155 |
| expr_311 | ExprNode | (ram, 0xdc69c8, 8) (ram, 0xdc69c8, 8), (const, 0x6b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c27a4 | 156 |
| expr_313 | ExprNode | (ram, 0xdc69d0, 8) (ram, 0xdc69d0, 8), (const, 0x6b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c27b0 | 157 |
| expr_315 | ExprNode | (ram, 0xdc4cf0, 4) (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | call | 0x7c27b4 | 158 |
| expr_317 | ExprNode | None (ram, 0x7c2808, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c27b4 | 159 |
| expr_319 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x73, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c27b4 | 160 |
| expr_321 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x73, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c27b4 | 161 |
| expr_323 | ExprNode | (ram, 0xdc4ce8, 8) (ram, 0xdc4ce8, 8), (const, 0x73, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c27b4 | 162 |
| expr_325 | ExprNode | (ram, 0xdc4cf0, 4) (ram, 0xdc4cf0, 4), (const, 0x73, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c27b4 | 163 |
| expr_327 | ExprNode | (ram, 0xdc6240, 8) (ram, 0xdc6240, 8), (const, 0x73, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c27b4 | 164 |
| expr_329 | ExprNode | (ram, 0xdc63d8, 8) (ram, 0xdc63d8, 8), (const, 0x73, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c27b4 | 165 |
| expr_331 | ExprNode | (ram, 0xdc63e0, 8) (ram, 0xdc63e0, 8), (const, 0x73, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c27b4 | 166 |
| expr_333 | ExprNode | (ram, 0xdc63e8, 8) (ram, 0xdc63e8, 8), (const, 0x73, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c27b4 | 167 |
| expr_335 | ExprNode | (ram, 0xdc63f0, 8) (ram, 0xdc63f0, 8), (const, 0x73, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c27b4 | 168 |
| expr_337 | ExprNode | (ram, 0xdc63f8, 8) (ram, 0xdc63f8, 8), (const, 0x73, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c27b4 | 169 |
| expr_339 | ExprNode | (ram, 0xdc6400, 8) (ram, 0xdc6400, 8), (const, 0x73, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c27b4 | 170 |
| expr_341 | ExprNode | (ram, 0xdc6408, 2) (ram, 0xdc6408, 2), (const, 0x73, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c27b4 | 171 |
| expr_343 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4), (const, 0x73, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c27b4 | 172 |
| expr_345 | ExprNode | (ram, 0xdc68c0, 8) (ram, 0xdc68c0, 8), (const, 0x73, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c27b4 | 173 |
| expr_347 | ExprNode | (ram, 0xdc69c0, 8) (ram, 0xdc69c0, 8), (const, 0x73, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c27b4 | 174 |
| expr_349 | ExprNode | (ram, 0xdc69c8, 8) (ram, 0xdc69c8, 8), (const, 0x73, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c27b4 | 175 |
| expr_351 | ExprNode | (ram, 0xdc69d0, 8) (ram, 0xdc69d0, 8), (const, 0x73, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c27e4 | 176 |
| expr_353 | ExprNode | (ram, 0xdc69c8, 8) (ram, 0xdc69cc, 4), (ram, 0xdc69c8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c27e4 | 177 |
| expr_355 | ExprNode | (ram, 0xdc69c8, 4) (const, 0x2, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c27e4 | 178 |
| expr_357 | ExprNode | (ram, 0xdc69cc, 4) (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c27e4 | 179 |
| expr_359 | ExprNode | (ram, 0xdc69c0, 8) (ram, 0xdc69c4, 4), (ram, 0xdc69c0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c27e4 | 180 |
| expr_361 | ExprNode | (ram, 0xdc69c0, 4) (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c27e4 | 181 |
| expr_363 | ExprNode | (ram, 0xdc69c4, 4) (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c27e8 | 182 |
| expr_365 | ExprNode | (ram, 0xdc69d0, 8) (ram, 0xdc69d4, 4), (ram, 0xdc69d0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c27e8 | 183 |
| expr_367 | ExprNode | (ram, 0xdc69d0, 4) (const, 0x2, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c27e8 | 184 |
| expr_369 | ExprNode | (ram, 0xdc69d4, 4) (const, 0x3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c27ec | 185 |
| expr_371 | ExprNode | (ram, 0xdc63f6, 2) (ram, 0xdc63f7, 1), (ram, 0xdc63f6, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c27ec | 186 |
| expr_373 | ExprNode | (ram, 0xdc63f5, 3) (ram, 0xdc63f6, 2), (ram, 0xdc63f5, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c27ec | 187 |
| expr_375 | ExprNode | (ram, 0xdc63f4, 4) (ram, 0xdc63f5, 3), (ram, 0xdc63f4, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c27ec | 188 |
| expr_377 | ExprNode | (ram, 0xdc63f3, 5) (ram, 0xdc63f4, 4), (ram, 0xdc63f3, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c27ec | 189 |
| expr_379 | ExprNode | (ram, 0xdc63f2, 6) (ram, 0xdc63f3, 5), (ram, 0xdc63f2, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c27ec | 190 |
| expr_381 | ExprNode | (ram, 0xdc63f1, 7) (ram, 0xdc63f2, 6), (ram, 0xdc63f1, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c27ec | 191 |
| expr_383 | ExprNode | (ram, 0xdc63f0, 8) (ram, 0xdc63f1, 7), (ram, 0xdc63f0, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c27ec | 192 |
| expr_385 | ExprNode | (ram, 0xdc63f0, 1) (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c27ec | 193 |
| expr_387 | ExprNode | (ram, 0xdc63f1, 1) (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c27ec | 194 |
| expr_389 | ExprNode | (ram, 0xdc63f2, 1) (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c27ec | 195 |
| expr_391 | ExprNode | (ram, 0xdc63f3, 1) (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c27ec | 196 |
| expr_393 | ExprNode | (ram, 0xdc63f4, 1) (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x7c27ec | 197 |
| expr_395 | ExprNode | (ram, 0xdc63f5, 1) (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c27ec | 198 |
| expr_397 | ExprNode | (ram, 0xdc63f6, 1) (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c27ec | 199 |
| expr_399 | ExprNode | (ram, 0xdc63f7, 1) (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c27ec | 200 |
| expr_401 | ExprNode | (ram, 0xdc63ee, 2) (ram, 0xdc63ef, 1), (ram, 0xdc63ee, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c27ec | 201 |
| expr_403 | ExprNode | (ram, 0xdc63ed, 3) (ram, 0xdc63ee, 2), (ram, 0xdc63ed, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x7c27ec | 202 |
| expr_405 | ExprNode | (ram, 0xdc63ec, 4) (ram, 0xdc63ed, 3), (ram, 0xdc63ec, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c27ec | 203 |
| expr_407 | ExprNode | (ram, 0xdc63eb, 5) (ram, 0xdc63ec, 4), (ram, 0xdc63eb, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c27ec | 204 |
| expr_409 | ExprNode | (ram, 0xdc63ea, 6) (ram, 0xdc63eb, 5), (ram, 0xdc63ea, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c27ec | 205 |
| expr_411 | ExprNode | (ram, 0xdc63e9, 7) (ram, 0xdc63ea, 6), (ram, 0xdc63e9, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c27ec | 206 |
| expr_413 | ExprNode | (ram, 0xdc63e8, 8) (ram, 0xdc63e9, 7), (ram, 0xdc63e8, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c27ec | 207 |
| expr_415 | ExprNode | (ram, 0xdc63e8, 1) (const, 0x0, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c27ec | 208 |
| expr_417 | ExprNode | (ram, 0xdc63e9, 1) (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c27ec | 209 |
| expr_419 | ExprNode | (ram, 0xdc63ea, 1) (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c27ec | 210 |
| expr_421 | ExprNode | (ram, 0xdc63eb, 1) (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c27ec | 211 |
| expr_423 | ExprNode | (ram, 0xdc63ec, 1) (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c27ec | 212 |
| expr_425 | ExprNode | (ram, 0xdc63ed, 1) (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c27ec | 213 |
| expr_427 | ExprNode | (ram, 0xdc63ee, 1) (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c27ec | 214 |
| expr_429 | ExprNode | (ram, 0xdc63ef, 1) (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c27ec | 215 |
| expr_431 | ExprNode | (ram, 0xdc6406, 2) (ram, 0xdc6407, 1), (ram, 0xdc6406, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c27ec | 216 |
| expr_433 | ExprNode | (ram, 0xdc6405, 3) (ram, 0xdc6406, 2), (ram, 0xdc6405, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c27ec | 217 |
| expr_435 | ExprNode | (ram, 0xdc6404, 4) (ram, 0xdc6405, 3), (ram, 0xdc6404, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x7c27ec | 218 |
| expr_437 | ExprNode | (ram, 0xdc6403, 5) (ram, 0xdc6404, 4), (ram, 0xdc6403, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c27ec | 219 |
| expr_439 | ExprNode | (ram, 0xdc6402, 6) (ram, 0xdc6403, 5), (ram, 0xdc6402, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c27ec | 220 |
| expr_441 | ExprNode | (ram, 0xdc6401, 7) (ram, 0xdc6402, 6), (ram, 0xdc6401, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x7c27ec | 221 |
| expr_443 | ExprNode | (ram, 0xdc6400, 8) (ram, 0xdc6401, 7), (ram, 0xdc6400, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c27ec | 222 |
| expr_445 | ExprNode | (ram, 0xdc6400, 1) (const, 0x0, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x7c27ec | 223 |
| expr_447 | ExprNode | (ram, 0xdc6401, 1) (const, 0x0, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c27ec | 224 |
| expr_449 | ExprNode | (ram, 0xdc6402, 1) (const, 0x0, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c27ec | 225 |
| expr_451 | ExprNode | (ram, 0xdc6403, 1) (const, 0x0, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x7c27ec | 226 |
| expr_453 | ExprNode | (ram, 0xdc6404, 1) (const, 0x0, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c27ec | 227 |
| expr_455 | ExprNode | (ram, 0xdc6405, 1) (const, 0x0, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c27ec | 228 |
| expr_457 | ExprNode | (ram, 0xdc6406, 1) (const, 0x0, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x7c27ec | 229 |
| expr_459 | ExprNode | (ram, 0xdc6407, 1) (const, 0x0, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x7c27ec | 230 |
| expr_461 | ExprNode | (ram, 0xdc63fe, 2) (ram, 0xdc63ff, 1), (ram, 0xdc63fe, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x7c27ec | 231 |
| expr_463 | ExprNode | (ram, 0xdc63fd, 3) (ram, 0xdc63fe, 2), (ram, 0xdc63fd, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x7c27ec | 232 |
| expr_465 | ExprNode | (ram, 0xdc63fc, 4) (ram, 0xdc63fd, 3), (ram, 0xdc63fc, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x7c27ec | 233 |
| expr_467 | ExprNode | (ram, 0xdc63fb, 5) (ram, 0xdc63fc, 4), (ram, 0xdc63fb, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x7c27ec | 234 |
| expr_469 | ExprNode | (ram, 0xdc63fa, 6) (ram, 0xdc63fb, 5), (ram, 0xdc63fa, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x7c27ec | 235 |
| expr_471 | ExprNode | (ram, 0xdc63f9, 7) (ram, 0xdc63fa, 6), (ram, 0xdc63f9, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x7c27ec | 236 |
| expr_473 | ExprNode | (ram, 0xdc63f8, 8) (ram, 0xdc63f9, 7), (ram, 0xdc63f8, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x7c27ec | 237 |
| expr_475 | ExprNode | (ram, 0xdc63f8, 1) (const, 0x0, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x7c27ec | 238 |
| expr_477 | ExprNode | (ram, 0xdc63f9, 1) (const, 0x0, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x7c27ec | 239 |
| expr_479 | ExprNode | (ram, 0xdc63fa, 1) (const, 0x0, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x7c27ec | 240 |
| expr_481 | ExprNode | (ram, 0xdc63fb, 1) (const, 0x0, 1) | — | — |
| stmt_482 | StmtNode | assignment | 0x7c27ec | 241 |
| expr_483 | ExprNode | (ram, 0xdc63fc, 1) (const, 0x0, 1) | — | — |
| stmt_484 | StmtNode | assignment | 0x7c27ec | 242 |
| expr_485 | ExprNode | (ram, 0xdc63fd, 1) (const, 0x0, 1) | — | — |
| stmt_486 | StmtNode | assignment | 0x7c27ec | 243 |
| expr_487 | ExprNode | (ram, 0xdc63fe, 1) (const, 0x0, 1) | — | — |
| stmt_488 | StmtNode | assignment | 0x7c27ec | 244 |
| expr_489 | ExprNode | (ram, 0xdc63ff, 1) (const, 0x0, 1) | — | — |
| stmt_490 | StmtNode | assignment | 0x7c27f0 | 245 |
| expr_491 | ExprNode | (ram, 0xdc63e6, 2) (ram, 0xdc63e7, 1), (ram, 0xdc63e6, 1) | — | — |
| stmt_492 | StmtNode | assignment | 0x7c27f0 | 246 |
| expr_493 | ExprNode | (ram, 0xdc63e5, 3) (ram, 0xdc63e6, 2), (ram, 0xdc63e5, 1) | — | — |
| stmt_494 | StmtNode | assignment | 0x7c27f0 | 247 |
| expr_495 | ExprNode | (ram, 0xdc63e4, 4) (ram, 0xdc63e5, 3), (ram, 0xdc63e4, 1) | — | — |
| stmt_496 | StmtNode | assignment | 0x7c27f0 | 248 |
| expr_497 | ExprNode | (ram, 0xdc63e3, 5) (ram, 0xdc63e4, 4), (ram, 0xdc63e3, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c271c | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 1 | 0x7c271c | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x11, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x11, 4) | inferred |
| 2 | 0x7c271c | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x11, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x11, 4) | inferred |
| 3 | 0x7c271c | (ram, 0xdc4ce8, 8) = indirect((ram, 0xdc4ce8, 8), (const, 0x11, 4)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8), (const, 0x11, 4) | inferred |
| 4 | 0x7c271c | (ram, 0xdc4cf0, 4) = indirect((ram, 0xdc4cf0, 4), (const, 0x11, 4)) | (ram, 0xdc4cf0, 4) | (ram, 0xdc4cf0, 4), (const, 0x11, 4) | inferred |
| 5 | 0x7c271c | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x11, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x11, 4) | inferred |
| 6 | 0x7c271c | (ram, 0xdc63d8, 8) = indirect((ram, 0xdc63d8, 8), (const, 0x11, 4)) | (ram, 0xdc63d8, 8) | (ram, 0xdc63d8, 8), (const, 0x11, 4) | inferred |
| 7 | 0x7c271c | (ram, 0xdc63e0, 8) = indirect((ram, 0xdc63e0, 8), (const, 0x11, 4)) | (ram, 0xdc63e0, 8) | (ram, 0xdc63e0, 8), (const, 0x11, 4) | inferred |
| 8 | 0x7c271c | (ram, 0xdc63e8, 8) = indirect((ram, 0xdc63e8, 8), (const, 0x11, 4)) | (ram, 0xdc63e8, 8) | (ram, 0xdc63e8, 8), (const, 0x11, 4) | inferred |
| 9 | 0x7c271c | (ram, 0xdc63f0, 8) = indirect((ram, 0xdc63f0, 8), (const, 0x11, 4)) | (ram, 0xdc63f0, 8) | (ram, 0xdc63f0, 8), (const, 0x11, 4) | inferred |
| 10 | 0x7c271c | (ram, 0xdc63f8, 8) = indirect((ram, 0xdc63f8, 8), (const, 0x11, 4)) | (ram, 0xdc63f8, 8) | (ram, 0xdc63f8, 8), (const, 0x11, 4) | inferred |
| 11 | 0x7c271c | (ram, 0xdc6400, 8) = indirect((ram, 0xdc6400, 8), (const, 0x11, 4)) | (ram, 0xdc6400, 8) | (ram, 0xdc6400, 8), (const, 0x11, 4) | inferred |
| 12 | 0x7c271c | (ram, 0xdc6408, 2) = indirect((ram, 0xdc6408, 2), (const, 0x11, 4)) | (ram, 0xdc6408, 2) | (ram, 0xdc6408, 2), (const, 0x11, 4) | inferred |
| 13 | 0x7c271c | (ram, 0xdc68bc, 4) = indirect((ram, 0xdc68bc, 4), (const, 0x11, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4), (const, 0x11, 4) | inferred |
| 14 | 0x7c271c | (ram, 0xdc68c0, 8) = indirect((ram, 0xdc68c0, 8), (const, 0x11, 4)) | (ram, 0xdc68c0, 8) | (ram, 0xdc68c0, 8), (const, 0x11, 4) | inferred |
| 15 | 0x7c271c | (ram, 0xdc69c0, 8) = indirect((ram, 0xdc69c0, 8), (const, 0x11, 4)) | (ram, 0xdc69c0, 8) | (ram, 0xdc69c0, 8), (const, 0x11, 4) | inferred |
| 16 | 0x7c271c | (ram, 0xdc69c8, 8) = indirect((ram, 0xdc69c8, 8), (const, 0x11, 4)) | (ram, 0xdc69c8, 8) | (ram, 0xdc69c8, 8), (const, 0x11, 4) | inferred |
| 17 | 0x7c271c | (ram, 0xdc69d0, 8) = indirect((ram, 0xdc69d0, 8), (const, 0x11, 4)) | (ram, 0xdc69d0, 8) | (ram, 0xdc69d0, 8), (const, 0x11, 4) | inferred |
| 18 | 0x7c2728 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x10000079, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x10000079, 8) | inferred |
| 19 | 0x7c2728 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x1b, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x1b, 4) | inferred |
| 20 | 0x7c2728 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x1b, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x1b, 4) | inferred |
| 21 | 0x7c2728 | (ram, 0xdc4ce8, 8) = indirect((ram, 0xdc4ce8, 8), (const, 0x1b, 4)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8), (const, 0x1b, 4) | inferred |
| 22 | 0x7c2728 | (ram, 0xdc4cf0, 4) = indirect((ram, 0xdc4cf0, 4), (const, 0x1b, 4)) | (ram, 0xdc4cf0, 4) | (ram, 0xdc4cf0, 4), (const, 0x1b, 4) | inferred |
| 23 | 0x7c2728 | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x1b, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x1b, 4) | inferred |
| 24 | 0x7c2728 | (ram, 0xdc63d8, 8) = indirect((ram, 0xdc63d8, 8), (const, 0x1b, 4)) | (ram, 0xdc63d8, 8) | (ram, 0xdc63d8, 8), (const, 0x1b, 4) | inferred |
| 25 | 0x7c2728 | (ram, 0xdc63e0, 8) = indirect((ram, 0xdc63e0, 8), (const, 0x1b, 4)) | (ram, 0xdc63e0, 8) | (ram, 0xdc63e0, 8), (const, 0x1b, 4) | inferred |
| 26 | 0x7c2728 | (ram, 0xdc63e8, 8) = indirect((ram, 0xdc63e8, 8), (const, 0x1b, 4)) | (ram, 0xdc63e8, 8) | (ram, 0xdc63e8, 8), (const, 0x1b, 4) | inferred |
| 27 | 0x7c2728 | (ram, 0xdc63f0, 8) = indirect((ram, 0xdc63f0, 8), (const, 0x1b, 4)) | (ram, 0xdc63f0, 8) | (ram, 0xdc63f0, 8), (const, 0x1b, 4) | inferred |
| 28 | 0x7c2728 | (ram, 0xdc63f8, 8) = indirect((ram, 0xdc63f8, 8), (const, 0x1b, 4)) | (ram, 0xdc63f8, 8) | (ram, 0xdc63f8, 8), (const, 0x1b, 4) | inferred |
| 29 | 0x7c2728 | (ram, 0xdc6400, 8) = indirect((ram, 0xdc6400, 8), (const, 0x1b, 4)) | (ram, 0xdc6400, 8) | (ram, 0xdc6400, 8), (const, 0x1b, 4) | inferred |
| 30 | 0x7c2728 | (ram, 0xdc6408, 2) = indirect((ram, 0xdc6408, 2), (const, 0x1b, 4)) | (ram, 0xdc6408, 2) | (ram, 0xdc6408, 2), (const, 0x1b, 4) | inferred |
| 31 | 0x7c2728 | (ram, 0xdc68bc, 4) = indirect((ram, 0xdc68bc, 4), (const, 0x1b, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4), (const, 0x1b, 4) | inferred |
| 32 | 0x7c2728 | (ram, 0xdc68c0, 8) = indirect((ram, 0xdc68c0, 8), (const, 0x1b, 4)) | (ram, 0xdc68c0, 8) | (ram, 0xdc68c0, 8), (const, 0x1b, 4) | inferred |
| 33 | 0x7c2728 | (ram, 0xdc69c0, 8) = indirect((ram, 0xdc69c0, 8), (const, 0x1b, 4)) | (ram, 0xdc69c0, 8) | (ram, 0xdc69c0, 8), (const, 0x1b, 4) | inferred |
| 34 | 0x7c2728 | (ram, 0xdc69c8, 8) = indirect((ram, 0xdc69c8, 8), (const, 0x1b, 4)) | (ram, 0xdc69c8, 8) | (ram, 0xdc69c8, 8), (const, 0x1b, 4) | inferred |
| 35 | 0x7c2728 | (ram, 0xdc69d0, 8) = indirect((ram, 0xdc69d0, 8), (const, 0x1b, 4)) | (ram, 0xdc69d0, 8) | (ram, 0xdc69d0, 8), (const, 0x1b, 4) | inferred |
| 36 | 0x7c2728 | (unique, 0x10000079, 8) = copy((const, 0x845969, 8)) | (unique, 0x10000079, 8) | (const, 0x845969, 8) | inferred |
| 37 | 0x7c2730 | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 38 | 0x7c2730 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x1e, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x1e, 4) | inferred |
| 39 | 0x7c2730 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x1e, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x1e, 4) | inferred |
| 40 | 0x7c2730 | (ram, 0xdc4ce8, 8) = indirect((ram, 0xdc4ce8, 8), (const, 0x1e, 4)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8), (const, 0x1e, 4) | inferred |
| 41 | 0x7c2730 | (ram, 0xdc4cf0, 4) = indirect((ram, 0xdc4cf0, 4), (const, 0x1e, 4)) | (ram, 0xdc4cf0, 4) | (ram, 0xdc4cf0, 4), (const, 0x1e, 4) | inferred |
| 42 | 0x7c2730 | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x1e, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x1e, 4) | inferred |
| 43 | 0x7c2730 | (ram, 0xdc63d8, 8) = indirect((ram, 0xdc63d8, 8), (const, 0x1e, 4)) | (ram, 0xdc63d8, 8) | (ram, 0xdc63d8, 8), (const, 0x1e, 4) | inferred |
| 44 | 0x7c2730 | (ram, 0xdc63e0, 8) = indirect((ram, 0xdc63e0, 8), (const, 0x1e, 4)) | (ram, 0xdc63e0, 8) | (ram, 0xdc63e0, 8), (const, 0x1e, 4) | inferred |
| 45 | 0x7c2730 | (ram, 0xdc63e8, 8) = indirect((ram, 0xdc63e8, 8), (const, 0x1e, 4)) | (ram, 0xdc63e8, 8) | (ram, 0xdc63e8, 8), (const, 0x1e, 4) | inferred |
| 46 | 0x7c2730 | (ram, 0xdc63f0, 8) = indirect((ram, 0xdc63f0, 8), (const, 0x1e, 4)) | (ram, 0xdc63f0, 8) | (ram, 0xdc63f0, 8), (const, 0x1e, 4) | inferred |
| 47 | 0x7c2730 | (ram, 0xdc63f8, 8) = indirect((ram, 0xdc63f8, 8), (const, 0x1e, 4)) | (ram, 0xdc63f8, 8) | (ram, 0xdc63f8, 8), (const, 0x1e, 4) | inferred |
| 48 | 0x7c2730 | (ram, 0xdc6400, 8) = indirect((ram, 0xdc6400, 8), (const, 0x1e, 4)) | (ram, 0xdc6400, 8) | (ram, 0xdc6400, 8), (const, 0x1e, 4) | inferred |
| 49 | 0x7c2730 | (ram, 0xdc6408, 2) = indirect((ram, 0xdc6408, 2), (const, 0x1e, 4)) | (ram, 0xdc6408, 2) | (ram, 0xdc6408, 2), (const, 0x1e, 4) | inferred |
| 50 | 0x7c2730 | (ram, 0xdc68bc, 4) = indirect((ram, 0xdc68bc, 4), (const, 0x1e, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4), (const, 0x1e, 4) | inferred |
| 51 | 0x7c2730 | (ram, 0xdc68c0, 8) = indirect((ram, 0xdc68c0, 8), (const, 0x1e, 4)) | (ram, 0xdc68c0, 8) | (ram, 0xdc68c0, 8), (const, 0x1e, 4) | inferred |
| 52 | 0x7c2730 | (ram, 0xdc69c0, 8) = indirect((ram, 0xdc69c0, 8), (const, 0x1e, 4)) | (ram, 0xdc69c0, 8) | (ram, 0xdc69c0, 8), (const, 0x1e, 4) | inferred |
| 53 | 0x7c2730 | (ram, 0xdc69c8, 8) = indirect((ram, 0xdc69c8, 8), (const, 0x1e, 4)) | (ram, 0xdc69c8, 8) | (ram, 0xdc69c8, 8), (const, 0x1e, 4) | inferred |
| 54 | 0x7c2730 | (ram, 0xdc69d0, 8) = indirect((ram, 0xdc69d0, 8), (const, 0x1e, 4)) | (ram, 0xdc69d0, 8) | (ram, 0xdc69d0, 8), (const, 0x1e, 4) | inferred |
| 55 | 0x7c2740 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x100000b1, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7c2740 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x29, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x29, 4) | inferred |
| 57 | 0x7c2740 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x29, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x29, 4) | inferred |
| 58 | 0x7c2740 | (ram, 0xdc4ce8, 8) = indirect((ram, 0xdc4ce8, 8), (const, 0x29, 4)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8), (const, 0x29, 4) | inferred |
| 59 | 0x7c2740 | (ram, 0xdc4cf0, 4) = indirect((ram, 0xdc4cf0, 4), (const, 0x29, 4)) | (ram, 0xdc4cf0, 4) | (ram, 0xdc4cf0, 4), (const, 0x29, 4) | inferred |
| 60 | 0x7c2740 | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x29, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x29, 4) | inferred |
| 61 | 0x7c2740 | (ram, 0xdc63d8, 8) = indirect((ram, 0xdc63d8, 8), (const, 0x29, 4)) | (ram, 0xdc63d8, 8) | (ram, 0xdc63d8, 8), (const, 0x29, 4) | inferred |
| 62 | 0x7c2740 | (ram, 0xdc63e0, 8) = indirect((ram, 0xdc63e0, 8), (const, 0x29, 4)) | (ram, 0xdc63e0, 8) | (ram, 0xdc63e0, 8), (const, 0x29, 4) | inferred |
| 63 | 0x7c2740 | (ram, 0xdc63e8, 8) = indirect((ram, 0xdc63e8, 8), (const, 0x29, 4)) | (ram, 0xdc63e8, 8) | (ram, 0xdc63e8, 8), (const, 0x29, 4) | inferred |
| 64 | 0x7c2740 | (ram, 0xdc63f0, 8) = indirect((ram, 0xdc63f0, 8), (const, 0x29, 4)) | (ram, 0xdc63f0, 8) | (ram, 0xdc63f0, 8), (const, 0x29, 4) | inferred |
| 65 | 0x7c2740 | (ram, 0xdc63f8, 8) = indirect((ram, 0xdc63f8, 8), (const, 0x29, 4)) | (ram, 0xdc63f8, 8) | (ram, 0xdc63f8, 8), (const, 0x29, 4) | inferred |
| 66 | 0x7c2740 | (ram, 0xdc6400, 8) = indirect((ram, 0xdc6400, 8), (const, 0x29, 4)) | (ram, 0xdc6400, 8) | (ram, 0xdc6400, 8), (const, 0x29, 4) | inferred |
| 67 | 0x7c2740 | (ram, 0xdc6408, 2) = indirect((ram, 0xdc6408, 2), (const, 0x29, 4)) | (ram, 0xdc6408, 2) | (ram, 0xdc6408, 2), (const, 0x29, 4) | inferred |
| 68 | 0x7c2740 | (ram, 0xdc68bc, 4) = indirect((ram, 0xdc68bc, 4), (const, 0x29, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4), (const, 0x29, 4) | inferred |
| 69 | 0x7c2740 | (ram, 0xdc68c0, 8) = indirect((ram, 0xdc68c0, 8), (const, 0x29, 4)) | (ram, 0xdc68c0, 8) | (ram, 0xdc68c0, 8), (const, 0x29, 4) | inferred |
| 70 | 0x7c2740 | (ram, 0xdc69c0, 8) = indirect((ram, 0xdc69c0, 8), (const, 0x29, 4)) | (ram, 0xdc69c0, 8) | (ram, 0xdc69c0, 8), (const, 0x29, 4) | inferred |
| 71 | 0x7c2740 | (ram, 0xdc69c8, 8) = indirect((ram, 0xdc69c8, 8), (const, 0x29, 4)) | (ram, 0xdc69c8, 8) | (ram, 0xdc69c8, 8), (const, 0x29, 4) | inferred |
| 72 | 0x7c2740 | (ram, 0xdc69d0, 8) = indirect((ram, 0xdc69d0, 8), (const, 0x29, 4)) | (ram, 0xdc69d0, 8) | (ram, 0xdc69d0, 8), (const, 0x29, 4) | inferred |
| 73 | 0x7c2740 | (unique, 0x10000081, 8) = copy((const, 0x86343c, 8)) | (unique, 0x10000081, 8) | (const, 0x86343c, 8) | inferred |
| 74 | 0x7c2740 | (unique, 0x100000b1, 8) = cast((unique, 0x10000081, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000081, 8) | inferred |
| 75 | 0x7c275c | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x100000b9, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7c275c | (ram, 0xdc4cd8, 8) = indirect((register, 0x4000, 8), (const, 0x39, 4)) | (ram, 0xdc4cd8, 8) | (register, 0x4000, 8), (const, 0x39, 4) | inferred |
| 77 | 0x7c275c | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x39, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x39, 4) | inferred |
| 78 | 0x7c275c | (ram, 0xdc4ce8, 8) = indirect((ram, 0xdc4ce8, 8), (const, 0x39, 4)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8), (const, 0x39, 4) | inferred |
| 79 | 0x7c275c | (ram, 0xdc4cf0, 4) = indirect((ram, 0xdc4cf0, 4), (const, 0x39, 4)) | (ram, 0xdc4cf0, 4) | (ram, 0xdc4cf0, 4), (const, 0x39, 4) | inferred |
| 80 | 0x7c275c | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x39, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x39, 4) | inferred |
| 81 | 0x7c275c | (ram, 0xdc63d8, 8) = indirect((ram, 0xdc63d8, 8), (const, 0x39, 4)) | (ram, 0xdc63d8, 8) | (ram, 0xdc63d8, 8), (const, 0x39, 4) | inferred |
| 82 | 0x7c275c | (ram, 0xdc63e0, 8) = indirect((ram, 0xdc63e0, 8), (const, 0x39, 4)) | (ram, 0xdc63e0, 8) | (ram, 0xdc63e0, 8), (const, 0x39, 4) | inferred |
| 83 | 0x7c275c | (ram, 0xdc63e8, 8) = indirect((ram, 0xdc63e8, 8), (const, 0x39, 4)) | (ram, 0xdc63e8, 8) | (ram, 0xdc63e8, 8), (const, 0x39, 4) | inferred |
| 84 | 0x7c275c | (ram, 0xdc63f0, 8) = indirect((ram, 0xdc63f0, 8), (const, 0x39, 4)) | (ram, 0xdc63f0, 8) | (ram, 0xdc63f0, 8), (const, 0x39, 4) | inferred |
| 85 | 0x7c275c | (ram, 0xdc63f8, 8) = indirect((ram, 0xdc63f8, 8), (const, 0x39, 4)) | (ram, 0xdc63f8, 8) | (ram, 0xdc63f8, 8), (const, 0x39, 4) | inferred |
| 86 | 0x7c275c | (ram, 0xdc6400, 8) = indirect((ram, 0xdc6400, 8), (const, 0x39, 4)) | (ram, 0xdc6400, 8) | (ram, 0xdc6400, 8), (const, 0x39, 4) | inferred |
| 87 | 0x7c275c | (ram, 0xdc6408, 2) = indirect((ram, 0xdc6408, 2), (const, 0x39, 4)) | (ram, 0xdc6408, 2) | (ram, 0xdc6408, 2), (const, 0x39, 4) | inferred |
| 88 | 0x7c275c | (ram, 0xdc68bc, 4) = indirect((ram, 0xdc68bc, 4), (const, 0x39, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4), (const, 0x39, 4) | inferred |
| 89 | 0x7c275c | (ram, 0xdc68c0, 8) = indirect((ram, 0xdc68c0, 8), (const, 0x39, 4)) | (ram, 0xdc68c0, 8) | (ram, 0xdc68c0, 8), (const, 0x39, 4) | inferred |
| 90 | 0x7c275c | (ram, 0xdc69c0, 8) = indirect((ram, 0xdc69c0, 8), (const, 0x39, 4)) | (ram, 0xdc69c0, 8) | (ram, 0xdc69c0, 8), (const, 0x39, 4) | inferred |
| 91 | 0x7c275c | (ram, 0xdc69c8, 8) = indirect((ram, 0xdc69c8, 8), (const, 0x39, 4)) | (ram, 0xdc69c8, 8) | (ram, 0xdc69c8, 8), (const, 0x39, 4) | inferred |
| 92 | 0x7c275c | (ram, 0xdc69d0, 8) = indirect((ram, 0xdc69d0, 8), (const, 0x39, 4)) | (ram, 0xdc69d0, 8) | (ram, 0xdc69d0, 8), (const, 0x39, 4) | inferred |
| 93 | 0x7c275c | (unique, 0x10000089, 8) = copy((const, 0x863443, 8)) | (unique, 0x10000089, 8) | (const, 0x863443, 8) | inferred |
| 94 | 0x7c275c | (unique, 0x100000b9, 8) = cast((unique, 0x10000089, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000089, 8) | inferred |
| 95 | 0x7c2774 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x100000c1, 8), (unique, 0x100000c9, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x100000c1, 8), (unique, 0x100000c9, 8) | inferred |
| 96 | 0x7c2774 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x4d, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x4d, 4) | inferred |
| 97 | 0x7c2774 | (ram, 0xdc4ce0, 8) = indirect((register, 0x4000, 8), (const, 0x4d, 4)) | (ram, 0xdc4ce0, 8) | (register, 0x4000, 8), (const, 0x4d, 4) | inferred |
| 98 | 0x7c2774 | (ram, 0xdc4ce8, 8) = indirect((ram, 0xdc4ce8, 8), (const, 0x4d, 4)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8), (const, 0x4d, 4) | inferred |
| 99 | 0x7c2774 | (ram, 0xdc4cf0, 4) = indirect((ram, 0xdc4cf0, 4), (const, 0x4d, 4)) | (ram, 0xdc4cf0, 4) | (ram, 0xdc4cf0, 4), (const, 0x4d, 4) | inferred |
| 100 | 0x7c2774 | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x4d, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x4d, 4) | inferred |
| 101 | 0x7c2774 | (ram, 0xdc63d8, 8) = indirect((ram, 0xdc63d8, 8), (const, 0x4d, 4)) | (ram, 0xdc63d8, 8) | (ram, 0xdc63d8, 8), (const, 0x4d, 4) | inferred |
| 102 | 0x7c2774 | (ram, 0xdc63e0, 8) = indirect((ram, 0xdc63e0, 8), (const, 0x4d, 4)) | (ram, 0xdc63e0, 8) | (ram, 0xdc63e0, 8), (const, 0x4d, 4) | inferred |
| 103 | 0x7c2774 | (ram, 0xdc63e8, 8) = indirect((ram, 0xdc63e8, 8), (const, 0x4d, 4)) | (ram, 0xdc63e8, 8) | (ram, 0xdc63e8, 8), (const, 0x4d, 4) | inferred |
| 104 | 0x7c2774 | (ram, 0xdc63f0, 8) = indirect((ram, 0xdc63f0, 8), (const, 0x4d, 4)) | (ram, 0xdc63f0, 8) | (ram, 0xdc63f0, 8), (const, 0x4d, 4) | inferred |
| 105 | 0x7c2774 | (ram, 0xdc63f8, 8) = indirect((ram, 0xdc63f8, 8), (const, 0x4d, 4)) | (ram, 0xdc63f8, 8) | (ram, 0xdc63f8, 8), (const, 0x4d, 4) | inferred |
| 106 | 0x7c2774 | (ram, 0xdc6400, 8) = indirect((ram, 0xdc6400, 8), (const, 0x4d, 4)) | (ram, 0xdc6400, 8) | (ram, 0xdc6400, 8), (const, 0x4d, 4) | inferred |
| 107 | 0x7c2774 | (ram, 0xdc6408, 2) = indirect((ram, 0xdc6408, 2), (const, 0x4d, 4)) | (ram, 0xdc6408, 2) | (ram, 0xdc6408, 2), (const, 0x4d, 4) | inferred |
| 108 | 0x7c2774 | (ram, 0xdc68bc, 4) = indirect((ram, 0xdc68bc, 4), (const, 0x4d, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4), (const, 0x4d, 4) | inferred |
| 109 | 0x7c2774 | (ram, 0xdc68c0, 8) = indirect((ram, 0xdc68c0, 8), (const, 0x4d, 4)) | (ram, 0xdc68c0, 8) | (ram, 0xdc68c0, 8), (const, 0x4d, 4) | inferred |
| 110 | 0x7c2774 | (ram, 0xdc69c0, 8) = indirect((ram, 0xdc69c0, 8), (const, 0x4d, 4)) | (ram, 0xdc69c0, 8) | (ram, 0xdc69c0, 8), (const, 0x4d, 4) | inferred |
| 111 | 0x7c2774 | (ram, 0xdc69c8, 8) = indirect((ram, 0xdc69c8, 8), (const, 0x4d, 4)) | (ram, 0xdc69c8, 8) | (ram, 0xdc69c8, 8), (const, 0x4d, 4) | inferred |
| 112 | 0x7c2774 | (ram, 0xdc69d0, 8) = indirect((ram, 0xdc69d0, 8), (const, 0x4d, 4)) | (ram, 0xdc69d0, 8) | (ram, 0xdc69d0, 8), (const, 0x4d, 4) | inferred |
| 113 | 0x7c2774 | (unique, 0x10000091, 8) = copy((const, 0x86344f, 8)) | (unique, 0x10000091, 8) | (const, 0x86344f, 8) | inferred |
| 114 | 0x7c2774 | (unique, 0x10000099, 8) = copy((const, 0x863455, 8)) | (unique, 0x10000099, 8) | (const, 0x863455, 8) | inferred |
| 115 | 0x7c2774 | (unique, 0x100000c1, 8) = cast((unique, 0x10000091, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000091, 8) | inferred |
| 116 | 0x7c2774 | (unique, 0x100000c9, 8) = cast((unique, 0x10000099, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000099, 8) | inferred |
| 117 | 0x7c2794 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x100000d1, 8), (unique, 0x100000d9, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x100000d1, 8), (unique, 0x100000d9, 8) | inferred |
| 118 | 0x7c2794 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x64, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x64, 4) | inferred |
| 119 | 0x7c2794 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x64, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x64, 4) | inferred |
| 120 | 0x7c2794 | (ram, 0xdc4ce8, 8) = indirect((register, 0x4000, 8), (const, 0x64, 4)) | (ram, 0xdc4ce8, 8) | (register, 0x4000, 8), (const, 0x64, 4) | inferred |
| 121 | 0x7c2794 | (ram, 0xdc4cf0, 4) = indirect((ram, 0xdc4cf0, 4), (const, 0x64, 4)) | (ram, 0xdc4cf0, 4) | (ram, 0xdc4cf0, 4), (const, 0x64, 4) | inferred |
| 122 | 0x7c2794 | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x64, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x64, 4) | inferred |
| 123 | 0x7c2794 | (ram, 0xdc63d8, 8) = indirect((ram, 0xdc63d8, 8), (const, 0x64, 4)) | (ram, 0xdc63d8, 8) | (ram, 0xdc63d8, 8), (const, 0x64, 4) | inferred |
| 124 | 0x7c2794 | (ram, 0xdc63e0, 8) = indirect((ram, 0xdc63e0, 8), (const, 0x64, 4)) | (ram, 0xdc63e0, 8) | (ram, 0xdc63e0, 8), (const, 0x64, 4) | inferred |
| 125 | 0x7c2794 | (ram, 0xdc63e8, 8) = indirect((ram, 0xdc63e8, 8), (const, 0x64, 4)) | (ram, 0xdc63e8, 8) | (ram, 0xdc63e8, 8), (const, 0x64, 4) | inferred |
| 126 | 0x7c2794 | (ram, 0xdc63f0, 8) = indirect((ram, 0xdc63f0, 8), (const, 0x64, 4)) | (ram, 0xdc63f0, 8) | (ram, 0xdc63f0, 8), (const, 0x64, 4) | inferred |
| 127 | 0x7c2794 | (ram, 0xdc63f8, 8) = indirect((ram, 0xdc63f8, 8), (const, 0x64, 4)) | (ram, 0xdc63f8, 8) | (ram, 0xdc63f8, 8), (const, 0x64, 4) | inferred |
| 128 | 0x7c2794 | (ram, 0xdc6400, 8) = indirect((ram, 0xdc6400, 8), (const, 0x64, 4)) | (ram, 0xdc6400, 8) | (ram, 0xdc6400, 8), (const, 0x64, 4) | inferred |
| 129 | 0x7c2794 | (ram, 0xdc6408, 2) = indirect((ram, 0xdc6408, 2), (const, 0x64, 4)) | (ram, 0xdc6408, 2) | (ram, 0xdc6408, 2), (const, 0x64, 4) | inferred |
| 130 | 0x7c2794 | (ram, 0xdc68bc, 4) = indirect((ram, 0xdc68bc, 4), (const, 0x64, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4), (const, 0x64, 4) | inferred |
| 131 | 0x7c2794 | (ram, 0xdc68c0, 8) = indirect((ram, 0xdc68c0, 8), (const, 0x64, 4)) | (ram, 0xdc68c0, 8) | (ram, 0xdc68c0, 8), (const, 0x64, 4) | inferred |
| 132 | 0x7c2794 | (ram, 0xdc69c0, 8) = indirect((ram, 0xdc69c0, 8), (const, 0x64, 4)) | (ram, 0xdc69c0, 8) | (ram, 0xdc69c0, 8), (const, 0x64, 4) | inferred |
| 133 | 0x7c2794 | (ram, 0xdc69c8, 8) = indirect((ram, 0xdc69c8, 8), (const, 0x64, 4)) | (ram, 0xdc69c8, 8) | (ram, 0xdc69c8, 8), (const, 0x64, 4) | inferred |
| 134 | 0x7c2794 | (ram, 0xdc69d0, 8) = indirect((ram, 0xdc69d0, 8), (const, 0x64, 4)) | (ram, 0xdc69d0, 8) | (ram, 0xdc69d0, 8), (const, 0x64, 4) | inferred |
| 135 | 0x7c2794 | (unique, 0x100000a1, 8) = copy((const, 0x86345c, 8)) | (unique, 0x100000a1, 8) | (const, 0x86345c, 8) | inferred |
| 136 | 0x7c2794 | (unique, 0x100000a9, 8) = copy((const, 0x863466, 8)) | (unique, 0x100000a9, 8) | (const, 0x863466, 8) | inferred |
| 137 | 0x7c2794 | (unique, 0x100000d1, 8) = cast((unique, 0x100000a1, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000a1, 8) | inferred |
| 138 | 0x7c2794 | (unique, 0x100000d9, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000a9, 8) | inferred |
| 139 | 0x7c27a4 | (ram, 0x327560, 8)() |  | (ram, 0x327560, 8) | inferred |
| 140 | 0x7c27a4 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x6b, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x6b, 4) | inferred |
| 141 | 0x7c27a4 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x6b, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x6b, 4) | inferred |
| 142 | 0x7c27a4 | (ram, 0xdc4ce8, 8) = indirect((ram, 0xdc4ce8, 8), (const, 0x6b, 4)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8), (const, 0x6b, 4) | inferred |
| 143 | 0x7c27a4 | (ram, 0xdc4cf0, 4) = indirect((ram, 0xdc4cf0, 4), (const, 0x6b, 4)) | (ram, 0xdc4cf0, 4) | (ram, 0xdc4cf0, 4), (const, 0x6b, 4) | inferred |
| 144 | 0x7c27a4 | (ram, 0xdc6240, 8) = indirect((register, 0x4000, 8), (const, 0x6b, 4)) | (ram, 0xdc6240, 8) | (register, 0x4000, 8), (const, 0x6b, 4) | inferred |
| 145 | 0x7c27a4 | (ram, 0xdc63d8, 8) = indirect((ram, 0xdc63d8, 8), (const, 0x6b, 4)) | (ram, 0xdc63d8, 8) | (ram, 0xdc63d8, 8), (const, 0x6b, 4) | inferred |
| 146 | 0x7c27a4 | (ram, 0xdc63e0, 8) = indirect((ram, 0xdc63e0, 8), (const, 0x6b, 4)) | (ram, 0xdc63e0, 8) | (ram, 0xdc63e0, 8), (const, 0x6b, 4) | inferred |
| 147 | 0x7c27a4 | (ram, 0xdc63e8, 8) = indirect((ram, 0xdc63e8, 8), (const, 0x6b, 4)) | (ram, 0xdc63e8, 8) | (ram, 0xdc63e8, 8), (const, 0x6b, 4) | inferred |
| 148 | 0x7c27a4 | (ram, 0xdc63f0, 8) = indirect((ram, 0xdc63f0, 8), (const, 0x6b, 4)) | (ram, 0xdc63f0, 8) | (ram, 0xdc63f0, 8), (const, 0x6b, 4) | inferred |
| 149 | 0x7c27a4 | (ram, 0xdc63f8, 8) = indirect((ram, 0xdc63f8, 8), (const, 0x6b, 4)) | (ram, 0xdc63f8, 8) | (ram, 0xdc63f8, 8), (const, 0x6b, 4) | inferred |
| 150 | 0x7c27a4 | (ram, 0xdc6400, 8) = indirect((ram, 0xdc6400, 8), (const, 0x6b, 4)) | (ram, 0xdc6400, 8) | (ram, 0xdc6400, 8), (const, 0x6b, 4) | inferred |
| 151 | 0x7c27a4 | (ram, 0xdc6408, 2) = indirect((ram, 0xdc6408, 2), (const, 0x6b, 4)) | (ram, 0xdc6408, 2) | (ram, 0xdc6408, 2), (const, 0x6b, 4) | inferred |
| 152 | 0x7c27a4 | (ram, 0xdc68bc, 4) = indirect((ram, 0xdc68bc, 4), (const, 0x6b, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4), (const, 0x6b, 4) | inferred |
| 153 | 0x7c27a4 | (ram, 0xdc68c0, 8) = indirect((ram, 0xdc68c0, 8), (const, 0x6b, 4)) | (ram, 0xdc68c0, 8) | (ram, 0xdc68c0, 8), (const, 0x6b, 4) | inferred |
| 154 | 0x7c27a4 | (ram, 0xdc69c0, 8) = indirect((ram, 0xdc69c0, 8), (const, 0x6b, 4)) | (ram, 0xdc69c0, 8) | (ram, 0xdc69c0, 8), (const, 0x6b, 4) | inferred |
| 155 | 0x7c27a4 | (ram, 0xdc69c8, 8) = indirect((ram, 0xdc69c8, 8), (const, 0x6b, 4)) | (ram, 0xdc69c8, 8) | (ram, 0xdc69c8, 8), (const, 0x6b, 4) | inferred |
| 156 | 0x7c27a4 | (ram, 0xdc69d0, 8) = indirect((ram, 0xdc69d0, 8), (const, 0x6b, 4)) | (ram, 0xdc69d0, 8) | (ram, 0xdc69d0, 8), (const, 0x6b, 4) | inferred |
| 157 | 0x7c27b0 | (ram, 0xdc4cf0, 4) = copy((const, 0x0, 4)) | (ram, 0xdc4cf0, 4) | (const, 0x0, 4) | inferred |
| 158 | 0x7c27b4 | (ram, 0x7c2808, 8)() |  | (ram, 0x7c2808, 8) | inferred |
| 159 | 0x7c27b4 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x73, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x73, 4) | inferred |
| 160 | 0x7c27b4 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x73, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x73, 4) | inferred |
| 161 | 0x7c27b4 | (ram, 0xdc4ce8, 8) = indirect((ram, 0xdc4ce8, 8), (const, 0x73, 4)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8), (const, 0x73, 4) | inferred |
| 162 | 0x7c27b4 | (ram, 0xdc4cf0, 4) = indirect((ram, 0xdc4cf0, 4), (const, 0x73, 4)) | (ram, 0xdc4cf0, 4) | (ram, 0xdc4cf0, 4), (const, 0x73, 4) | inferred |
| 163 | 0x7c27b4 | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x73, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x73, 4) | inferred |
| 164 | 0x7c27b4 | (ram, 0xdc63d8, 8) = indirect((ram, 0xdc63d8, 8), (const, 0x73, 4)) | (ram, 0xdc63d8, 8) | (ram, 0xdc63d8, 8), (const, 0x73, 4) | inferred |
| 165 | 0x7c27b4 | (ram, 0xdc63e0, 8) = indirect((ram, 0xdc63e0, 8), (const, 0x73, 4)) | (ram, 0xdc63e0, 8) | (ram, 0xdc63e0, 8), (const, 0x73, 4) | inferred |
| 166 | 0x7c27b4 | (ram, 0xdc63e8, 8) = indirect((ram, 0xdc63e8, 8), (const, 0x73, 4)) | (ram, 0xdc63e8, 8) | (ram, 0xdc63e8, 8), (const, 0x73, 4) | inferred |
| 167 | 0x7c27b4 | (ram, 0xdc63f0, 8) = indirect((ram, 0xdc63f0, 8), (const, 0x73, 4)) | (ram, 0xdc63f0, 8) | (ram, 0xdc63f0, 8), (const, 0x73, 4) | inferred |
| 168 | 0x7c27b4 | (ram, 0xdc63f8, 8) = indirect((ram, 0xdc63f8, 8), (const, 0x73, 4)) | (ram, 0xdc63f8, 8) | (ram, 0xdc63f8, 8), (const, 0x73, 4) | inferred |
| 169 | 0x7c27b4 | (ram, 0xdc6400, 8) = indirect((ram, 0xdc6400, 8), (const, 0x73, 4)) | (ram, 0xdc6400, 8) | (ram, 0xdc6400, 8), (const, 0x73, 4) | inferred |
| 170 | 0x7c27b4 | (ram, 0xdc6408, 2) = indirect((ram, 0xdc6408, 2), (const, 0x73, 4)) | (ram, 0xdc6408, 2) | (ram, 0xdc6408, 2), (const, 0x73, 4) | inferred |
| 171 | 0x7c27b4 | (ram, 0xdc68bc, 4) = indirect((ram, 0xdc68bc, 4), (const, 0x73, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4), (const, 0x73, 4) | inferred |
| 172 | 0x7c27b4 | (ram, 0xdc68c0, 8) = indirect((ram, 0xdc68c0, 8), (const, 0x73, 4)) | (ram, 0xdc68c0, 8) | (ram, 0xdc68c0, 8), (const, 0x73, 4) | inferred |
| 173 | 0x7c27b4 | (ram, 0xdc69c0, 8) = indirect((ram, 0xdc69c0, 8), (const, 0x73, 4)) | (ram, 0xdc69c0, 8) | (ram, 0xdc69c0, 8), (const, 0x73, 4) | inferred |
| 174 | 0x7c27b4 | (ram, 0xdc69c8, 8) = indirect((ram, 0xdc69c8, 8), (const, 0x73, 4)) | (ram, 0xdc69c8, 8) | (ram, 0xdc69c8, 8), (const, 0x73, 4) | inferred |
| 175 | 0x7c27b4 | (ram, 0xdc69d0, 8) = indirect((ram, 0xdc69d0, 8), (const, 0x73, 4)) | (ram, 0xdc69d0, 8) | (ram, 0xdc69d0, 8), (const, 0x73, 4) | inferred |
| 176 | 0x7c27e4 | (ram, 0xdc69c8, 8) = piece((ram, 0xdc69cc, 4), (ram, 0xdc69c8, 4)) | (ram, 0xdc69c8, 8) | (ram, 0xdc69cc, 4), (ram, 0xdc69c8, 4) | inferred |
| 177 | 0x7c27e4 | (ram, 0xdc69c8, 4) = copy((const, 0x2, 4)) | (ram, 0xdc69c8, 4) | (const, 0x2, 4) | inferred |
| 178 | 0x7c27e4 | (ram, 0xdc69cc, 4) = copy((const, 0x0, 4)) | (ram, 0xdc69cc, 4) | (const, 0x0, 4) | inferred |
| 179 | 0x7c27e4 | (ram, 0xdc69c0, 8) = piece((ram, 0xdc69c4, 4), (ram, 0xdc69c0, 4)) | (ram, 0xdc69c0, 8) | (ram, 0xdc69c4, 4), (ram, 0xdc69c0, 4) | inferred |
| 180 | 0x7c27e4 | (ram, 0xdc69c0, 4) = copy((const, 0x0, 4)) | (ram, 0xdc69c0, 4) | (const, 0x0, 4) | inferred |
| 181 | 0x7c27e4 | (ram, 0xdc69c4, 4) = copy((const, 0x1, 4)) | (ram, 0xdc69c4, 4) | (const, 0x1, 4) | inferred |
| 182 | 0x7c27e8 | (ram, 0xdc69d0, 8) = piece((ram, 0xdc69d4, 4), (ram, 0xdc69d0, 4)) | (ram, 0xdc69d0, 8) | (ram, 0xdc69d4, 4), (ram, 0xdc69d0, 4) | inferred |
| 183 | 0x7c27e8 | (ram, 0xdc69d0, 4) = copy((const, 0x2, 4)) | (ram, 0xdc69d0, 4) | (const, 0x2, 4) | inferred |
| 184 | 0x7c27e8 | (ram, 0xdc69d4, 4) = copy((const, 0x3, 4)) | (ram, 0xdc69d4, 4) | (const, 0x3, 4) | inferred |
| 185 | 0x7c27ec | (ram, 0xdc63f6, 2) = piece((ram, 0xdc63f7, 1), (ram, 0xdc63f6, 1)) | (ram, 0xdc63f6, 2) | (ram, 0xdc63f7, 1), (ram, 0xdc63f6, 1) | inferred |
| 186 | 0x7c27ec | (ram, 0xdc63f5, 3) = piece((ram, 0xdc63f6, 2), (ram, 0xdc63f5, 1)) | (ram, 0xdc63f5, 3) | (ram, 0xdc63f6, 2), (ram, 0xdc63f5, 1) | inferred |
| 187 | 0x7c27ec | (ram, 0xdc63f4, 4) = piece((ram, 0xdc63f5, 3), (ram, 0xdc63f4, 1)) | (ram, 0xdc63f4, 4) | (ram, 0xdc63f5, 3), (ram, 0xdc63f4, 1) | inferred |
| 188 | 0x7c27ec | (ram, 0xdc63f3, 5) = piece((ram, 0xdc63f4, 4), (ram, 0xdc63f3, 1)) | (ram, 0xdc63f3, 5) | (ram, 0xdc63f4, 4), (ram, 0xdc63f3, 1) | inferred |
| 189 | 0x7c27ec | (ram, 0xdc63f2, 6) = piece((ram, 0xdc63f3, 5), (ram, 0xdc63f2, 1)) | (ram, 0xdc63f2, 6) | (ram, 0xdc63f3, 5), (ram, 0xdc63f2, 1) | inferred |
| 190 | 0x7c27ec | (ram, 0xdc63f1, 7) = piece((ram, 0xdc63f2, 6), (ram, 0xdc63f1, 1)) | (ram, 0xdc63f1, 7) | (ram, 0xdc63f2, 6), (ram, 0xdc63f1, 1) | inferred |
| 191 | 0x7c27ec | (ram, 0xdc63f0, 8) = piece((ram, 0xdc63f1, 7), (ram, 0xdc63f0, 1)) | (ram, 0xdc63f0, 8) | (ram, 0xdc63f1, 7), (ram, 0xdc63f0, 1) | inferred |
| 192 | 0x7c27ec | (ram, 0xdc63f0, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f0, 1) | (const, 0x0, 1) | inferred |
| 193 | 0x7c27ec | (ram, 0xdc63f1, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f1, 1) | (const, 0x0, 1) | inferred |
| 194 | 0x7c27ec | (ram, 0xdc63f2, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f2, 1) | (const, 0x0, 1) | inferred |
| 195 | 0x7c27ec | (ram, 0xdc63f3, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f3, 1) | (const, 0x0, 1) | inferred |
| 196 | 0x7c27ec | (ram, 0xdc63f4, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f4, 1) | (const, 0x0, 1) | inferred |
| 197 | 0x7c27ec | (ram, 0xdc63f5, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f5, 1) | (const, 0x0, 1) | inferred |
| 198 | 0x7c27ec | (ram, 0xdc63f6, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f6, 1) | (const, 0x0, 1) | inferred |
| 199 | 0x7c27ec | (ram, 0xdc63f7, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f7, 1) | (const, 0x0, 1) | inferred |
| 200 | 0x7c27ec | (ram, 0xdc63ee, 2) = piece((ram, 0xdc63ef, 1), (ram, 0xdc63ee, 1)) | (ram, 0xdc63ee, 2) | (ram, 0xdc63ef, 1), (ram, 0xdc63ee, 1) | inferred |
| 201 | 0x7c27ec | (ram, 0xdc63ed, 3) = piece((ram, 0xdc63ee, 2), (ram, 0xdc63ed, 1)) | (ram, 0xdc63ed, 3) | (ram, 0xdc63ee, 2), (ram, 0xdc63ed, 1) | inferred |
| 202 | 0x7c27ec | (ram, 0xdc63ec, 4) = piece((ram, 0xdc63ed, 3), (ram, 0xdc63ec, 1)) | (ram, 0xdc63ec, 4) | (ram, 0xdc63ed, 3), (ram, 0xdc63ec, 1) | inferred |
| 203 | 0x7c27ec | (ram, 0xdc63eb, 5) = piece((ram, 0xdc63ec, 4), (ram, 0xdc63eb, 1)) | (ram, 0xdc63eb, 5) | (ram, 0xdc63ec, 4), (ram, 0xdc63eb, 1) | inferred |
| 204 | 0x7c27ec | (ram, 0xdc63ea, 6) = piece((ram, 0xdc63eb, 5), (ram, 0xdc63ea, 1)) | (ram, 0xdc63ea, 6) | (ram, 0xdc63eb, 5), (ram, 0xdc63ea, 1) | inferred |
| 205 | 0x7c27ec | (ram, 0xdc63e9, 7) = piece((ram, 0xdc63ea, 6), (ram, 0xdc63e9, 1)) | (ram, 0xdc63e9, 7) | (ram, 0xdc63ea, 6), (ram, 0xdc63e9, 1) | inferred |
| 206 | 0x7c27ec | (ram, 0xdc63e8, 8) = piece((ram, 0xdc63e9, 7), (ram, 0xdc63e8, 1)) | (ram, 0xdc63e8, 8) | (ram, 0xdc63e9, 7), (ram, 0xdc63e8, 1) | inferred |
| 207 | 0x7c27ec | (ram, 0xdc63e8, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e8, 1) | (const, 0x0, 1) | inferred |
| 208 | 0x7c27ec | (ram, 0xdc63e9, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e9, 1) | (const, 0x0, 1) | inferred |
| 209 | 0x7c27ec | (ram, 0xdc63ea, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63ea, 1) | (const, 0x0, 1) | inferred |
| 210 | 0x7c27ec | (ram, 0xdc63eb, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63eb, 1) | (const, 0x0, 1) | inferred |
| 211 | 0x7c27ec | (ram, 0xdc63ec, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63ec, 1) | (const, 0x0, 1) | inferred |
| 212 | 0x7c27ec | (ram, 0xdc63ed, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63ed, 1) | (const, 0x0, 1) | inferred |
| 213 | 0x7c27ec | (ram, 0xdc63ee, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63ee, 1) | (const, 0x0, 1) | inferred |
| 214 | 0x7c27ec | (ram, 0xdc63ef, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63ef, 1) | (const, 0x0, 1) | inferred |
| 215 | 0x7c27ec | (ram, 0xdc6406, 2) = piece((ram, 0xdc6407, 1), (ram, 0xdc6406, 1)) | (ram, 0xdc6406, 2) | (ram, 0xdc6407, 1), (ram, 0xdc6406, 1) | inferred |
| 216 | 0x7c27ec | (ram, 0xdc6405, 3) = piece((ram, 0xdc6406, 2), (ram, 0xdc6405, 1)) | (ram, 0xdc6405, 3) | (ram, 0xdc6406, 2), (ram, 0xdc6405, 1) | inferred |
| 217 | 0x7c27ec | (ram, 0xdc6404, 4) = piece((ram, 0xdc6405, 3), (ram, 0xdc6404, 1)) | (ram, 0xdc6404, 4) | (ram, 0xdc6405, 3), (ram, 0xdc6404, 1) | inferred |
| 218 | 0x7c27ec | (ram, 0xdc6403, 5) = piece((ram, 0xdc6404, 4), (ram, 0xdc6403, 1)) | (ram, 0xdc6403, 5) | (ram, 0xdc6404, 4), (ram, 0xdc6403, 1) | inferred |
| 219 | 0x7c27ec | (ram, 0xdc6402, 6) = piece((ram, 0xdc6403, 5), (ram, 0xdc6402, 1)) | (ram, 0xdc6402, 6) | (ram, 0xdc6403, 5), (ram, 0xdc6402, 1) | inferred |
| 220 | 0x7c27ec | (ram, 0xdc6401, 7) = piece((ram, 0xdc6402, 6), (ram, 0xdc6401, 1)) | (ram, 0xdc6401, 7) | (ram, 0xdc6402, 6), (ram, 0xdc6401, 1) | inferred |
| 221 | 0x7c27ec | (ram, 0xdc6400, 8) = piece((ram, 0xdc6401, 7), (ram, 0xdc6400, 1)) | (ram, 0xdc6400, 8) | (ram, 0xdc6401, 7), (ram, 0xdc6400, 1) | inferred |
| 222 | 0x7c27ec | (ram, 0xdc6400, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6400, 1) | (const, 0x0, 1) | inferred |
| 223 | 0x7c27ec | (ram, 0xdc6401, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6401, 1) | (const, 0x0, 1) | inferred |
| 224 | 0x7c27ec | (ram, 0xdc6402, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6402, 1) | (const, 0x0, 1) | inferred |
| 225 | 0x7c27ec | (ram, 0xdc6403, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6403, 1) | (const, 0x0, 1) | inferred |
| 226 | 0x7c27ec | (ram, 0xdc6404, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6404, 1) | (const, 0x0, 1) | inferred |
| 227 | 0x7c27ec | (ram, 0xdc6405, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6405, 1) | (const, 0x0, 1) | inferred |
| 228 | 0x7c27ec | (ram, 0xdc6406, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6406, 1) | (const, 0x0, 1) | inferred |
| 229 | 0x7c27ec | (ram, 0xdc6407, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6407, 1) | (const, 0x0, 1) | inferred |
| 230 | 0x7c27ec | (ram, 0xdc63fe, 2) = piece((ram, 0xdc63ff, 1), (ram, 0xdc63fe, 1)) | (ram, 0xdc63fe, 2) | (ram, 0xdc63ff, 1), (ram, 0xdc63fe, 1) | inferred |
| 231 | 0x7c27ec | (ram, 0xdc63fd, 3) = piece((ram, 0xdc63fe, 2), (ram, 0xdc63fd, 1)) | (ram, 0xdc63fd, 3) | (ram, 0xdc63fe, 2), (ram, 0xdc63fd, 1) | inferred |
| 232 | 0x7c27ec | (ram, 0xdc63fc, 4) = piece((ram, 0xdc63fd, 3), (ram, 0xdc63fc, 1)) | (ram, 0xdc63fc, 4) | (ram, 0xdc63fd, 3), (ram, 0xdc63fc, 1) | inferred |
| 233 | 0x7c27ec | (ram, 0xdc63fb, 5) = piece((ram, 0xdc63fc, 4), (ram, 0xdc63fb, 1)) | (ram, 0xdc63fb, 5) | (ram, 0xdc63fc, 4), (ram, 0xdc63fb, 1) | inferred |
| 234 | 0x7c27ec | (ram, 0xdc63fa, 6) = piece((ram, 0xdc63fb, 5), (ram, 0xdc63fa, 1)) | (ram, 0xdc63fa, 6) | (ram, 0xdc63fb, 5), (ram, 0xdc63fa, 1) | inferred |
| 235 | 0x7c27ec | (ram, 0xdc63f9, 7) = piece((ram, 0xdc63fa, 6), (ram, 0xdc63f9, 1)) | (ram, 0xdc63f9, 7) | (ram, 0xdc63fa, 6), (ram, 0xdc63f9, 1) | inferred |
| 236 | 0x7c27ec | (ram, 0xdc63f8, 8) = piece((ram, 0xdc63f9, 7), (ram, 0xdc63f8, 1)) | (ram, 0xdc63f8, 8) | (ram, 0xdc63f9, 7), (ram, 0xdc63f8, 1) | inferred |
| 237 | 0x7c27ec | (ram, 0xdc63f8, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f8, 1) | (const, 0x0, 1) | inferred |
| 238 | 0x7c27ec | (ram, 0xdc63f9, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f9, 1) | (const, 0x0, 1) | inferred |
| 239 | 0x7c27ec | (ram, 0xdc63fa, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63fa, 1) | (const, 0x0, 1) | inferred |
| 240 | 0x7c27ec | (ram, 0xdc63fb, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63fb, 1) | (const, 0x0, 1) | inferred |
| 241 | 0x7c27ec | (ram, 0xdc63fc, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63fc, 1) | (const, 0x0, 1) | inferred |
| 242 | 0x7c27ec | (ram, 0xdc63fd, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63fd, 1) | (const, 0x0, 1) | inferred |
| 243 | 0x7c27ec | (ram, 0xdc63fe, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63fe, 1) | (const, 0x0, 1) | inferred |
| 244 | 0x7c27ec | (ram, 0xdc63ff, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63ff, 1) | (const, 0x0, 1) | inferred |
| 245 | 0x7c27f0 | (ram, 0xdc63e6, 2) = piece((ram, 0xdc63e7, 1), (ram, 0xdc63e6, 1)) | (ram, 0xdc63e6, 2) | (ram, 0xdc63e7, 1), (ram, 0xdc63e6, 1) | inferred |
| 246 | 0x7c27f0 | (ram, 0xdc63e5, 3) = piece((ram, 0xdc63e6, 2), (ram, 0xdc63e5, 1)) | (ram, 0xdc63e5, 3) | (ram, 0xdc63e6, 2), (ram, 0xdc63e5, 1) | inferred |
| 247 | 0x7c27f0 | (ram, 0xdc63e4, 4) = piece((ram, 0xdc63e5, 3), (ram, 0xdc63e4, 1)) | (ram, 0xdc63e4, 4) | (ram, 0xdc63e5, 3), (ram, 0xdc63e4, 1) | inferred |
| 248 | 0x7c27f0 | (ram, 0xdc63e3, 5) = piece((ram, 0xdc63e4, 4), (ram, 0xdc63e3, 1)) | (ram, 0xdc63e3, 5) | (ram, 0xdc63e4, 4), (ram, 0xdc63e3, 1) | inferred |
| 249 | 0x7c27f0 | (ram, 0xdc63e2, 6) = piece((ram, 0xdc63e3, 5), (ram, 0xdc63e2, 1)) | (ram, 0xdc63e2, 6) | (ram, 0xdc63e3, 5), (ram, 0xdc63e2, 1) | inferred |
| 250 | 0x7c27f0 | (ram, 0xdc63e1, 7) = piece((ram, 0xdc63e2, 6), (ram, 0xdc63e1, 1)) | (ram, 0xdc63e1, 7) | (ram, 0xdc63e2, 6), (ram, 0xdc63e1, 1) | inferred |
| 251 | 0x7c27f0 | (ram, 0xdc63e0, 8) = piece((ram, 0xdc63e1, 7), (ram, 0xdc63e0, 1)) | (ram, 0xdc63e0, 8) | (ram, 0xdc63e1, 7), (ram, 0xdc63e0, 1) | inferred |
| 252 | 0x7c27f0 | (ram, 0xdc63e0, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e0, 1) | (const, 0x0, 1) | inferred |
| 253 | 0x7c27f0 | (ram, 0xdc63e1, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e1, 1) | (const, 0x0, 1) | inferred |
| 254 | 0x7c27f0 | (ram, 0xdc63e2, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e2, 1) | (const, 0x0, 1) | inferred |
| 255 | 0x7c27f0 | (ram, 0xdc63e3, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e3, 1) | (const, 0x0, 1) | inferred |
| 256 | 0x7c27f0 | (ram, 0xdc63e4, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e4, 1) | (const, 0x0, 1) | inferred |
| 257 | 0x7c27f0 | (ram, 0xdc63e5, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e5, 1) | (const, 0x0, 1) | inferred |
| 258 | 0x7c27f0 | (ram, 0xdc63e6, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e6, 1) | (const, 0x0, 1) | inferred |
| 259 | 0x7c27f0 | (ram, 0xdc63e7, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e7, 1) | (const, 0x0, 1) | inferred |
| 260 | 0x7c27f0 | (ram, 0xdc63de, 2) = piece((ram, 0xdc63df, 1), (ram, 0xdc63de, 1)) | (ram, 0xdc63de, 2) | (ram, 0xdc63df, 1), (ram, 0xdc63de, 1) | inferred |
| 261 | 0x7c27f0 | (ram, 0xdc63dd, 3) = piece((ram, 0xdc63de, 2), (ram, 0xdc63dd, 1)) | (ram, 0xdc63dd, 3) | (ram, 0xdc63de, 2), (ram, 0xdc63dd, 1) | inferred |
| 262 | 0x7c27f0 | (ram, 0xdc63dc, 4) = piece((ram, 0xdc63dd, 3), (ram, 0xdc63dc, 1)) | (ram, 0xdc63dc, 4) | (ram, 0xdc63dd, 3), (ram, 0xdc63dc, 1) | inferred |
| 263 | 0x7c27f0 | (ram, 0xdc63db, 5) = piece((ram, 0xdc63dc, 4), (ram, 0xdc63db, 1)) | (ram, 0xdc63db, 5) | (ram, 0xdc63dc, 4), (ram, 0xdc63db, 1) | inferred |
| 264 | 0x7c27f0 | (ram, 0xdc63da, 6) = piece((ram, 0xdc63db, 5), (ram, 0xdc63da, 1)) | (ram, 0xdc63da, 6) | (ram, 0xdc63db, 5), (ram, 0xdc63da, 1) | inferred |
| 265 | 0x7c27f0 | (ram, 0xdc63d9, 7) = piece((ram, 0xdc63da, 6), (ram, 0xdc63d9, 1)) | (ram, 0xdc63d9, 7) | (ram, 0xdc63da, 6), (ram, 0xdc63d9, 1) | inferred |
| 266 | 0x7c27f0 | (ram, 0xdc63d8, 8) = piece((ram, 0xdc63d9, 7), (ram, 0xdc63d8, 1)) | (ram, 0xdc63d8, 8) | (ram, 0xdc63d9, 7), (ram, 0xdc63d8, 1) | inferred |
| 267 | 0x7c27f0 | (ram, 0xdc63d8, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63d8, 1) | (const, 0x0, 1) | inferred |
| 268 | 0x7c27f0 | (ram, 0xdc63d9, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63d9, 1) | (const, 0x0, 1) | inferred |
| 269 | 0x7c27f0 | (ram, 0xdc63da, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63da, 1) | (const, 0x0, 1) | inferred |
| 270 | 0x7c27f0 | (ram, 0xdc63db, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63db, 1) | (const, 0x0, 1) | inferred |
| 271 | 0x7c27f0 | (ram, 0xdc63dc, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63dc, 1) | (const, 0x0, 1) | inferred |
| 272 | 0x7c27f0 | (ram, 0xdc63dd, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63dd, 1) | (const, 0x0, 1) | inferred |
| 273 | 0x7c27f0 | (ram, 0xdc63de, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63de, 1) | (const, 0x0, 1) | inferred |
| 274 | 0x7c27f0 | (ram, 0xdc63df, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63df, 1) | (const, 0x0, 1) | inferred |
| 275 | 0x7c27f4 | (ram, 0xdc6408, 2) = piece((ram, 0xdc6409, 1), (ram, 0xdc6408, 1)) | (ram, 0xdc6408, 2) | (ram, 0xdc6409, 1), (ram, 0xdc6408, 1) | inferred |
| 276 | 0x7c27f4 | (ram, 0xdc6408, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6408, 1) | (const, 0x0, 1) | inferred |
| 277 | 0x7c27f4 | (ram, 0xdc6409, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6409, 1) | (const, 0x0, 1) | inferred |
| 278 | 0x7c27f8 | (ram, 0xdc68bc, 4) = copy((const, 0x3d75c28f, 4)) | (ram, 0xdc68bc, 4) | (const, 0x3d75c28f, 4) | inferred |
| 279 | 0x7c27fc | (ram, 0xdc68c0, 8) = piece((ram, 0xdc68c4, 4), (ram, 0xdc68c0, 4)) | (ram, 0xdc68c0, 8) | (ram, 0xdc68c4, 4), (ram, 0xdc68c0, 4) | inferred |
| 280 | 0x7c27fc | (ram, 0xdc68c0, 4) = copy((const, 0x3d75c28f, 4)) | (ram, 0xdc68c0, 4) | (const, 0x3d75c28f, 4) | inferred |
| 281 | 0x7c27fc | (ram, 0xdc68c4, 4) = copy((const, 0x0, 4)) | (ram, 0xdc68c4, 4) | (const, 0x0, 4) | inferred |
| 282 | 0x7c2804 | return  |  | (const, 0x0, 8) | inferred |
| 283 | 0x7c2804 | (ram, 0xdc4cd8, 8) = copy((ram, 0xdc4cd8, 8)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8) | inferred |
| 284 | 0x7c2804 | (ram, 0xdc4ce0, 8) = copy((ram, 0xdc4ce0, 8)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8) | inferred |
| 285 | 0x7c2804 | (ram, 0xdc4ce8, 8) = copy((ram, 0xdc4ce8, 8)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8) | inferred |
| 286 | 0x7c2804 | (ram, 0xdc4cf0, 4) = copy((ram, 0xdc4cf0, 4)) | (ram, 0xdc4cf0, 4) | (ram, 0xdc4cf0, 4) | inferred |
| 287 | 0x7c2804 | (ram, 0xdc6240, 8) = copy((ram, 0xdc6240, 8)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8) | inferred |
| 288 | 0x7c2804 | (ram, 0xdc63d8, 8) = copy((ram, 0xdc63d8, 8)) | (ram, 0xdc63d8, 8) | (ram, 0xdc63d8, 8) | inferred |
| 289 | 0x7c2804 | (ram, 0xdc63e0, 8) = copy((ram, 0xdc63e0, 8)) | (ram, 0xdc63e0, 8) | (ram, 0xdc63e0, 8) | inferred |
| 290 | 0x7c2804 | (ram, 0xdc63e8, 8) = copy((ram, 0xdc63e8, 8)) | (ram, 0xdc63e8, 8) | (ram, 0xdc63e8, 8) | inferred |
| 291 | 0x7c2804 | (ram, 0xdc63f0, 8) = copy((ram, 0xdc63f0, 8)) | (ram, 0xdc63f0, 8) | (ram, 0xdc63f0, 8) | inferred |
| 292 | 0x7c2804 | (ram, 0xdc63f8, 8) = copy((ram, 0xdc63f8, 8)) | (ram, 0xdc63f8, 8) | (ram, 0xdc63f8, 8) | inferred |
| 293 | 0x7c2804 | (ram, 0xdc6400, 8) = copy((ram, 0xdc6400, 8)) | (ram, 0xdc6400, 8) | (ram, 0xdc6400, 8) | inferred |
| 294 | 0x7c2804 | (ram, 0xdc6408, 2) = copy((ram, 0xdc6408, 2)) | (ram, 0xdc6408, 2) | (ram, 0xdc6408, 2) | inferred |
| 295 | 0x7c2804 | (ram, 0xdc68bc, 4) = copy((ram, 0xdc68bc, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4) | inferred |
| 296 | 0x7c2804 | (ram, 0xdc68c0, 8) = copy((ram, 0xdc68c0, 8)) | (ram, 0xdc68c0, 8) | (ram, 0xdc68c0, 8) | inferred |
| 297 | 0x7c2804 | (ram, 0xdc69c0, 8) = copy((ram, 0xdc69c0, 8)) | (ram, 0xdc69c0, 8) | (ram, 0xdc69c0, 8) | inferred |
| 298 | 0x7c2804 | (ram, 0xdc69c8, 8) = copy((ram, 0xdc69c8, 8)) | (ram, 0xdc69c8, 8) | (ram, 0xdc69c8, 8) | inferred |
| 299 | 0x7c2804 | (ram, 0xdc69d0, 8) = copy((ram, 0xdc69d0, 8)) | (ram, 0xdc69d0, 8) | (ram, 0xdc69d0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c2710\n0x7c2804"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c2710 | 0x7c2804 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c2710\n0x7c2807"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c2710 | 0x7c2807 | 62 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| call_arg | callee: (ram, 0x7c2808, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    PushCurrentTxd_callee["PushCurrentTxd"]
    Init -->|"call"| PushCurrentTxd_callee
    FindTxdSlot_callee["FindTxdSlot"]
    Init -->|"call"| FindTxdSlot_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    Init -->|"call"| SetCurrentTxd_callee
    RwTextureRead_callee["RwTextureRead"]
    Init -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    Init -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    Init -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    Init -->|"call"| RwTextureRead_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    Init -->|"call"| PopCurrentTxd_callee
    VolumetricCloudsInit_callee["VolumetricCloudsInit"]
    Init -->|"call"| VolumetricCloudsInit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CClouds` | `0x321170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x7c271c` | No | Yes | PushCurrentTxd |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x7c2728` | No | Yes | FindTxdSlot |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x7c2730` | No | Yes | SetCurrentTxd |
| `RwTextureRead` | `—` | `0x318f90` | `0x7c2740` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x7c275c` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x7c2774` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x7c2794` | No | Yes | RwTextureRead |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x7c27a4` | No | Yes | PopCurrentTxd |
| `VolumetricCloudsInit` | `CClouds` | `0x7c2808` | `0x7c27b4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941968` | — | — | DATA | No | Yes |
| `0x32117c` | CClouds::Init | CClouds | COMPUTED_CALL | Yes | Yes |
| `0x886050` | — | — | INDIRECTION | No | Yes |
| `0x908e30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CClouds::Init | CClouds | WRITE | Yes | Yes |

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

