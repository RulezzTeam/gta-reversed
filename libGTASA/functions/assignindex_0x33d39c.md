# Function: `assignindex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33d39c` |
| **Signature** | `void assignindex(OctNode * root, RwRGBA * origin, int depth, box * region, RwInt32 palIndex)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x33d39c` .. `0x33d53b` |

## Function Metadata

**Comment:**

palquant.cpp:228
DWARF DIE: da65
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33d39c
 * Signature: void assignindex(OctNode * root, RwRGBA * origin, int depth, box * region, RwInt32 palIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: assignindex @ 0x33d39c | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: OctNode * | OctNode
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: box * | box
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: byte | byte
 */

/* palquant.cpp:228
   DWARF DIE: da65
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void assignindex(OctNode *root,RwRGBA *origin,int depth,box *region,RwInt32 palIndex)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_48 [2];
  
                    /* Unresolved local var: int dr@[???]
                       Unresolved local var: int dg@[???]
                       Unresolved local var: int db@[???]
                       Unresolved local var: int da@[???]
                       Unresolved local var: int width@[???]
                       Unresolved local var: int dR@[???]
                       Unresolved local var: int dG@[???]
                       Unresolved local var: int dB@[???]
                       Unresolved local var: int dA@[???]
                       Unresolved local var: int i@[???] */
  if (root != (OctNode *)0x0) {
    bVar1 = (origin->super_RwRGBA_Base).field_0.field_0.red;
    bVar2 = (origin->super_RwRGBA_Base).field_0.field_0.green;
    bVar3 = (origin->super_RwRGBA_Base).field_0.field_0.blue;
    bVar4 = (origin->super_RwRGBA_Base).field_0.field_0.alpha;
    uVar6 = (uint)bVar1 - (uint)(region->col1).super_RwRGBA_Base.field_0.field_0.red;
    uVar13 = (uint)bVar2 - (uint)(region->col1).super_RwRGBA_Base.field_0.field_0.green;
    uVar7 = (uint)bVar3 - (uint)(region->col1).super_RwRGBA_Base.field_0.field_0.blue;
    uVar8 = (uint)bVar4 - (uint)(region->col1).super_RwRGBA_Base.field_0.field_0.alpha;
    if ((int)(uVar13 & uVar6 & uVar7 & uVar8) < 0) {
      iVar5 = 1 << (ulong)(depth & 0x1f);
      iVar9 = (uint)(region->col0).super_RwRGBA_Base.field_0.field_0.red - (uint)bVar1;
      if ((((iVar9 < iVar5) &&
           (iVar10 = (uint)(region->col0).super_RwRGBA_Base.field_0.field_0.green - (uint)bVar2,
           iVar10 < iVar5)) &&
          (iVar11 = (uint)(region->col0).super_RwRGBA_Base.field_0.field_0.blue - (uint)bVar3,
          iVar11 < iVar5)) &&
         (iVar12 = (uint)(region->col0).super_RwRGBA_Base.field_0.field_0.alpha - (uint)bVar4,
         iVar12 < iVar5)) {
        iVar5 = -iVar5;
        if (((((iVar5 < (int)uVar6) || (iVar5 < (int)uVar13)) ||
             ((iVar5 < (int)uVar7 || ((iVar5 < (int)uVar8 || (depth != 0)))))) || (0 < iVar9)) ||
           (((0 < iVar10 || (0 < iVar11)) || (0 < iVar12)))) {
          lVar14 = 0;
          uVar6 = depth - 1;
          while( true ) {
            uVar13 = (uint)lVar14;
                    /* Begin: lexical_block_0
                       Unresolved local var: RwRGBA suborigin@[???] */
            local_48[0]._0_1_ = (char)((uVar13 >> 3 & 1) << (ulong)(uVar6 & 0x1f)) + bVar1;
            local_48[0]._1_1_ = (char)((uVar13 >> 2 & 1) << (ulong)(uVar6 & 0x1f)) + bVar2;
            local_48[0]._2_1_ = (char)((uVar13 >> 1 & 1) << (ulong)(uVar6 & 0x1f)) + bVar3;
            local_48[0]._3_1_ = (char)((uVar13 & 1) << (ulong)(uVar6 & 0x1f)) + bVar4;
            assignindex(*(OctNode **)((long)root + lVar14 * 8),(RwRGBA *)&local_48[0].field_0,uVar6,
                        region,palIndex);
            if (lVar14 == 0xf) break;
            bVar1 = (origin->super_RwRGBA_Base).field_0.field_0.red;
            bVar2 = (origin->super_RwRGBA_Base).field_0.field_0.green;
            bVar3 = (origin->super_RwRGBA_Base).field_0.field_0.blue;
            bVar4 = (origin->super_RwRGBA_Base).field_0.field_0.alpha;
            lVar14 = lVar14 + 1;
          }
        }
        else {
          (root->Leaf).palIndex = (RwUInt8)palIndex;
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33d3c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x33d3c4` | **CBRANCH** | `` | `(ram, 0x33d408, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x33d3c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8)` | Load value from memory address |
| 3 | `0x33d3c8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x33d3c8` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x33d3c8` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x33d3c8` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x33d3cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000267, 8)` | Load value from memory address |
| 8 | `0x33d3cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x33d3cc` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x33d3cc` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x33d3cc` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x1000034f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x33d3cc` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x33d3d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x33d3d0` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x33d3d0` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x33d3d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000357, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x33d3d0` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x33d3d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x33d3d4` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x33d3d4` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x33d3d4` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x33d3d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000035f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x33d3d4` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x33d3d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x33d3d8` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x33d3d8` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x33d3d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000367, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x33d3d8` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x33d3dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x33d3dc` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x33d3dc` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x33d3dc` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x33d3dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x33d3dc` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x33d3e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x33d3e0` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x33d3e0` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x33d3e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000377, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x33d3e0` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x33d3e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x33d3e4` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x33d3e4` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x33d3e4` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x33d3e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x33d3e4` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x33d3e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4060, 4)` | Integer subtraction |
| 47 | `0x33d3e8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x33d3e8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x33d3ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (register, 0x4068, 4)` | Integer subtraction |
| 50 | `0x33d3ec` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x33d3ec` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x33d3f0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (register, 0x4070, 4)` | Integer subtraction |
| 53 | `0x33d3f0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x33d3f0` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x33d3f4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 56 | `0x33d3f8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (register, 0x4078, 4)` | Integer subtraction |
| 57 | `0x33d3f8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x33d3f8` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x33d3fc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x24900, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 60 | `0x33d400` | **INT_AND** | `(unique, 0x7e800, 4)` | `(unique, 0x24900, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 61 | `0x33d400` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10000387, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 62 | `0x33d400` | **CAST** | `(unique, 0x10000387, 4)` | `(unique, 0x7e800, 4)` | Type cast without changing bit representation |
| 63 | `0x33d404` | **CBRANCH** | `` | `(ram, 0x33d420, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 64 | `0x33d41c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x33d420` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000327, 8)` | Load value from memory address |
| 66 | `0x33d420` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x33d420` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x33d420` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x33d420` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x33d420` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x33d428` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4010, 4), (const, 0x1f, 4)` | Bitwise AND |
| 72 | `0x33d428` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x33d428` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 74 | `0x33d42c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4068, 4), (register, 0x4040, 4)` | Integer subtraction |
| 75 | `0x33d42c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x33d434` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x79a00, 4), (unique, 0x4f200, 4)` | Signed integer less-than (<) |
| 77 | `0x33d434` | **CBRANCH** | `` | `(ram, 0x33d408, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 78 | `0x33d438` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x33d438` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x33d438` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x33d438` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x33d438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000393, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x33d438` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x33d43c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4078, 4), (register, 0x4048, 4)` | Integer subtraction |
| 85 | `0x33d43c` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x33d444` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x79a00, 4), (unique, 0x4f200, 4)` | Signed integer less-than (<) |
| 87 | `0x33d444` | **CBRANCH** | `` | `(ram, 0x33d408, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 88 | `0x33d448` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x33d448` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x33d448` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x33d448` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x33d448` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000039b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x33d448` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x33d44c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4080, 4), (register, 0x4050, 4)` | Integer subtraction |
| 95 | `0x33d44c` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x33d454` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x79a00, 4), (unique, 0x4f200, 4)` | Signed integer less-than (<) |
| 97 | `0x33d454` | **CBRANCH** | `` | `(ram, 0x33d408, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 98 | `0x33d458` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x33d458` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x33d458` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x33d458` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x33d458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x33d458` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x33d45c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4090, 4), (register, 0x4058, 4)` | Integer subtraction |
| 105 | `0x33d45c` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x33d464` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x79a00, 4), (unique, 0x4f200, 4)` | Signed integer less-than (<) |
| 107 | `0x33d464` | **CBRANCH** | `` | `(ram, 0x33d408, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 108 | `0x33d468` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x4f200, 4)` | Two's complement negation (unary minus) |
| 109 | `0x33d470` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x56900, 4), (unique, 0x100003ab, 4)` | Signed integer less-than (<) |
| 110 | `0x33d470` | **CBRANCH** | `` | `(ram, 0x33d4b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 111 | `0x33d470` | **CAST** | `(unique, 0x100003ab, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 112 | `0x33d478` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x56900, 4), (unique, 0x100003af, 4)` | Signed integer less-than (<) |
| 113 | `0x33d478` | **CBRANCH** | `` | `(ram, 0x33d4b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 114 | `0x33d478` | **CAST** | `(unique, 0x100003af, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 115 | `0x33d480` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x56900, 4), (unique, 0x100003b3, 4)` | Signed integer less-than (<) |
| 116 | `0x33d480` | **CBRANCH** | `` | `(ram, 0x33d4b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 117 | `0x33d480` | **CAST** | `(unique, 0x100003b3, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 118 | `0x33d488` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x56900, 4), (unique, 0x100003b7, 4)` | Signed integer less-than (<) |
| 119 | `0x33d488` | **CBRANCH** | `` | `(ram, 0x33d4b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 120 | `0x33d488` | **CAST** | `(unique, 0x100003b7, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 121 | `0x33d48c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x33d48c` | **CBRANCH** | `` | `(ram, 0x33d4b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 123 | `0x33d494` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 124 | `0x33d494` | **CBRANCH** | `` | `(ram, 0x33d4b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 125 | `0x33d49c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 126 | `0x33d49c` | **CBRANCH** | `` | `(ram, 0x33d4b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 127 | `0x33d4a4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 128 | `0x33d4a4` | **CBRANCH** | `` | `(ram, 0x33d4b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 129 | `0x33d4ac` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 130 | `0x33d4ac` | **CBRANCH** | `` | `(ram, 0x33d4b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 131 | `0x33d4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 132 | `0x33d4b0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x33d4b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x33d4b0` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x33d4b4` | **BRANCH** | `` | `(ram, 0x33d408, 1)` | Unconditional jump to target address |
| 136 | `0x33d4b8` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 137 | `0x33d4bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 138 | `0x33d4c0` | **BRANCH** | `` | `(ram, 0x33d4d8, 1)` | Unconditional jump to target address |
| 139 | `0x33d4c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8)` | Load value from memory address |
| 140 | `0x33d4c4` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x33d4c4` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x33d4c4` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x33d4c4` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x33d4c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 145 | `0x33d4c8` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x33d4c8` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x33d4c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x33d4c8` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x33d4cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x33d4cc` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x33d4cc` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x33d4cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003eb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x33d4cc` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x33d4d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 155 | `0x33d4d0` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x33d4d0` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x33d4d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x33d4d0` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x33d4d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 160 | `0x33d4d8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40c0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 161 | `0x33d4d8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 162 | `0x33d4d8` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x33d4d8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x33d4d8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x33d4d8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x33d4d8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x33d4d8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x33d4dc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 169 | `0x33d4dc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 170 | `0x33d4dc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x81f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 171 | `0x33d4e0` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x10000079, 1), (unique, 0x4a100, 1)` | Integer addition |
| 172 | `0x33d4e4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40c0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 173 | `0x33d4e4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 174 | `0x33d4e8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 175 | `0x33d4e8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 176 | `0x33d4e8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x81f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 177 | `0x33d4ec` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x1000007b, 1), (unique, 0x4a100, 1)` | Integer addition |
| 178 | `0x33d4f0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 179 | `0x33d4f0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 180 | `0x33d4f4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 181 | `0x33d4f4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 182 | `0x33d4f4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x81f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 183 | `0x33d4f8` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x1000007d, 1), (unique, 0x4a100, 1)` | Integer addition |
| 184 | `0x33d4fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Bitwise AND |
| 185 | `0x33d500` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 186 | `0x33d500` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 187 | `0x33d500` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x24300, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 188 | `0x33d504` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x1000007f, 1), (unique, 0x4a100, 1)` | Integer addition |
| 189 | `0x33d508` | **SUBPIECE** | `(unique, 0x10000079, 1)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x33d50c` | **SUBPIECE** | `(unique, 0x1000007b, 1)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x33d510` | **SUBPIECE** | `(unique, 0x1000007d, 1)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x33d514` | **SUBPIECE** | `(unique, 0x1000007f, 1)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x33d518` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer multiplication |
| 194 | `0x33d518` | **INT_ADD** | `(unique, 0x100003c3, 8)` | `(unique, 0x100003bb, 8), (unique, 0xda00, 8)` | Integer addition |
| 195 | `0x33d518` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 196 | `0x33d518` | **CAST** | `(unique, 0x100003bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 197 | `0x33d518` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003c3, 8)` | Type cast without changing bit representation |
| 198 | `0x33d51c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x33d52c` | **CALL** | `` | `(ram, 0x33d39c, 8), (register, 0x4000, 8), (unique, 0x100003d3, 8), (...` | Direct function call |
| 200 | `0x33d52c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x74700, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x33d52c` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(unique, 0x74700, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x33d52c` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(unique, 0x74700, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x33d52c` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(unique, 0x74700, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x33d52c` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x33d52c` | **CAST** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003cb, 8)` | Type cast without changing bit representation |
| 206 | `0x33d530` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (const, 0xf, 8)` | Integer equality comparison (==) |
| 207 | `0x33d534` | **CBRANCH** | `` | `(ram, 0x33d4c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (unique, 0x78c00, 4) | ? | — | 302 | 403 | 101 |
| uVar6 | (unique, 0x79a00, 4) | ? | — | 62 | 942 | 880 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 66 | 944 | 878 |
| uVar8 | (unique, 0x79a00, 4) | ? | — | 70 | 945 | 875 |
| iVar9 | (unique, 0x79a00, 4) | ? | — | 124 | 253 | 129 |
| iVar10 | (unique, 0x79a00, 4) | ? | — | 140 | 267 | 127 |
| iVar11 | (unique, 0x79a00, 4) | ? | — | 156 | 281 | 125 |
| iVar12 | (unique, 0x79a00, 4) | ? | — | 172 | 295 | 123 |
| uVar13 | (unique, 0x79a00, 4) | ? | — | 64 | 943 | 879 |
| uVar13 | (register, 0x40c0, 4) | ? | — | 306 | 723 | 417 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 432 | 727 | 295 |
| lVar14 | (register, 0x40c0, 8) | ? | — | 389 | 727 | 338 |
| lVar14 | (register, 0x40c0, 8) | ? | — | 301 | 727 | 426 |
| root | (register, 0x4000, 8) | ? | — | 36 | 954 | 918 |
| local_48 | (unique, 0x74700, 1) | ? | — | 320 | 799 | 479 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 799 | 799 | 0 |
| origin | (register, 0x4008, 8) | ? | — | 841 | 869 | 28 |
| depth | (register, 0x4010, 4) | ? | — | 120 | 302 | 182 |
| region | (register, 0x4018, 8) | ? | — | 403 | 861 | 458 |
| palIndex | (register, 0x4020, 4) | ? | — | 403 | 492 | 89 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 320 | 771 | 451 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 39 | 771 | 732 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 418 | 771 | 353 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 339 | 772 | 433 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 45 | 772 | 727 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 421 | 772 | 351 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 358 | 773 | 415 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 51 | 773 | 722 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 424 | 773 | 349 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 371 | 774 | 403 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 57 | 774 | 717 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 427 | 774 | 347 |
| iVar5 | (unique, 0x4f200, 4) | ? | — | 122 | 185 | 63 |
| iVar5 | (unique, 0x56900, 4) | ? | — | 185 | 237 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| root | OctNode * | 1 |
| origin | RwRGBA * | 1 |
| depth | int | 1 |
| region | box * | 1 |
| palIndex | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar14 | (register, 0x40c0, 8) | 0x33d4d8 | SUBPIECE@0x33d4d8, INT_MULT@0x33d518, INT_EQUAL@0x33d530, INT_ADD@0x33d4d4 |
| bVar1 | (unique, 0x4a100, 1) | 0x33d4d8 | INT_ADD@0x33d4e0 |
| bVar2 | (unique, 0x4a100, 1) | 0x33d4d8 | INT_ADD@0x33d4ec |
| bVar3 | (unique, 0x4a100, 1) | 0x33d4d8 | INT_ADD@0x33d4f8 |
| bVar4 | (unique, 0x4a100, 1) | 0x33d4d8 | INT_ADD@0x33d504 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 111

## Decompiler AST

Nodes: 437 | Edges: 436

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33d39c | — |
| block_1 | BlockNode | B1 | 0x33d3c8 | — |
| block_2 | BlockNode | B2 | 0x33d420 | — |
| block_3 | BlockNode | B3 | 0x33d438 | — |
| block_4 | BlockNode | B4 | 0x33d448 | — |
| block_5 | BlockNode | B5 | 0x33d458 | — |
| block_6 | BlockNode | B6 | 0x33d468 | — |
| block_7 | BlockNode | B7 | 0x33d474 | — |
| block_8 | BlockNode | B8 | 0x33d47c | — |
| block_9 | BlockNode | B9 | 0x33d484 | — |
| block_10 | BlockNode | B10 | 0x33d48c | — |
| block_11 | BlockNode | B11 | 0x33d490 | — |
| block_12 | BlockNode | B12 | 0x33d498 | — |
| block_13 | BlockNode | B13 | 0x33d4a0 | — |
| block_14 | BlockNode | B14 | 0x33d4a8 | — |
| block_15 | BlockNode | B15 | 0x33d4b8 | — |
| block_16 | BlockNode | B16 | 0x33d4d8 | — |
| block_17 | BlockNode | B17 | 0x33d4c4 | — |
| block_18 | BlockNode | B18 | 0x33d4b0 | — |
| block_19 | BlockNode | B19 | 0x33d408 | — |
| stmt_0 | StmtNode | assignment | 0x33d3c4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x33d3c4 | 1 |
| expr_3 | ExprNode | None (ram, 0x33d408, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x33d3c8 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000025f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33d3c8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000087, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33d3c8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33d3c8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000347, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x33d3c8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000347, 8) (unique, 0x1000017f, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x33d3cc | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000267, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33d3cc | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33d3cc | 9 |
| expr_19 | ExprNode | (unique, 0x10000097, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33d3cc | 10 |
| expr_21 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33d3cc | 11 |
| expr_23 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000034f, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33d3cc | 12 |
| expr_25 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x10000187, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x33d3d0 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x33d3d0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x33d3d0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x33d3d0 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000357, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33d3d0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000357, 8) (unique, 0x1000018f, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x33d3d4 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33d3d4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000af, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33d3d4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x33d3d4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000277, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x33d3d4 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000035f, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33d3d4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x10000277, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | load | 0x33d3d8 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33d3d8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x33d3d8 | 26 |
| expr_53 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33d3d8 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000367, 8), (const, 0x2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33d3d8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000367, 8) (unique, 0x100001af, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | load | 0x33d3dc | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33d3dc | 30 |
| expr_61 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33d3dc | 31 |
| expr_63 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33d3dc | 32 |
| expr_65 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33d3dc | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000036f, 8), (const, 0x2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33d3dc | 34 |
| expr_69 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x1000028f, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | load | 0x33d3e0 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33d3e0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000df, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33d3e0 | 37 |
| expr_75 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x33d3e0 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000377, 8), (const, 0x3, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33d3e0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000377, 8) (unique, 0x100001cf, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | load | 0x33d3e4 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33d3e4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33d3e4 | 42 |
| expr_85 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x33d3e4 | 43 |
| expr_87 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x33d3e4 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000037f, 8), (const, 0x3, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x33d3e4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x100002a7, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x33d3e8 | 46 |
| expr_93 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4060, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x33d3e8 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x33d3e8 | 48 |
| expr_97 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x33d3ec | 49 |
| expr_99 | ExprNode | (unique, 0x79a00, 4) (register, 0x4048, 4), (register, 0x4068, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x33d3ec | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x33d3ec | 51 |
| expr_103 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x33d3f0 | 52 |
| expr_105 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (register, 0x4070, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x33d3f0 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x33d3f0 | 54 |
| expr_109 | ExprNode | (register, 0x4070, 4) (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x33d3f4 | 55 |
| expr_111 | ExprNode | (unique, 0x24900, 4) (unique, 0x79a00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x33d3f8 | 56 |
| expr_113 | ExprNode | (unique, 0x79a00, 4) (register, 0x4058, 4), (register, 0x4078, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x33d3f8 | 57 |
| expr_115 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x33d3f8 | 58 |
| expr_117 | ExprNode | (register, 0x4078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x33d3fc | 59 |
| expr_119 | ExprNode | (unique, 0x24900, 4) (unique, 0x24900, 4), (unique, 0x79a00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x33d400 | 60 |
| expr_121 | ExprNode | (unique, 0x7e800, 4) (unique, 0x24900, 4), (unique, 0x79a00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x33d400 | 61 |
| expr_123 | ExprNode | (register, 0x107, 1) (unique, 0x10000387, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x33d400 | 62 |
| expr_125 | ExprNode | (unique, 0x10000387, 4) (unique, 0x7e800, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x33d404 | 63 |
| expr_127 | ExprNode | None (ram, 0x33d420, 1), (register, 0x107, 1) | — | — |
| stmt_128 | StmtNode | return | 0x33d41c | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x33d420 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000327, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x33d420 | 66 |
| expr_133 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x33d420 | 67 |
| expr_135 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33d420 | 68 |
| expr_137 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x33d420 | 69 |
| expr_139 | ExprNode | (unique, 0x10000327, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x33d420 | 70 |
| expr_141 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x100002b7, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x33d428 | 71 |
| expr_143 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4010, 4), (const, 0x1f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x33d428 | 72 |
| expr_145 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x33d428 | 73 |
| expr_147 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x33d42c | 74 |
| expr_149 | ExprNode | (unique, 0x79a00, 4) (register, 0x4068, 4), (register, 0x4040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x33d42c | 75 |
| expr_151 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x33d434 | 76 |
| expr_153 | ExprNode | (unique, 0x2200, 1) (unique, 0x79a00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x33d434 | 77 |
| expr_155 | ExprNode | None (ram, 0x33d408, 1), (unique, 0x2200, 1) | — | — |
| stmt_156 | StmtNode | load | 0x33d438 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x33d438 | 79 |
| expr_159 | ExprNode | (unique, 0x10000107, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x33d438 | 80 |
| expr_161 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x33d438 | 81 |
| expr_163 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x33d438 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000393, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x33d438 | 83 |
| expr_167 | ExprNode | (unique, 0x10000393, 8) (unique, 0x100002bf, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x33d43c | 84 |
| expr_169 | ExprNode | (unique, 0x79a00, 4) (register, 0x4078, 4), (register, 0x4048, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x33d43c | 85 |
| expr_171 | ExprNode | (register, 0x4078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x33d444 | 86 |
| expr_173 | ExprNode | (unique, 0x2200, 1) (unique, 0x79a00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x33d444 | 87 |
| expr_175 | ExprNode | None (ram, 0x33d408, 1), (unique, 0x2200, 1) | — | — |
| stmt_176 | StmtNode | load | 0x33d448 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x33d448 | 89 |
| expr_179 | ExprNode | (unique, 0x10000117, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x33d448 | 90 |
| expr_181 | ExprNode | (unique, 0x10000207, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x33d448 | 91 |
| expr_183 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x33d448 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000039b, 8), (const, 0x2, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x33d448 | 93 |
| expr_187 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x100002cf, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x33d44c | 94 |
| expr_189 | ExprNode | (unique, 0x79a00, 4) (register, 0x4080, 4), (register, 0x4050, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x33d44c | 95 |
| expr_191 | ExprNode | (register, 0x4080, 4) (unique, 0x4a100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x33d454 | 96 |
| expr_193 | ExprNode | (unique, 0x2200, 1) (unique, 0x79a00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x33d454 | 97 |
| expr_195 | ExprNode | None (ram, 0x33d408, 1), (unique, 0x2200, 1) | — | — |
| stmt_196 | StmtNode | load | 0x33d458 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x33d458 | 99 |
| expr_199 | ExprNode | (unique, 0x10000127, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x33d458 | 100 |
| expr_201 | ExprNode | (unique, 0x10000217, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x33d458 | 101 |
| expr_203 | ExprNode | (unique, 0x100002df, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x33d458 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a3, 8), (const, 0x3, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x33d458 | 103 |
| expr_207 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x100002df, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x33d45c | 104 |
| expr_209 | ExprNode | (unique, 0x79a00, 4) (register, 0x4090, 4), (register, 0x4058, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x33d45c | 105 |
| expr_211 | ExprNode | (register, 0x4090, 4) (unique, 0x4a100, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x33d464 | 106 |
| expr_213 | ExprNode | (unique, 0x2200, 1) (unique, 0x79a00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x33d464 | 107 |
| expr_215 | ExprNode | None (ram, 0x33d408, 1), (unique, 0x2200, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x33d468 | 108 |
| expr_217 | ExprNode | (unique, 0x56900, 4) (unique, 0x4f200, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x33d470 | 109 |
| expr_219 | ExprNode | (unique, 0x2800, 1) (unique, 0x56900, 4), (unique, 0x100003ab, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x33d470 | 110 |
| expr_221 | ExprNode | None (ram, 0x33d4b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x33d470 | 111 |
| expr_223 | ExprNode | (unique, 0x100003ab, 4) (unique, 0x79a00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x33d478 | 112 |
| expr_225 | ExprNode | (unique, 0x2800, 1) (unique, 0x56900, 4), (unique, 0x100003af, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x33d478 | 113 |
| expr_227 | ExprNode | None (ram, 0x33d4b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x33d478 | 114 |
| expr_229 | ExprNode | (unique, 0x100003af, 4) (unique, 0x79a00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x33d480 | 115 |
| expr_231 | ExprNode | (unique, 0x2800, 1) (unique, 0x56900, 4), (unique, 0x100003b3, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x33d480 | 116 |
| expr_233 | ExprNode | None (ram, 0x33d4b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x33d480 | 117 |
| expr_235 | ExprNode | (unique, 0x100003b3, 4) (unique, 0x79a00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x33d488 | 118 |
| expr_237 | ExprNode | (unique, 0x2800, 1) (unique, 0x56900, 4), (unique, 0x100003b7, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x33d488 | 119 |
| expr_239 | ExprNode | None (ram, 0x33d4b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x33d488 | 120 |
| expr_241 | ExprNode | (unique, 0x100003b7, 4) (unique, 0x79a00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x33d48c | 121 |
| expr_243 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x33d48c | 122 |
| expr_245 | ExprNode | None (ram, 0x33d4b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x33d494 | 123 |
| expr_247 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x79a00, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x33d494 | 124 |
| expr_249 | ExprNode | None (ram, 0x33d4b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x33d49c | 125 |
| expr_251 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x79a00, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x33d49c | 126 |
| expr_253 | ExprNode | None (ram, 0x33d4b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x33d4a4 | 127 |
| expr_255 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x79a00, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x33d4a4 | 128 |
| expr_257 | ExprNode | None (ram, 0x33d4b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x33d4ac | 129 |
| expr_259 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x79a00, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x33d4ac | 130 |
| expr_261 | ExprNode | None (ram, 0x33d4b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_262 | StmtNode | store | 0x33d4b0 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x33d4b0 | 132 |
| expr_265 | ExprNode | (unique, 0x74700, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x33d4b0 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003fb, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x33d4b0 | 134 |
| expr_269 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x33d4b4 | 135 |
| expr_271 | ExprNode | None (ram, 0x33d408, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x33d4b8 | 136 |
| expr_273 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x33d4bc | 137 |
| expr_275 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x33d4c0 | 138 |
| expr_277 | ExprNode | None (ram, 0x33d4d8, 1) | — | — |
| stmt_278 | StmtNode | load | 0x33d4c4 | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002ef, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x33d4c4 | 140 |
| expr_281 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x33d4c4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x33d4c4 | 142 |
| expr_285 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100003db, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x33d4c4 | 143 |
| expr_287 | ExprNode | (unique, 0x100003db, 8) (unique, 0x10000227, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | load | 0x33d4c8 | 144 |
| expr_289 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x33d4c8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000147, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x33d4c8 | 146 |
| expr_293 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x33d4c8 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e3, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x33d4c8 | 148 |
| expr_297 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x1000022f, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | load | 0x33d4cc | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x33d4cc | 150 |
| expr_301 | ExprNode | (unique, 0x10000157, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x33d4cc | 151 |
| expr_303 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x33d4cc | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003eb, 8), (const, 0x2, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x33d4cc | 153 |
| expr_307 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x1000023f, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | load | 0x33d4d0 | 154 |
| expr_309 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x33d4d0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000167, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x33d4d0 | 156 |
| expr_313 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x33d4d0 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f3, 8), (const, 0x3, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x33d4d0 | 158 |
| expr_317 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x1000024f, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x33d4d4 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x33d4d8 | 160 |
| expr_321 | ExprNode | (unique, 0x81900, 4) (register, 0x40c0, 4), (const, 0x3, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x33d4d8 | 161 |
| expr_323 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x33d4d8 | 162 |
| expr_325 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x33d4d8 | 163 |
| expr_327 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x33d4d8 | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x33d4d8 | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x33d4d8 | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x33d4d8 | 167 |
| expr_335 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x33d4dc | 168 |
| expr_337 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x33d4dc | 169 |
| expr_339 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x33d4dc | 170 |
| expr_341 | ExprNode | (unique, 0x4f200, 4) (unique, 0x81f00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x33d4e0 | 171 |
| expr_343 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000079, 1), (unique, 0x4a100, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x33d4e4 | 172 |
| expr_345 | ExprNode | (unique, 0x81900, 4) (register, 0x40c0, 4), (const, 0x2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x33d4e4 | 173 |
| expr_347 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x33d4e8 | 174 |
| expr_349 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x33d4e8 | 175 |
| expr_351 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x33d4e8 | 176 |
| expr_353 | ExprNode | (unique, 0x4f200, 4) (unique, 0x81f00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x33d4ec | 177 |
| expr_355 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000007b, 1), (unique, 0x4a100, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x33d4f0 | 178 |
| expr_357 | ExprNode | (unique, 0x81900, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x33d4f0 | 179 |
| expr_359 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x33d4f4 | 180 |
| expr_361 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x33d4f4 | 181 |
| expr_363 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x33d4f4 | 182 |
| expr_365 | ExprNode | (unique, 0x4f200, 4) (unique, 0x81f00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x33d4f8 | 183 |
| expr_367 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000007d, 1), (unique, 0x4a100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x33d4fc | 184 |
| expr_369 | ExprNode | (unique, 0x24300, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x33d500 | 185 |
| expr_371 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x33d500 | 186 |
| expr_373 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x33d500 | 187 |
| expr_375 | ExprNode | (unique, 0x4f200, 4) (unique, 0x24300, 4), (unique, 0x4f000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x33d504 | 188 |
| expr_377 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000007f, 1), (unique, 0x4a100, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x33d508 | 189 |
| expr_379 | ExprNode | (unique, 0x10000079, 1) (unique, 0x4f200, 4), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x33d50c | 190 |
| expr_381 | ExprNode | (unique, 0x1000007b, 1) (unique, 0x4f200, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x33d510 | 191 |
| expr_383 | ExprNode | (unique, 0x1000007d, 1) (unique, 0x4f200, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x33d514 | 192 |
| expr_385 | ExprNode | (unique, 0x1000007f, 1) (unique, 0x4f200, 4), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x33d518 | 193 |
| expr_387 | ExprNode | (unique, 0xda00, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x33d518 | 194 |
| expr_389 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100003bb, 8), (unique, 0xda00, 8) | — | — |
| stmt_390 | StmtNode | load | 0x33d518 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x33d518 | 196 |
| expr_393 | ExprNode | (unique, 0x100003bb, 8) (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x33d518 | 197 |
| expr_395 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003c3, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x33d51c | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_398 | StmtNode | call | 0x33d52c | 199 |
| expr_399 | ExprNode | None (ram, 0x33d39c, 8), (register, 0x4000, 8), (unique, 0x100003d3, 8), (uni... | — | — |
| stmt_400 | StmtNode | assignment | 0x33d52c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffb8, 1) (unique, 0x74700, 1), (const, 0x193, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x33d52c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffb9, 1) (unique, 0x74700, 1), (const, 0x193, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x33d52c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffba, 1) (unique, 0x74700, 1), (const, 0x193, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x33d52c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffbb, 1) (unique, 0x74700, 1), (const, 0x193, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x33d52c | 204 |
| expr_409 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x33d52c | 205 |
| expr_411 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100003cb, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x33d530 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (const, 0xf, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x33d534 | 207 |
| expr_415 | ExprNode | None (ram, 0x33d4c4, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33d3c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x33d3c4 | if ((unique, 0x31600, 1)) goto (ram, 0x33d408, 1) |  | (ram, 0x33d408, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x33d3c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000025f, 8) | exact |
| 3 | 0x33d3c8 | (unique, 0x10000087, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x33d3c8 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 5 | 0x33d3c8 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 6 | 0x33d3c8 | (unique, 0x10000347, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 4)) | (unique, 0x10000347, 8) | (unique, 0x1000017f, 8), (const, 0x0, 4) | inferred |
| 7 | 0x33d3cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000267, 8) | exact |
| 8 | 0x33d3cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 9 | 0x33d3cc | (unique, 0x10000097, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x33d3cc | (unique, 0x10000187, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 11 | 0x33d3cc | (unique, 0x10000267, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x1000034f, 8), (const, 0x0, 8) | inferred |
| 12 | 0x33d3cc | (unique, 0x1000034f, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 4)) | (unique, 0x1000034f, 8) | (unique, 0x10000187, 8), (const, 0x0, 4) | inferred |
| 13 | 0x33d3d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x33d3d0 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x33d3d0 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 16 | 0x33d3d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000357, 8), (const, 0x1, 8) | inferred |
| 17 | 0x33d3d0 | (unique, 0x10000357, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 4)) | (unique, 0x10000357, 8) | (unique, 0x1000018f, 8), (const, 0x0, 4) | inferred |
| 18 | 0x33d3d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x33d3d4 | (unique, 0x100000af, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0x100000af, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 20 | 0x33d3d4 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 21 | 0x33d3d4 | (unique, 0x10000277, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 22 | 0x33d3d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000035f, 8), (const, 0x1, 8) | inferred |
| 23 | 0x33d3d4 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 4)) | (unique, 0x1000035f, 8) | (unique, 0x10000277, 8), (const, 0x0, 4) | inferred |
| 24 | 0x33d3d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x33d3d8 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x33d3d8 | (unique, 0x100001af, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 27 | 0x33d3d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000367, 8), (const, 0x2, 8) | inferred |
| 28 | 0x33d3d8 | (unique, 0x10000367, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 4)) | (unique, 0x10000367, 8) | (unique, 0x100001af, 8), (const, 0x0, 4) | inferred |
| 29 | 0x33d3dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x33d3dc | (unique, 0x100000cf, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0x100000cf, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 31 | 0x33d3dc | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 32 | 0x33d3dc | (unique, 0x1000028f, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 33 | 0x33d3dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036f, 8), (const, 0x2, 8) | inferred |
| 34 | 0x33d3dc | (unique, 0x1000036f, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 4)) | (unique, 0x1000036f, 8) | (unique, 0x1000028f, 8), (const, 0x0, 4) | inferred |
| 35 | 0x33d3e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x33d3e0 | (unique, 0x100000df, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x33d3e0 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 38 | 0x33d3e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000377, 8), (const, 0x3, 8) | inferred |
| 39 | 0x33d3e0 | (unique, 0x10000377, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 4)) | (unique, 0x10000377, 8) | (unique, 0x100001cf, 8), (const, 0x0, 4) | inferred |
| 40 | 0x33d3e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x33d3e4 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0x100000ef, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 42 | 0x33d3e4 | (unique, 0x100001df, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 43 | 0x33d3e4 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 44 | 0x33d3e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037f, 8), (const, 0x3, 8) | inferred |
| 45 | 0x33d3e4 | (unique, 0x1000037f, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 4)) | (unique, 0x1000037f, 8) | (unique, 0x100002a7, 8), (const, 0x0, 4) | inferred |
| 46 | 0x33d3e8 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4060, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4060, 4) | exact |
| 47 | 0x33d3e8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 48 | 0x33d3e8 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x33d3ec | (unique, 0x79a00, 4) = (register, 0x4048, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (register, 0x4048, 4), (register, 0x4068, 4) | exact |
| 50 | 0x33d3ec | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x33d3ec | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 52 | 0x33d3f0 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (register, 0x4070, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (register, 0x4070, 4) | exact |
| 53 | 0x33d3f0 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x33d3f0 | (register, 0x4070, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 4) | (unique, 0x4a100, 1) | inferred |
| 55 | 0x33d3f4 | (unique, 0x24900, 4) = int_and((unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4) | inferred |
| 56 | 0x33d3f8 | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (register, 0x4078, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (register, 0x4078, 4) | exact |
| 57 | 0x33d3f8 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 58 | 0x33d3f8 | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 59 | 0x33d3fc | (unique, 0x24900, 4) = int_and((unique, 0x24900, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x24900, 4), (unique, 0x79a00, 4) | inferred |
| 60 | 0x33d400 | (unique, 0x7e800, 4) = int_and((unique, 0x24900, 4), (unique, 0x79a00, 4)) | (unique, 0x7e800, 4) | (unique, 0x24900, 4), (unique, 0x79a00, 4) | inferred |
| 61 | 0x33d400 | (register, 0x107, 1) = int_sless((unique, 0x10000387, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x10000387, 4), (const, 0x0, 4) | inferred |
| 62 | 0x33d400 | (unique, 0x10000387, 4) = cast((unique, 0x7e800, 4)) | (unique, 0x10000387, 4) | (unique, 0x7e800, 4) | inferred |
| 63 | 0x33d404 | if ((register, 0x107, 1)) goto (ram, 0x33d420, 1) |  | (ram, 0x33d420, 1), (register, 0x107, 1) | inferred |
| 64 | 0x33d41c | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x33d420 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000327, 8) | exact |
| 66 | 0x33d420 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 67 | 0x33d420 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 68 | 0x33d420 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 69 | 0x33d420 | (unique, 0x10000327, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 70 | 0x33d420 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 4)) | (unique, 0x1000038b, 8) | (unique, 0x100002b7, 8), (const, 0x0, 4) | inferred |
| 71 | 0x33d428 | (unique, 0x4ee00, 4) = int_and((register, 0x4010, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4010, 4), (const, 0x1f, 4) | inferred |
| 72 | 0x33d428 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 73 | 0x33d428 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 74 | 0x33d42c | (unique, 0x79a00, 4) = (register, 0x4068, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x4068, 4), (register, 0x4040, 4) | exact |
| 75 | 0x33d42c | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 76 | 0x33d434 | (unique, 0x2200, 1) = int_sless((unique, 0x79a00, 4), (unique, 0x4f200, 4)) | (unique, 0x2200, 1) | (unique, 0x79a00, 4), (unique, 0x4f200, 4) | inferred |
| 77 | 0x33d434 | if ((unique, 0x2200, 1)) goto (ram, 0x33d408, 1) |  | (ram, 0x33d408, 1), (unique, 0x2200, 1) | inferred |
| 78 | 0x33d438 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x33d438 | (unique, 0x10000107, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 80 | 0x33d438 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 81 | 0x33d438 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 82 | 0x33d438 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000393, 8), (const, 0x1, 8) | inferred |
| 83 | 0x33d438 | (unique, 0x10000393, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 4)) | (unique, 0x10000393, 8) | (unique, 0x100002bf, 8), (const, 0x0, 4) | inferred |
| 84 | 0x33d43c | (unique, 0x79a00, 4) = (register, 0x4078, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4078, 4), (register, 0x4048, 4) | exact |
| 85 | 0x33d43c | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 86 | 0x33d444 | (unique, 0x2200, 1) = int_sless((unique, 0x79a00, 4), (unique, 0x4f200, 4)) | (unique, 0x2200, 1) | (unique, 0x79a00, 4), (unique, 0x4f200, 4) | inferred |
| 87 | 0x33d444 | if ((unique, 0x2200, 1)) goto (ram, 0x33d408, 1) |  | (ram, 0x33d408, 1), (unique, 0x2200, 1) | inferred |
| 88 | 0x33d448 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x33d448 | (unique, 0x10000117, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 90 | 0x33d448 | (unique, 0x10000207, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 91 | 0x33d448 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 92 | 0x33d448 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000039b, 8), (const, 0x2, 8) | inferred |
| 93 | 0x33d448 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 4)) | (unique, 0x1000039b, 8) | (unique, 0x100002cf, 8), (const, 0x0, 4) | inferred |
| 94 | 0x33d44c | (unique, 0x79a00, 4) = (register, 0x4080, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (register, 0x4080, 4), (register, 0x4050, 4) | exact |
| 95 | 0x33d44c | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 96 | 0x33d454 | (unique, 0x2200, 1) = int_sless((unique, 0x79a00, 4), (unique, 0x4f200, 4)) | (unique, 0x2200, 1) | (unique, 0x79a00, 4), (unique, 0x4f200, 4) | inferred |
| 97 | 0x33d454 | if ((unique, 0x2200, 1)) goto (ram, 0x33d408, 1) |  | (ram, 0x33d408, 1), (unique, 0x2200, 1) | inferred |
| 98 | 0x33d458 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x33d458 | (unique, 0x10000127, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 100 | 0x33d458 | (unique, 0x10000217, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 101 | 0x33d458 | (unique, 0x100002df, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 102 | 0x33d458 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a3, 8), (const, 0x3, 8) | inferred |
| 103 | 0x33d458 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 4)) | (unique, 0x100003a3, 8) | (unique, 0x100002df, 8), (const, 0x0, 4) | inferred |
| 104 | 0x33d45c | (unique, 0x79a00, 4) = (register, 0x4090, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (register, 0x4090, 4), (register, 0x4058, 4) | exact |
| 105 | 0x33d45c | (register, 0x4090, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 4) | (unique, 0x4a100, 1) | inferred |
| 106 | 0x33d464 | (unique, 0x2200, 1) = int_sless((unique, 0x79a00, 4), (unique, 0x4f200, 4)) | (unique, 0x2200, 1) | (unique, 0x79a00, 4), (unique, 0x4f200, 4) | inferred |
| 107 | 0x33d464 | if ((unique, 0x2200, 1)) goto (ram, 0x33d408, 1) |  | (ram, 0x33d408, 1), (unique, 0x2200, 1) | inferred |
| 108 | 0x33d468 | (unique, 0x56900, 4) = int_2comp((unique, 0x4f200, 4)) | (unique, 0x56900, 4) | (unique, 0x4f200, 4) | inferred |
| 109 | 0x33d470 | (unique, 0x2800, 1) = int_sless((unique, 0x56900, 4), (unique, 0x100003ab, 4)) | (unique, 0x2800, 1) | (unique, 0x56900, 4), (unique, 0x100003ab, 4) | inferred |
| 110 | 0x33d470 | if ((unique, 0x2800, 1)) goto (ram, 0x33d4b8, 1) |  | (ram, 0x33d4b8, 1), (unique, 0x2800, 1) | inferred |
| 111 | 0x33d470 | (unique, 0x100003ab, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100003ab, 4) | (unique, 0x79a00, 4) | inferred |
| 112 | 0x33d478 | (unique, 0x2800, 1) = int_sless((unique, 0x56900, 4), (unique, 0x100003af, 4)) | (unique, 0x2800, 1) | (unique, 0x56900, 4), (unique, 0x100003af, 4) | inferred |
| 113 | 0x33d478 | if ((unique, 0x2800, 1)) goto (ram, 0x33d4b8, 1) |  | (ram, 0x33d4b8, 1), (unique, 0x2800, 1) | inferred |
| 114 | 0x33d478 | (unique, 0x100003af, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100003af, 4) | (unique, 0x79a00, 4) | inferred |
| 115 | 0x33d480 | (unique, 0x2800, 1) = int_sless((unique, 0x56900, 4), (unique, 0x100003b3, 4)) | (unique, 0x2800, 1) | (unique, 0x56900, 4), (unique, 0x100003b3, 4) | inferred |
| 116 | 0x33d480 | if ((unique, 0x2800, 1)) goto (ram, 0x33d4b8, 1) |  | (ram, 0x33d4b8, 1), (unique, 0x2800, 1) | inferred |
| 117 | 0x33d480 | (unique, 0x100003b3, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100003b3, 4) | (unique, 0x79a00, 4) | inferred |
| 118 | 0x33d488 | (unique, 0x2800, 1) = int_sless((unique, 0x56900, 4), (unique, 0x100003b7, 4)) | (unique, 0x2800, 1) | (unique, 0x56900, 4), (unique, 0x100003b7, 4) | inferred |
| 119 | 0x33d488 | if ((unique, 0x2800, 1)) goto (ram, 0x33d4b8, 1) |  | (ram, 0x33d4b8, 1), (unique, 0x2800, 1) | inferred |
| 120 | 0x33d488 | (unique, 0x100003b7, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100003b7, 4) | (unique, 0x79a00, 4) | inferred |
| 121 | 0x33d48c | (unique, 0x31300, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 122 | 0x33d48c | if ((unique, 0x31300, 1)) goto (ram, 0x33d4b8, 1) |  | (ram, 0x33d4b8, 1), (unique, 0x31300, 1) | inferred |
| 123 | 0x33d494 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x79a00, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x79a00, 4) | inferred |
| 124 | 0x33d494 | if ((unique, 0x2800, 1)) goto (ram, 0x33d4b8, 1) |  | (ram, 0x33d4b8, 1), (unique, 0x2800, 1) | inferred |
| 125 | 0x33d49c | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x79a00, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x79a00, 4) | inferred |
| 126 | 0x33d49c | if ((unique, 0x2800, 1)) goto (ram, 0x33d4b8, 1) |  | (ram, 0x33d4b8, 1), (unique, 0x2800, 1) | inferred |
| 127 | 0x33d4a4 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x79a00, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x79a00, 4) | inferred |
| 128 | 0x33d4a4 | if ((unique, 0x2800, 1)) goto (ram, 0x33d4b8, 1) |  | (ram, 0x33d4b8, 1), (unique, 0x2800, 1) | inferred |
| 129 | 0x33d4ac | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x79a00, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x79a00, 4) | inferred |
| 130 | 0x33d4ac | if ((unique, 0x2800, 1)) goto (ram, 0x33d4b8, 1) |  | (ram, 0x33d4b8, 1), (unique, 0x2800, 1) | inferred |
| 131 | 0x33d4b0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 132 | 0x33d4b0 | (unique, 0x74700, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 133 | 0x33d4b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003fb, 8), (const, 0x18, 8) | inferred |
| 134 | 0x33d4b0 | (unique, 0x100003fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 135 | 0x33d4b4 | branch((ram, 0x33d408, 1)) |  | (ram, 0x33d408, 1) | inferred |
| 136 | 0x33d4b8 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 137 | 0x33d4bc | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 138 | 0x33d4c0 | branch((ram, 0x33d4d8, 1)) |  | (ram, 0x33d4d8, 1) | inferred |
| 139 | 0x33d4c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002ef, 8) | exact |
| 140 | 0x33d4c4 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 141 | 0x33d4c4 | (unique, 0x10000227, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 142 | 0x33d4c4 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 143 | 0x33d4c4 | (unique, 0x100003db, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 4)) | (unique, 0x100003db, 8) | (unique, 0x10000227, 8), (const, 0x0, 4) | inferred |
| 144 | 0x33d4c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 145 | 0x33d4c8 | (unique, 0x10000147, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 146 | 0x33d4c8 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 147 | 0x33d4c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e3, 8), (const, 0x1, 8) | inferred |
| 148 | 0x33d4c8 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 4)) | (unique, 0x100003e3, 8) | (unique, 0x1000022f, 8), (const, 0x0, 4) | inferred |
| 149 | 0x33d4cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x33d4cc | (unique, 0x10000157, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 151 | 0x33d4cc | (unique, 0x1000023f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 152 | 0x33d4cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003eb, 8), (const, 0x2, 8) | inferred |
| 153 | 0x33d4cc | (unique, 0x100003eb, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 4)) | (unique, 0x100003eb, 8) | (unique, 0x1000023f, 8), (const, 0x0, 4) | inferred |
| 154 | 0x33d4d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 155 | 0x33d4d0 | (unique, 0x10000167, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 156 | 0x33d4d0 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 157 | 0x33d4d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f3, 8), (const, 0x3, 8) | inferred |
| 158 | 0x33d4d0 | (unique, 0x100003f3, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 4)) | (unique, 0x100003f3, 8) | (unique, 0x1000024f, 8), (const, 0x0, 4) | inferred |
| 159 | 0x33d4d4 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 160 | 0x33d4d8 | (unique, 0x81900, 4) = int_right((register, 0x40c0, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (register, 0x40c0, 4), (const, 0x3, 4) | inferred |
| 161 | 0x33d4d8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 162 | 0x33d4d8 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 163 | 0x33d4d8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 164 | 0x33d4d8 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 165 | 0x33d4d8 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 166 | 0x33d4d8 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 167 | 0x33d4d8 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 168 | 0x33d4dc | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 169 | 0x33d4dc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 170 | 0x33d4dc | (unique, 0x4f200, 4) = int_left((unique, 0x81f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x81f00, 4), (unique, 0x4f000, 8) | inferred |
| 171 | 0x33d4e0 | (unique, 0x74700, 1) = (unique, 0x10000079, 1) + (unique, 0x4a100, 1) | (unique, 0x74700, 1) | (unique, 0x10000079, 1), (unique, 0x4a100, 1) | exact |
| 172 | 0x33d4e4 | (unique, 0x81900, 4) = int_right((register, 0x40c0, 4), (const, 0x2, 4)) | (unique, 0x81900, 4) | (register, 0x40c0, 4), (const, 0x2, 4) | inferred |
| 173 | 0x33d4e4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 174 | 0x33d4e8 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 175 | 0x33d4e8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 176 | 0x33d4e8 | (unique, 0x4f200, 4) = int_left((unique, 0x81f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x81f00, 4), (unique, 0x4f000, 8) | inferred |
| 177 | 0x33d4ec | (unique, 0x74700, 1) = (unique, 0x1000007b, 1) + (unique, 0x4a100, 1) | (unique, 0x74700, 1) | (unique, 0x1000007b, 1), (unique, 0x4a100, 1) | exact |
| 178 | 0x33d4f0 | (unique, 0x81900, 4) = int_right((register, 0x40c0, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | inferred |
| 179 | 0x33d4f0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 180 | 0x33d4f4 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 181 | 0x33d4f4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 182 | 0x33d4f4 | (unique, 0x4f200, 4) = int_left((unique, 0x81f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x81f00, 4), (unique, 0x4f000, 8) | inferred |
| 183 | 0x33d4f8 | (unique, 0x74700, 1) = (unique, 0x1000007d, 1) + (unique, 0x4a100, 1) | (unique, 0x74700, 1) | (unique, 0x1000007d, 1), (unique, 0x4a100, 1) | exact |
| 184 | 0x33d4fc | (unique, 0x24300, 4) = int_and((register, 0x40c0, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | inferred |
| 185 | 0x33d500 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 186 | 0x33d500 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 187 | 0x33d500 | (unique, 0x4f200, 4) = int_left((unique, 0x24300, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x24300, 4), (unique, 0x4f000, 8) | inferred |
| 188 | 0x33d504 | (unique, 0x74700, 1) = (unique, 0x1000007f, 1) + (unique, 0x4a100, 1) | (unique, 0x74700, 1) | (unique, 0x1000007f, 1), (unique, 0x4a100, 1) | exact |
| 189 | 0x33d508 | (unique, 0x10000079, 1) = subpiece((unique, 0x4f200, 4), (const, 0x0, 4)) | (unique, 0x10000079, 1) | (unique, 0x4f200, 4), (const, 0x0, 4) | inferred |
| 190 | 0x33d50c | (unique, 0x1000007b, 1) = subpiece((unique, 0x4f200, 4), (const, 0x0, 4)) | (unique, 0x1000007b, 1) | (unique, 0x4f200, 4), (const, 0x0, 4) | inferred |
| 191 | 0x33d510 | (unique, 0x1000007d, 1) = subpiece((unique, 0x4f200, 4), (const, 0x0, 4)) | (unique, 0x1000007d, 1) | (unique, 0x4f200, 4), (const, 0x0, 4) | inferred |
| 192 | 0x33d514 | (unique, 0x1000007f, 1) = subpiece((unique, 0x4f200, 4), (const, 0x0, 4)) | (unique, 0x1000007f, 1) | (unique, 0x4f200, 4), (const, 0x0, 4) | inferred |
| 193 | 0x33d518 | (unique, 0xda00, 8) = int_mult((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 194 | 0x33d518 | (unique, 0x100003c3, 8) = (unique, 0x100003bb, 8) + (unique, 0xda00, 8) | (unique, 0x100003c3, 8) | (unique, 0x100003bb, 8), (unique, 0xda00, 8) | exact |
| 195 | 0x33d518 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 196 | 0x33d518 | (unique, 0x100003bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003bb, 8) | (register, 0x4000, 8) | inferred |
| 197 | 0x33d518 | (unique, 0xe300, 8) = cast((unique, 0x100003c3, 8)) | (unique, 0xe300, 8) | (unique, 0x100003c3, 8) | inferred |
| 198 | 0x33d51c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 199 | 0x33d52c | (ram, 0x33d39c, 8)((register, 0x4000, 8), (unique, 0x100003d3, 8), (unique, 0x78c00, 4), (register, 0x4018, 8), (register, 0x4020, 4)) |  | (ram, 0x33d39c, 8), (register, 0x4000, 8), (unique, 0x100003d3, 8),... | inferred |
| 200 | 0x33d52c | (stack, 0xffffffffffffffb8, 1) = indirect((unique, 0x74700, 1), (const, 0x193, 4)) | (stack, 0xffffffffffffffb8, 1) | (unique, 0x74700, 1), (const, 0x193, 4) | inferred |
| 201 | 0x33d52c | (stack, 0xffffffffffffffb9, 1) = indirect((unique, 0x74700, 1), (const, 0x193, 4)) | (stack, 0xffffffffffffffb9, 1) | (unique, 0x74700, 1), (const, 0x193, 4) | inferred |
| 202 | 0x33d52c | (stack, 0xffffffffffffffba, 1) = indirect((unique, 0x74700, 1), (const, 0x193, 4)) | (stack, 0xffffffffffffffba, 1) | (unique, 0x74700, 1), (const, 0x193, 4) | inferred |
| 203 | 0x33d52c | (stack, 0xffffffffffffffbb, 1) = indirect((unique, 0x74700, 1), (const, 0x193, 4)) | (stack, 0xffffffffffffffbb, 1) | (unique, 0x74700, 1), (const, 0x193, 4) | inferred |
| 204 | 0x33d52c | (unique, 0x100003cb, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100003cb, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 205 | 0x33d52c | (unique, 0x100003d3, 8) = cast((unique, 0x100003cb, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100003cb, 8) | inferred |
| 206 | 0x33d530 | (register, 0x108, 1) = int_equal((register, 0x40c0, 8), (const, 0xf, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (const, 0xf, 8) | inferred |
| 207 | 0x33d534 | if ((register, 0x108, 1)) goto (ram, 0x33d4c4, 1) |  | (ram, 0x33d4c4, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined1 | local | 0 | 0 | 0 |
| -71 | local_47 | undefined1 | local | 0 | 0 | 0 |
| -70 | local_46 | undefined1 | local | 0 | 0 | 0 |
| -69 | local_45 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x33d39c\n0x33d3c4"]
    BB1["Block 1\n0x33d3c8\n0x33d404"]
    BB2["Block 2\n0x33d420\n0x33d434"]
    BB3["Block 3\n0x33d438\n0x33d444"]
    BB4["Block 4\n0x33d448\n0x33d454"]
    BB5["Block 5\n0x33d458\n0x33d464"]
    BB6["Block 6\n0x33d468\n0x33d470"]
    BB7["Block 7\n0x33d474\n0x33d478"]
    BB8["Block 8\n0x33d47c\n0x33d480"]
    BB9["Block 9\n0x33d484\n0x33d488"]
    BB10["Block 10\n0x33d48c\n0x33d48c"]
    BB11["Block 11\n0x33d490\n0x33d494"]
    BB12["Block 12\n0x33d498\n0x33d49c"]
    BB13["Block 13\n0x33d4a0\n0x33d4a4"]
    BB14["Block 14\n0x33d4a8\n0x33d4ac"]
    BB15["Block 15\n0x33d4b8\n0x33d4c0"]
    BB16["Block 16\n0x33d4d8\n0x33d534"]
    BB17["Block 17\n0x33d4c4\n0x33d4d4"]
    BB18["Block 18\n0x33d4b0\n0x33d4b4"]
    BB19["Block 19\n0x33d408\n0x33d41c"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"fallthrough"| BB16
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33d39c | 0x33d3c4 | 0 | 2 |
| 1 | 0x33d3c8 | 0x33d404 | 1 | 2 |
| 2 | 0x33d420 | 0x33d434 | 1 | 2 |
| 3 | 0x33d438 | 0x33d444 | 1 | 2 |
| 4 | 0x33d448 | 0x33d454 | 1 | 2 |
| 5 | 0x33d458 | 0x33d464 | 1 | 2 |
| 6 | 0x33d468 | 0x33d470 | 1 | 2 |
| 7 | 0x33d474 | 0x33d478 | 1 | 2 |
| 8 | 0x33d47c | 0x33d480 | 1 | 2 |
| 9 | 0x33d484 | 0x33d488 | 1 | 2 |
| 10 | 0x33d48c | 0x33d48c | 1 | 2 |
| 11 | 0x33d490 | 0x33d494 | 1 | 2 |
| 12 | 0x33d498 | 0x33d49c | 1 | 2 |
| 13 | 0x33d4a0 | 0x33d4a4 | 1 | 2 |
| 14 | 0x33d4a8 | 0x33d4ac | 1 | 2 |
| 15 | 0x33d4b8 | 0x33d4c0 | 9 | 1 |
| 16 | 0x33d4d8 | 0x33d534 | 2 | 2 |
| 17 | 0x33d4c4 | 0x33d4d4 | 1 | 1 |
| 18 | 0x33d4b0 | 0x33d4b4 | 1 | 1 |
| 19 | 0x33d408 | 0x33d41c | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x33d39c\n0x33d3c7"]
    BB1["Block 1\n0x33d3c8\n0x33d407"]
    BB2["Block 2\n0x33d408\n0x33d41f"]
    BB3["Block 3\n0x33d420\n0x33d437"]
    BB4["Block 4\n0x33d438\n0x33d447"]
    BB5["Block 5\n0x33d448\n0x33d457"]
    BB6["Block 6\n0x33d458\n0x33d467"]
    BB7["Block 7\n0x33d468\n0x33d473"]
    BB8["Block 8\n0x33d474\n0x33d47b"]
    BB9["Block 9\n0x33d47c\n0x33d483"]
    BB10["Block 10\n0x33d484\n0x33d48b"]
    BB11["Block 11\n0x33d48c\n0x33d48f"]
    BB12["Block 12\n0x33d490\n0x33d497"]
    BB13["Block 13\n0x33d498\n0x33d49f"]
    BB14["Block 14\n0x33d4a0\n0x33d4a7"]
    BB15["Block 15\n0x33d4a8\n0x33d4af"]
    BB16["Block 16\n0x33d4b0\n0x33d4b7"]
    BB17["Block 17\n0x33d4b8\n0x33d4c3"]
    BB18["Block 18\n0x33d4c4\n0x33d4d7"]
    BB19["Block 19\n0x33d4d8\n0x33d537"]
    BB20["Block 20\n0x33d538\n0x33d53b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB2
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL CALL"| BB0
    BB19 -->|"CONDITIONAL JUMP"| BB18
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33d39c | 0x33d3c7 | 11 |
| 1 | 0x33d3c8 | 0x33d407 | 16 |
| 2 | 0x33d408 | 0x33d41f | 6 |
| 3 | 0x33d420 | 0x33d437 | 6 |
| 4 | 0x33d438 | 0x33d447 | 4 |
| 5 | 0x33d448 | 0x33d457 | 4 |
| 6 | 0x33d458 | 0x33d467 | 4 |
| 7 | 0x33d468 | 0x33d473 | 3 |
| 8 | 0x33d474 | 0x33d47b | 2 |
| 9 | 0x33d47c | 0x33d483 | 2 |
| 10 | 0x33d484 | 0x33d48b | 2 |
| 11 | 0x33d48c | 0x33d48f | 1 |
| 12 | 0x33d490 | 0x33d497 | 2 |
| 13 | 0x33d498 | 0x33d49f | 2 |
| 14 | 0x33d4a0 | 0x33d4a7 | 2 |
| 15 | 0x33d4a8 | 0x33d4af | 2 |
| 16 | 0x33d4b0 | 0x33d4b7 | 2 |
| 17 | 0x33d4b8 | 0x33d4c3 | 3 |
| 18 | 0x33d4c4 | 0x33d4d7 | 5 |
| 19 | 0x33d4d8 | 0x33d537 | 24 |
| 20 | 0x33d538 | 0x33d53b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 6 | 15 |
| 15 | 16 |
| 16 | 17 |
| 14 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | root | OctNode * |
| parameter | origin | RwRGBA * |
| parameter | depth | int |
| parameter | region | box * |
| parameter | palIndex | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x33d39c, 8) |

## Call Graph

```mermaid
flowchart LR
    assignindex["assignindex"]
    _rwPalQuantResolvePalette_caller["_rwPalQuantResolvePalette"]
    _rwPalQuantResolvePalette_caller --> assignindex
    assignindex_caller["assignindex"]
    assignindex_caller --> assignindex
    assignindex_callee["assignindex"]
    assignindex -->|"call"| assignindex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPalQuantResolvePalette` | `—` | `0x33c0d8` |
| `assignindex` | `—` | `0x33d39c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `assignindex` | `—` | `0x33d39c` | `0x33d52c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866e50` | — | — | INDIRECTION | No | Yes |
| `0x888310` | — | — | DATA | No | Yes |
| `0x33c490` | _rwPalQuantResolvePalette | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33d52c` | assignindex | — | UNCONDITIONAL_CALL | Yes | Yes |
