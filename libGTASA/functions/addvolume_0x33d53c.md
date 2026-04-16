# Function: `addvolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33d53c` |
| **Signature** | `void addvolume(OctNode * root, RwRGBA * origin, int depth, box * region, LeafNode * volume)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x33d53c` .. `0x33d72b` |

## Function Metadata

**Comment:**

palquant.cpp:309
DWARF DIE: db7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33d53c
 * Signature: void addvolume(OctNode * root, RwRGBA * origin, int depth, box * region, LeafNode * volume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: addvolume @ 0x33d53c | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: OctNode * | OctNode
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: box * | box
 * TYPE: LeafNode * | LeafNode
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: byte | byte
 */

/* palquant.cpp:309
   DWARF DIE: db7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void addvolume(OctNode *root,RwRGBA *origin,int depth,box *region,LeafNode *volume)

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
  float fVar15;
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
            addvolume(*(OctNode **)((long)root + lVar14 * 8),(RwRGBA *)&local_48[0].field_0,uVar6,
                      region,volume);
            if (lVar14 == 0xf) break;
            bVar1 = (origin->super_RwRGBA_Base).field_0.field_0.red;
            bVar2 = (origin->super_RwRGBA_Base).field_0.field_0.green;
            bVar3 = (origin->super_RwRGBA_Base).field_0.field_0.blue;
            bVar4 = (origin->super_RwRGBA_Base).field_0.field_0.alpha;
            lVar14 = lVar14 + 1;
          }
        }
        else {
          volume->weight = (root->Leaf).weight + volume->weight;
          (volume->ac).red = (volume->ac).red + (root->Leaf).ac.red;
          (volume->ac).green = (volume->ac).green + (root->Leaf).ac.green;
          (volume->ac).blue = (volume->ac).blue + (root->Leaf).ac.blue;
          fVar15 = volume->m2;
          (volume->ac).alpha = (volume->ac).alpha + (root->Leaf).ac.alpha;
          volume->m2 = (root->Leaf).m2 + fVar15;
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
| 0 | `0x33d564` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x33d564` | **CBRANCH** | `` | `(ram, 0x33d5a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x33d568` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000038f, 8)` | Load value from memory address |
| 3 | `0x33d568` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x33d568` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x33d568` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x10000477, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x33d568` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x33d56c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000397, 8)` | Load value from memory address |
| 8 | `0x33d56c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x33d56c` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x33d56c` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x33d56c` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x33d56c` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x33d570` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x33d570` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x33d570` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x33d570` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000487, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x33d570` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x33d574` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x33d574` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x33d574` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x33d574` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x33d574` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000048f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x33d574` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x100003a7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x33d578` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x33d578` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x33d578` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x33d578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000497, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x33d578` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x33d57c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x33d57c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x33d57c` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x33d57c` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x33d57c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000049f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x33d57c` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x100003bf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x33d580` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x33d580` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x33d580` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x33d580` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004a7, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x33d580` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x33d584` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x33d584` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x33d584` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x33d584` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x33d584` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004af, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x33d584` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x100003d7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x33d588` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4060, 4)` | Integer subtraction |
| 47 | `0x33d588` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x33d588` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x33d58c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (register, 0x4068, 4)` | Integer subtraction |
| 50 | `0x33d58c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x33d58c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x33d590` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (register, 0x4070, 4)` | Integer subtraction |
| 53 | `0x33d590` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x33d590` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x33d594` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 56 | `0x33d598` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (register, 0x4078, 4)` | Integer subtraction |
| 57 | `0x33d598` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x33d598` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x33d59c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x24900, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 60 | `0x33d5a0` | **INT_AND** | `(unique, 0x7e800, 4)` | `(unique, 0x24900, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 61 | `0x33d5a0` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100004b7, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 62 | `0x33d5a0` | **CAST** | `(unique, 0x100004b7, 4)` | `(unique, 0x7e800, 4)` | Type cast without changing bit representation |
| 63 | `0x33d5a4` | **CBRANCH** | `` | `(ram, 0x33d5c0, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 64 | `0x33d5bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x33d5c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000457, 8)` | Load value from memory address |
| 66 | `0x33d5c0` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x33d5c0` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x33d5c0` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x33d5c0` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x100004bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x33d5c0` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x33d5c8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4010, 4), (const, 0x1f, 4)` | Bitwise AND |
| 72 | `0x33d5c8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x33d5c8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 74 | `0x33d5cc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4068, 4), (register, 0x4040, 4)` | Integer subtraction |
| 75 | `0x33d5cc` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x33d5d4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x79a00, 4), (unique, 0x4f200, 4)` | Signed integer less-than (<) |
| 77 | `0x33d5d4` | **CBRANCH** | `` | `(ram, 0x33d5a8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 78 | `0x33d5d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x33d5d8` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x33d5d8` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x33d5d8` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x33d5d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x33d5d8` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100003ef, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x33d5dc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4078, 4), (register, 0x4048, 4)` | Integer subtraction |
| 85 | `0x33d5dc` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x33d5e4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x79a00, 4), (unique, 0x4f200, 4)` | Signed integer less-than (<) |
| 87 | `0x33d5e4` | **CBRANCH** | `` | `(ram, 0x33d5a8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 88 | `0x33d5e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x33d5e8` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x33d5e8` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x33d5e8` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x33d5e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004cb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x33d5e8` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x100003ff, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x33d5ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4080, 4), (register, 0x4050, 4)` | Integer subtraction |
| 95 | `0x33d5ec` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x33d5f4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x79a00, 4), (unique, 0x4f200, 4)` | Signed integer less-than (<) |
| 97 | `0x33d5f4` | **CBRANCH** | `` | `(ram, 0x33d5a8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 98 | `0x33d5f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x33d5f8` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x33d5f8` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x33d5f8` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x33d5f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x33d5f8` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x33d5fc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4090, 4), (register, 0x4058, 4)` | Integer subtraction |
| 105 | `0x33d5fc` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x33d604` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x79a00, 4), (unique, 0x4f200, 4)` | Signed integer less-than (<) |
| 107 | `0x33d604` | **CBRANCH** | `` | `(ram, 0x33d5a8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 108 | `0x33d608` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x4f200, 4)` | Two's complement negation (unary minus) |
| 109 | `0x33d610` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x56900, 4), (unique, 0x100004db, 4)` | Signed integer less-than (<) |
| 110 | `0x33d610` | **CBRANCH** | `` | `(ram, 0x33d6a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 111 | `0x33d610` | **CAST** | `(unique, 0x100004db, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 112 | `0x33d618` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x56900, 4), (unique, 0x100004df, 4)` | Signed integer less-than (<) |
| 113 | `0x33d618` | **CBRANCH** | `` | `(ram, 0x33d6a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 114 | `0x33d618` | **CAST** | `(unique, 0x100004df, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 115 | `0x33d620` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x56900, 4), (unique, 0x100004e3, 4)` | Signed integer less-than (<) |
| 116 | `0x33d620` | **CBRANCH** | `` | `(ram, 0x33d6a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 117 | `0x33d620` | **CAST** | `(unique, 0x100004e3, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 118 | `0x33d628` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x56900, 4), (unique, 0x100004e7, 4)` | Signed integer less-than (<) |
| 119 | `0x33d628` | **CBRANCH** | `` | `(ram, 0x33d6a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 120 | `0x33d628` | **CAST** | `(unique, 0x100004e7, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 121 | `0x33d62c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x33d62c` | **CBRANCH** | `` | `(ram, 0x33d6a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 123 | `0x33d634` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 124 | `0x33d634` | **CBRANCH** | `` | `(ram, 0x33d6a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 125 | `0x33d63c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 126 | `0x33d63c` | **CBRANCH** | `` | `(ram, 0x33d6a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 127 | `0x33d644` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 128 | `0x33d644` | **CBRANCH** | `` | `(ram, 0x33d6a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 129 | `0x33d64c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 130 | `0x33d64c` | **CBRANCH** | `` | `(ram, 0x33d6a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 131 | `0x33d650` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 132 | `0x33d650` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000052b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x33d650` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x33d654` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8)` | Load value from memory address |
| 135 | `0x33d654` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8)` | Load value from memory address |
| 136 | `0x33d654` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x33d654` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x33d654` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x33d658` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 140 | `0x33d65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000157, 8), (register, 0x5000, 4)` | Store value to memory address |
| 141 | `0x33d65c` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x33d660` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000167, 8)` | Load value from memory address |
| 143 | `0x33d660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000533, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x33d660` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x33d660` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x33d664` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 147 | `0x33d668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (register, 0x5000, 4)` | Store value to memory address |
| 148 | `0x33d668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x33d668` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x33d66c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x33d66c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000053b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x33d66c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x33d66c` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x33d670` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 155 | `0x33d670` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 156 | `0x33d670` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x33d670` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x33d670` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000018f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x33d670` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000019f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x33d674` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 161 | `0x33d678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 162 | `0x33d678` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x33d678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x33d67c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x33d67c` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x10000543, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x33d67c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x33d67c` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x33d680` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 169 | `0x33d684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 170 | `0x33d684` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x33d684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x33d688` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x33d688` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x1000054b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x33d688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001df, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x33d688` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x33d68c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 177 | `0x33d68c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 178 | `0x33d68c` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x33d68c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4020, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x33d68c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001ef, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x33d690` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 182 | `0x33d694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 183 | `0x33d694` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x33d694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000207, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x33d698` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x33d698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000553, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x33d698` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x33d69c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 189 | `0x33d6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 190 | `0x33d6a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x33d6a4` | **BRANCH** | `` | `(ram, 0x33d5a8, 1)` | Unconditional jump to target address |
| 192 | `0x33d6a8` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 193 | `0x33d6ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 194 | `0x33d6b0` | **BRANCH** | `` | `(ram, 0x33d6c8, 1)` | Unconditional jump to target address |
| 195 | `0x33d6b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000041f, 8)` | Load value from memory address |
| 196 | `0x33d6b4` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x33d6b4` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x33d6b4` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x1000050b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x33d6b4` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x33d6b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 201 | `0x33d6b8` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x33d6b8` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x33d6b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000513, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x33d6b8` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x33d6bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x33d6bc` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x33d6bc` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x33d6bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000051b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x33d6bc` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x33d6c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 211 | `0x33d6c0` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x33d6c0` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x33d6c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000523, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x33d6c0` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x33d6c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 216 | `0x33d6c8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40c0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 217 | `0x33d6c8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 218 | `0x33d6c8` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x33d6c8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x33d6c8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x33d6c8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x33d6c8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x33d6c8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x33d6cc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 225 | `0x33d6cc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 226 | `0x33d6cc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x81f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 227 | `0x33d6d0` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x10000079, 1), (unique, 0x4a100, 1)` | Integer addition |
| 228 | `0x33d6d4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40c0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 229 | `0x33d6d4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 230 | `0x33d6d8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 231 | `0x33d6d8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 232 | `0x33d6d8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x81f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 233 | `0x33d6dc` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x1000007b, 1), (unique, 0x4a100, 1)` | Integer addition |
| 234 | `0x33d6e0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 235 | `0x33d6e0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 236 | `0x33d6e4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 237 | `0x33d6e4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 238 | `0x33d6e4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x81f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 239 | `0x33d6e8` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x1000007d, 1), (unique, 0x4a100, 1)` | Integer addition |
| 240 | `0x33d6ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Bitwise AND |
| 241 | `0x33d6f0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 242 | `0x33d6f0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 243 | `0x33d6f0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x24300, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 244 | `0x33d6f4` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x1000007f, 1), (unique, 0x4a100, 1)` | Integer addition |
| 245 | `0x33d6f8` | **SUBPIECE** | `(unique, 0x10000079, 1)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x33d6fc` | **SUBPIECE** | `(unique, 0x1000007b, 1)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x33d700` | **SUBPIECE** | `(unique, 0x1000007d, 1)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x33d704` | **SUBPIECE** | `(unique, 0x1000007f, 1)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x33d708` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer multiplication |
| 250 | `0x33d708` | **INT_ADD** | `(unique, 0x100004f3, 8)` | `(unique, 0x100004eb, 8), (unique, 0xda00, 8)` | Integer addition |
| 251 | `0x33d708` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 252 | `0x33d708` | **CAST** | `(unique, 0x100004eb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 253 | `0x33d708` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004f3, 8)` | Type cast without changing bit representation |
| 254 | `0x33d70c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x33d71c` | **CALL** | `` | `(ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x10000503, 8), (...` | Direct function call |
| 256 | `0x33d71c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x74700, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x33d71c` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(unique, 0x74700, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x33d71c` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(unique, 0x74700, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x33d71c` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(unique, 0x74700, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x33d71c` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0x33d71c` | **CAST** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8)` | Type cast without changing bit representation |
| 262 | `0x33d720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (const, 0xf, 8)` | Integer equality comparison (==) |
| 263 | `0x33d724` | **CBRANCH** | `` | `(ram, 0x33d6b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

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
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (unique, 0x78c00, 4) | ? | — | 413 | 514 | 101 |
| uVar6 | (unique, 0x79a00, 4) | ? | — | 62 | 1130 | 1068 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 66 | 1132 | 1066 |
| uVar8 | (unique, 0x79a00, 4) | ? | — | 70 | 1133 | 1063 |
| iVar9 | (unique, 0x79a00, 4) | ? | — | 124 | 253 | 129 |
| iVar10 | (unique, 0x79a00, 4) | ? | — | 140 | 267 | 127 |
| iVar11 | (unique, 0x79a00, 4) | ? | — | 156 | 281 | 125 |
| iVar12 | (unique, 0x79a00, 4) | ? | — | 172 | 295 | 123 |
| uVar13 | (unique, 0x79a00, 4) | ? | — | 64 | 1131 | 1067 |
| uVar13 | (register, 0x40c0, 4) | ? | — | 417 | 832 | 415 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 543 | 836 | 293 |
| lVar14 | (register, 0x40c0, 8) | ? | — | 500 | 836 | 336 |
| lVar14 | (register, 0x40c0, 8) | ? | — | 412 | 836 | 424 |
| fVar15 | (register, 0x5040, 4) | ? | — | 386 | 404 | 18 |
| root | (register, 0x4000, 8) | ? | — | 36 | 1147 | 1111 |
| origin | (register, 0x4008, 8) | ? | — | 991 | 1048 | 57 |
| depth | (register, 0x4010, 4) | ? | — | 120 | 413 | 293 |
| region | (register, 0x4018, 8) | ? | — | 514 | 1011 | 497 |
| volume | (register, 0x4020, 8) | ? | — | 514 | 1042 | 528 |
| local_48 | (unique, 0x74700, 1) | ? | — | 431 | 949 | 518 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 949 | 949 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 431 | 923 | 492 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 39 | 923 | 884 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 529 | 923 | 394 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 450 | 924 | 474 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 45 | 924 | 879 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 532 | 924 | 392 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 469 | 925 | 456 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 51 | 925 | 874 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 535 | 925 | 390 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 482 | 926 | 444 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 57 | 926 | 869 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 538 | 926 | 388 |
| iVar5 | (unique, 0x4f200, 4) | ? | — | 122 | 185 | 63 |
| iVar5 | (unique, 0x56900, 4) | ? | — | 185 | 237 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| root | OctNode * | 1 |
| origin | RwRGBA * | 1 |
| depth | int | 1 |
| region | box * | 1 |
| volume | LeafNode * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar14 | (register, 0x40c0, 8) | 0x33d6c8 | SUBPIECE@0x33d6c8, INT_MULT@0x33d708, INT_EQUAL@0x33d720, INT_ADD@0x33d6c4 |
| bVar1 | (unique, 0x4a100, 1) | 0x33d6c8 | INT_ADD@0x33d6d0 |
| bVar2 | (unique, 0x4a100, 1) | 0x33d6c8 | INT_ADD@0x33d6dc |
| bVar3 | (unique, 0x4a100, 1) | 0x33d6c8 | INT_ADD@0x33d6e8 |
| bVar4 | (unique, 0x4a100, 1) | 0x33d6c8 | INT_ADD@0x33d6f4 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 129

## Decompiler AST

Nodes: 549 | Edges: 548

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33d53c | — |
| block_1 | BlockNode | B1 | 0x33d568 | — |
| block_2 | BlockNode | B2 | 0x33d5c0 | — |
| block_3 | BlockNode | B3 | 0x33d5d8 | — |
| block_4 | BlockNode | B4 | 0x33d5e8 | — |
| block_5 | BlockNode | B5 | 0x33d5f8 | — |
| block_6 | BlockNode | B6 | 0x33d608 | — |
| block_7 | BlockNode | B7 | 0x33d614 | — |
| block_8 | BlockNode | B8 | 0x33d61c | — |
| block_9 | BlockNode | B9 | 0x33d624 | — |
| block_10 | BlockNode | B10 | 0x33d62c | — |
| block_11 | BlockNode | B11 | 0x33d630 | — |
| block_12 | BlockNode | B12 | 0x33d638 | — |
| block_13 | BlockNode | B13 | 0x33d640 | — |
| block_14 | BlockNode | B14 | 0x33d648 | — |
| block_15 | BlockNode | B15 | 0x33d6a8 | — |
| block_16 | BlockNode | B16 | 0x33d6c8 | — |
| block_17 | BlockNode | B17 | 0x33d6b4 | — |
| block_18 | BlockNode | B18 | 0x33d650 | — |
| block_19 | BlockNode | B19 | 0x33d5a8 | — |
| stmt_0 | StmtNode | assignment | 0x33d564 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x33d564 | 1 |
| expr_3 | ExprNode | None (ram, 0x33d5a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x33d568 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000038f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33d568 | 3 |
| expr_7 | ExprNode | (unique, 0x10000087, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33d568 | 4 |
| expr_9 | ExprNode | (unique, 0x10000267, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33d568 | 5 |
| expr_11 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x10000477, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x33d568 | 6 |
| expr_13 | ExprNode | (unique, 0x10000477, 8) (unique, 0x10000267, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x33d56c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000397, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33d56c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33d56c | 9 |
| expr_19 | ExprNode | (unique, 0x10000097, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33d56c | 10 |
| expr_21 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33d56c | 11 |
| expr_23 | ExprNode | (unique, 0x10000397, 8) (unique, 0x1000047f, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33d56c | 12 |
| expr_25 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x1000026f, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x33d570 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x33d570 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x33d570 | 15 |
| expr_31 | ExprNode | (unique, 0x10000277, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x33d570 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000487, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33d570 | 17 |
| expr_35 | ExprNode | (unique, 0x10000487, 8) (unique, 0x10000277, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x33d574 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33d574 | 19 |
| expr_39 | ExprNode | (unique, 0x100000af, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33d574 | 20 |
| expr_41 | ExprNode | (unique, 0x10000287, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x33d574 | 21 |
| expr_43 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x33d574 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000048f, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33d574 | 23 |
| expr_47 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x100003a7, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | load | 0x33d578 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33d578 | 25 |
| expr_51 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x33d578 | 26 |
| expr_53 | ExprNode | (unique, 0x10000297, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33d578 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000497, 8), (const, 0x2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33d578 | 28 |
| expr_57 | ExprNode | (unique, 0x10000497, 8) (unique, 0x10000297, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | load | 0x33d57c | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33d57c | 30 |
| expr_61 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33d57c | 31 |
| expr_63 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33d57c | 32 |
| expr_65 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33d57c | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000049f, 8), (const, 0x2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33d57c | 34 |
| expr_69 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x100003bf, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | load | 0x33d580 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33d580 | 36 |
| expr_73 | ExprNode | (unique, 0x100000df, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33d580 | 37 |
| expr_75 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x33d580 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004a7, 8), (const, 0x3, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33d580 | 39 |
| expr_79 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x100002b7, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | load | 0x33d584 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33d584 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33d584 | 42 |
| expr_85 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x33d584 | 43 |
| expr_87 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x100002c7, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x33d584 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004af, 8), (const, 0x3, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x33d584 | 45 |
| expr_91 | ExprNode | (unique, 0x100004af, 8) (unique, 0x100003d7, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x33d588 | 46 |
| expr_93 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4060, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x33d588 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x33d588 | 48 |
| expr_97 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x33d58c | 49 |
| expr_99 | ExprNode | (unique, 0x79a00, 4) (register, 0x4048, 4), (register, 0x4068, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x33d58c | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x33d58c | 51 |
| expr_103 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x33d590 | 52 |
| expr_105 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (register, 0x4070, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x33d590 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x33d590 | 54 |
| expr_109 | ExprNode | (register, 0x4070, 4) (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x33d594 | 55 |
| expr_111 | ExprNode | (unique, 0x24900, 4) (unique, 0x79a00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x33d598 | 56 |
| expr_113 | ExprNode | (unique, 0x79a00, 4) (register, 0x4058, 4), (register, 0x4078, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x33d598 | 57 |
| expr_115 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x33d598 | 58 |
| expr_117 | ExprNode | (register, 0x4078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x33d59c | 59 |
| expr_119 | ExprNode | (unique, 0x24900, 4) (unique, 0x24900, 4), (unique, 0x79a00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x33d5a0 | 60 |
| expr_121 | ExprNode | (unique, 0x7e800, 4) (unique, 0x24900, 4), (unique, 0x79a00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x33d5a0 | 61 |
| expr_123 | ExprNode | (register, 0x107, 1) (unique, 0x100004b7, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x33d5a0 | 62 |
| expr_125 | ExprNode | (unique, 0x100004b7, 4) (unique, 0x7e800, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x33d5a4 | 63 |
| expr_127 | ExprNode | None (ram, 0x33d5c0, 1), (register, 0x107, 1) | — | — |
| stmt_128 | StmtNode | return | 0x33d5bc | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x33d5c0 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000457, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x33d5c0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x33d5c0 | 67 |
| expr_135 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33d5c0 | 68 |
| expr_137 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x100002d7, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x33d5c0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000457, 8) (unique, 0x100004bb, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x33d5c0 | 70 |
| expr_141 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x100003e7, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x33d5c8 | 71 |
| expr_143 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4010, 4), (const, 0x1f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x33d5c8 | 72 |
| expr_145 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x33d5c8 | 73 |
| expr_147 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x33d5cc | 74 |
| expr_149 | ExprNode | (unique, 0x79a00, 4) (register, 0x4068, 4), (register, 0x4040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x33d5cc | 75 |
| expr_151 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x33d5d4 | 76 |
| expr_153 | ExprNode | (unique, 0x2200, 1) (unique, 0x79a00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x33d5d4 | 77 |
| expr_155 | ExprNode | None (ram, 0x33d5a8, 1), (unique, 0x2200, 1) | — | — |
| stmt_156 | StmtNode | load | 0x33d5d8 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x33d5d8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000107, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x33d5d8 | 80 |
| expr_161 | ExprNode | (unique, 0x100002df, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x33d5d8 | 81 |
| expr_163 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x100002df, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x33d5d8 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004c3, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x33d5d8 | 83 |
| expr_167 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x100003ef, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x33d5dc | 84 |
| expr_169 | ExprNode | (unique, 0x79a00, 4) (register, 0x4078, 4), (register, 0x4048, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x33d5dc | 85 |
| expr_171 | ExprNode | (register, 0x4078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x33d5e4 | 86 |
| expr_173 | ExprNode | (unique, 0x2200, 1) (unique, 0x79a00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x33d5e4 | 87 |
| expr_175 | ExprNode | None (ram, 0x33d5a8, 1), (unique, 0x2200, 1) | — | — |
| stmt_176 | StmtNode | load | 0x33d5e8 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x33d5e8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000117, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x33d5e8 | 90 |
| expr_181 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x33d5e8 | 91 |
| expr_183 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x100002ef, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x33d5e8 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004cb, 8), (const, 0x2, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x33d5e8 | 93 |
| expr_187 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x100003ff, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x33d5ec | 94 |
| expr_189 | ExprNode | (unique, 0x79a00, 4) (register, 0x4080, 4), (register, 0x4050, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x33d5ec | 95 |
| expr_191 | ExprNode | (register, 0x4080, 4) (unique, 0x4a100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x33d5f4 | 96 |
| expr_193 | ExprNode | (unique, 0x2200, 1) (unique, 0x79a00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x33d5f4 | 97 |
| expr_195 | ExprNode | None (ram, 0x33d5a8, 1), (unique, 0x2200, 1) | — | — |
| stmt_196 | StmtNode | load | 0x33d5f8 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x33d5f8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000127, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x33d5f8 | 100 |
| expr_201 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x33d5f8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x100002ff, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x33d5f8 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004d3, 8), (const, 0x3, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x33d5f8 | 103 |
| expr_207 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x1000040f, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x33d5fc | 104 |
| expr_209 | ExprNode | (unique, 0x79a00, 4) (register, 0x4090, 4), (register, 0x4058, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x33d5fc | 105 |
| expr_211 | ExprNode | (register, 0x4090, 4) (unique, 0x4a100, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x33d604 | 106 |
| expr_213 | ExprNode | (unique, 0x2200, 1) (unique, 0x79a00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x33d604 | 107 |
| expr_215 | ExprNode | None (ram, 0x33d5a8, 1), (unique, 0x2200, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x33d608 | 108 |
| expr_217 | ExprNode | (unique, 0x56900, 4) (unique, 0x4f200, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x33d610 | 109 |
| expr_219 | ExprNode | (unique, 0x2800, 1) (unique, 0x56900, 4), (unique, 0x100004db, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x33d610 | 110 |
| expr_221 | ExprNode | None (ram, 0x33d6a8, 1), (unique, 0x2800, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x33d610 | 111 |
| expr_223 | ExprNode | (unique, 0x100004db, 4) (unique, 0x79a00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x33d618 | 112 |
| expr_225 | ExprNode | (unique, 0x2800, 1) (unique, 0x56900, 4), (unique, 0x100004df, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x33d618 | 113 |
| expr_227 | ExprNode | None (ram, 0x33d6a8, 1), (unique, 0x2800, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x33d618 | 114 |
| expr_229 | ExprNode | (unique, 0x100004df, 4) (unique, 0x79a00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x33d620 | 115 |
| expr_231 | ExprNode | (unique, 0x2800, 1) (unique, 0x56900, 4), (unique, 0x100004e3, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x33d620 | 116 |
| expr_233 | ExprNode | None (ram, 0x33d6a8, 1), (unique, 0x2800, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x33d620 | 117 |
| expr_235 | ExprNode | (unique, 0x100004e3, 4) (unique, 0x79a00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x33d628 | 118 |
| expr_237 | ExprNode | (unique, 0x2800, 1) (unique, 0x56900, 4), (unique, 0x100004e7, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x33d628 | 119 |
| expr_239 | ExprNode | None (ram, 0x33d6a8, 1), (unique, 0x2800, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x33d628 | 120 |
| expr_241 | ExprNode | (unique, 0x100004e7, 4) (unique, 0x79a00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x33d62c | 121 |
| expr_243 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x33d62c | 122 |
| expr_245 | ExprNode | None (ram, 0x33d6a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x33d634 | 123 |
| expr_247 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x79a00, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x33d634 | 124 |
| expr_249 | ExprNode | None (ram, 0x33d6a8, 1), (unique, 0x2800, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x33d63c | 125 |
| expr_251 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x79a00, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x33d63c | 126 |
| expr_253 | ExprNode | None (ram, 0x33d6a8, 1), (unique, 0x2800, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x33d644 | 127 |
| expr_255 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x79a00, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x33d644 | 128 |
| expr_257 | ExprNode | None (ram, 0x33d6a8, 1), (unique, 0x2800, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x33d64c | 129 |
| expr_259 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x79a00, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x33d64c | 130 |
| expr_261 | ExprNode | None (ram, 0x33d6a8, 1), (unique, 0x2800, 1) | — | — |
| stmt_262 | StmtNode | load | 0x33d650 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x33d650 | 132 |
| expr_265 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000052b, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x33d650 | 133 |
| expr_267 | ExprNode | (unique, 0x1000052b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | load | 0x33d654 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000013f, 8) | — | — |
| stmt_270 | StmtNode | load | 0x33d654 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000014f, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x33d654 | 136 |
| expr_273 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x33d654 | 137 |
| expr_275 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x33d654 | 138 |
| expr_277 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x33d658 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | store | 0x33d65c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000157, 8), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x33d65c | 141 |
| expr_283 | ExprNode | (unique, 0x10000157, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x33d660 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000167, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x33d660 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000533, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x33d660 | 144 |
| expr_289 | ExprNode | (unique, 0x10000167, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x33d660 | 145 |
| expr_291 | ExprNode | (unique, 0x10000533, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x33d664 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | store | 0x33d668 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x33d668 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x33d668 | 149 |
| expr_299 | ExprNode | (unique, 0x10000177, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x33d66c | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x33d66c | 151 |
| expr_303 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000053b, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x33d66c | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017f, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x33d66c | 153 |
| expr_307 | ExprNode | (unique, 0x1000053b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | load | 0x33d670 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_310 | StmtNode | load | 0x33d670 | 155 |
| expr_311 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x33d670 | 156 |
| expr_313 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x33d670 | 157 |
| expr_315 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x33d670 | 158 |
| expr_317 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000018f, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x33d670 | 159 |
| expr_319 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000019f, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x33d674 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | store | 0x33d678 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x33d678 | 162 |
| expr_325 | ExprNode | (unique, 0x100001af, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x33d678 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001af, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | load | 0x33d67c | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x33d67c | 165 |
| expr_331 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x10000543, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x33d67c | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bf, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x33d67c | 167 |
| expr_335 | ExprNode | (unique, 0x10000543, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x33d680 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | store | 0x33d684 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x33d684 | 170 |
| expr_341 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x33d684 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cf, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | load | 0x33d688 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x33d688 | 173 |
| expr_347 | ExprNode | (unique, 0x100001df, 8) (unique, 0x1000054b, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x33d688 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001df, 8), (const, 0xc, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x33d688 | 175 |
| expr_351 | ExprNode | (unique, 0x1000054b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | load | 0x33d68c | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_354 | StmtNode | load | 0x33d68c | 177 |
| expr_355 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x33d68c | 178 |
| expr_357 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x33d68c | 179 |
| expr_359 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4020, 8), (const, 0x14, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x33d68c | 180 |
| expr_361 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001ef, 8), (const, 0xc, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x33d690 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | store | 0x33d694 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x33d694 | 183 |
| expr_367 | ExprNode | (unique, 0x10000207, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x33d694 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000207, 8), (const, 0xc, 8) | — | — |
| stmt_370 | StmtNode | load | 0x33d698 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x33d698 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000553, 8), (const, 0x14, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x33d698 | 187 |
| expr_375 | ExprNode | (unique, 0x10000553, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x33d69c | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_378 | StmtNode | store | 0x33d6a0 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x33d6a0 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x14, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x33d6a4 | 191 |
| expr_383 | ExprNode | None (ram, 0x33d5a8, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x33d6a8 | 192 |
| expr_385 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x33d6ac | 193 |
| expr_387 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x33d6b0 | 194 |
| expr_389 | ExprNode | None (ram, 0x33d6c8, 1) | — | — |
| stmt_390 | StmtNode | load | 0x33d6b4 | 195 |
| expr_391 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000041f, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x33d6b4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000227, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x33d6b4 | 197 |
| expr_395 | ExprNode | (unique, 0x10000357, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x33d6b4 | 198 |
| expr_397 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x1000050b, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x33d6b4 | 199 |
| expr_399 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x10000357, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | load | 0x33d6b8 | 200 |
| expr_401 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x33d6b8 | 201 |
| expr_403 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x33d6b8 | 202 |
| expr_405 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x33d6b8 | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000513, 8), (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x33d6b8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000513, 8) (unique, 0x1000035f, 8), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | load | 0x33d6bc | 205 |
| expr_411 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x33d6bc | 206 |
| expr_413 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x33d6bc | 207 |
| expr_415 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x33d6bc | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000051b, 8), (const, 0x2, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x33d6bc | 209 |
| expr_419 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x1000036f, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | load | 0x33d6c0 | 210 |
| expr_421 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x33d6c0 | 211 |
| expr_423 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x33d6c0 | 212 |
| expr_425 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x33d6c0 | 213 |
| expr_427 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000523, 8), (const, 0x3, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x33d6c0 | 214 |
| expr_429 | ExprNode | (unique, 0x10000523, 8) (unique, 0x1000037f, 8), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x33d6c4 | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x33d6c8 | 216 |
| expr_433 | ExprNode | (unique, 0x81900, 4) (register, 0x40c0, 4), (const, 0x3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x33d6c8 | 217 |
| expr_435 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x33d6c8 | 218 |
| expr_437 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x33d6c8 | 219 |
| expr_439 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x33d6c8 | 220 |
| expr_441 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x33d6c8 | 221 |
| expr_443 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x33d6c8 | 222 |
| expr_445 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x33d6c8 | 223 |
| expr_447 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x33d6cc | 224 |
| expr_449 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x33d6cc | 225 |
| expr_451 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x33d6cc | 226 |
| expr_453 | ExprNode | (unique, 0x4f200, 4) (unique, 0x81f00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x33d6d0 | 227 |
| expr_455 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000079, 1), (unique, 0x4a100, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x33d6d4 | 228 |
| expr_457 | ExprNode | (unique, 0x81900, 4) (register, 0x40c0, 4), (const, 0x2, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x33d6d4 | 229 |
| expr_459 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x33d6d8 | 230 |
| expr_461 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x33d6d8 | 231 |
| expr_463 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x33d6d8 | 232 |
| expr_465 | ExprNode | (unique, 0x4f200, 4) (unique, 0x81f00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x33d6dc | 233 |
| expr_467 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000007b, 1), (unique, 0x4a100, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x33d6e0 | 234 |
| expr_469 | ExprNode | (unique, 0x81900, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x33d6e0 | 235 |
| expr_471 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x33d6e4 | 236 |
| expr_473 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x33d6e4 | 237 |
| expr_475 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x33d6e4 | 238 |
| expr_477 | ExprNode | (unique, 0x4f200, 4) (unique, 0x81f00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x33d6e8 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33d564 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x33d564 | if ((unique, 0x31600, 1)) goto (ram, 0x33d5a8, 1) |  | (ram, 0x33d5a8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x33d568 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000038f, 8) | exact |
| 3 | 0x33d568 | (unique, 0x10000087, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x33d568 | (unique, 0x10000267, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 5 | 0x33d568 | (unique, 0x1000038f, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0x10000477, 8), (const, 0x0, 8) | inferred |
| 6 | 0x33d568 | (unique, 0x10000477, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 4)) | (unique, 0x10000477, 8) | (unique, 0x10000267, 8), (const, 0x0, 4) | inferred |
| 7 | 0x33d56c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000397, 8) | exact |
| 8 | 0x33d56c | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 9 | 0x33d56c | (unique, 0x10000097, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x33d56c | (unique, 0x1000026f, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 11 | 0x33d56c | (unique, 0x10000397, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (unique, 0x1000047f, 8), (const, 0x0, 8) | inferred |
| 12 | 0x33d56c | (unique, 0x1000047f, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 4)) | (unique, 0x1000047f, 8) | (unique, 0x1000026f, 8), (const, 0x0, 4) | inferred |
| 13 | 0x33d570 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x33d570 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x33d570 | (unique, 0x10000277, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 16 | 0x33d570 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000487, 8), (const, 0x1, 8) | inferred |
| 17 | 0x33d570 | (unique, 0x10000487, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 4)) | (unique, 0x10000487, 8) | (unique, 0x10000277, 8), (const, 0x0, 4) | inferred |
| 18 | 0x33d574 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x33d574 | (unique, 0x100000af, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0x100000af, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 20 | 0x33d574 | (unique, 0x10000287, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 21 | 0x33d574 | (unique, 0x100003a7, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 22 | 0x33d574 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000048f, 8), (const, 0x1, 8) | inferred |
| 23 | 0x33d574 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x0, 4)) | (unique, 0x1000048f, 8) | (unique, 0x100003a7, 8), (const, 0x0, 4) | inferred |
| 24 | 0x33d578 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x33d578 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x33d578 | (unique, 0x10000297, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 27 | 0x33d578 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000497, 8), (const, 0x2, 8) | inferred |
| 28 | 0x33d578 | (unique, 0x10000497, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 4)) | (unique, 0x10000497, 8) | (unique, 0x10000297, 8), (const, 0x0, 4) | inferred |
| 29 | 0x33d57c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x33d57c | (unique, 0x100000cf, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0x100000cf, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 31 | 0x33d57c | (unique, 0x100002a7, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 32 | 0x33d57c | (unique, 0x100003bf, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 33 | 0x33d57c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000049f, 8), (const, 0x2, 8) | inferred |
| 34 | 0x33d57c | (unique, 0x1000049f, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x0, 4)) | (unique, 0x1000049f, 8) | (unique, 0x100003bf, 8), (const, 0x0, 4) | inferred |
| 35 | 0x33d580 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x33d580 | (unique, 0x100000df, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x33d580 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 38 | 0x33d580 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004a7, 8), (const, 0x3, 8) | inferred |
| 39 | 0x33d580 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 4)) | (unique, 0x100004a7, 8) | (unique, 0x100002b7, 8), (const, 0x0, 4) | inferred |
| 40 | 0x33d584 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x33d584 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0x100000ef, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 42 | 0x33d584 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 43 | 0x33d584 | (unique, 0x100003d7, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x100003d7, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 44 | 0x33d584 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004af, 8), (const, 0x3, 8) | inferred |
| 45 | 0x33d584 | (unique, 0x100004af, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x0, 4)) | (unique, 0x100004af, 8) | (unique, 0x100003d7, 8), (const, 0x0, 4) | inferred |
| 46 | 0x33d588 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4060, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4060, 4) | exact |
| 47 | 0x33d588 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 48 | 0x33d588 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x33d58c | (unique, 0x79a00, 4) = (register, 0x4048, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (register, 0x4048, 4), (register, 0x4068, 4) | exact |
| 50 | 0x33d58c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x33d58c | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 52 | 0x33d590 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (register, 0x4070, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (register, 0x4070, 4) | exact |
| 53 | 0x33d590 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x33d590 | (register, 0x4070, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 4) | (unique, 0x4a100, 1) | inferred |
| 55 | 0x33d594 | (unique, 0x24900, 4) = int_and((unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4) | inferred |
| 56 | 0x33d598 | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (register, 0x4078, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (register, 0x4078, 4) | exact |
| 57 | 0x33d598 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 58 | 0x33d598 | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 59 | 0x33d59c | (unique, 0x24900, 4) = int_and((unique, 0x24900, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x24900, 4), (unique, 0x79a00, 4) | inferred |
| 60 | 0x33d5a0 | (unique, 0x7e800, 4) = int_and((unique, 0x24900, 4), (unique, 0x79a00, 4)) | (unique, 0x7e800, 4) | (unique, 0x24900, 4), (unique, 0x79a00, 4) | inferred |
| 61 | 0x33d5a0 | (register, 0x107, 1) = int_sless((unique, 0x100004b7, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100004b7, 4), (const, 0x0, 4) | inferred |
| 62 | 0x33d5a0 | (unique, 0x100004b7, 4) = cast((unique, 0x7e800, 4)) | (unique, 0x100004b7, 4) | (unique, 0x7e800, 4) | inferred |
| 63 | 0x33d5a4 | if ((register, 0x107, 1)) goto (ram, 0x33d5c0, 1) |  | (ram, 0x33d5c0, 1), (register, 0x107, 1) | inferred |
| 64 | 0x33d5bc | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x33d5c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000457, 8) | exact |
| 66 | 0x33d5c0 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 67 | 0x33d5c0 | (unique, 0x100002d7, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 68 | 0x33d5c0 | (unique, 0x100003e7, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 69 | 0x33d5c0 | (unique, 0x10000457, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x100004bb, 8), (const, 0x0, 8) | inferred |
| 70 | 0x33d5c0 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 4)) | (unique, 0x100004bb, 8) | (unique, 0x100003e7, 8), (const, 0x0, 4) | inferred |
| 71 | 0x33d5c8 | (unique, 0x4ee00, 4) = int_and((register, 0x4010, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4010, 4), (const, 0x1f, 4) | inferred |
| 72 | 0x33d5c8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 73 | 0x33d5c8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 74 | 0x33d5cc | (unique, 0x79a00, 4) = (register, 0x4068, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x4068, 4), (register, 0x4040, 4) | exact |
| 75 | 0x33d5cc | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 76 | 0x33d5d4 | (unique, 0x2200, 1) = int_sless((unique, 0x79a00, 4), (unique, 0x4f200, 4)) | (unique, 0x2200, 1) | (unique, 0x79a00, 4), (unique, 0x4f200, 4) | inferred |
| 77 | 0x33d5d4 | if ((unique, 0x2200, 1)) goto (ram, 0x33d5a8, 1) |  | (ram, 0x33d5a8, 1), (unique, 0x2200, 1) | inferred |
| 78 | 0x33d5d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x33d5d8 | (unique, 0x10000107, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 80 | 0x33d5d8 | (unique, 0x100002df, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 81 | 0x33d5d8 | (unique, 0x100003ef, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 82 | 0x33d5d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c3, 8), (const, 0x1, 8) | inferred |
| 83 | 0x33d5d8 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x0, 4)) | (unique, 0x100004c3, 8) | (unique, 0x100003ef, 8), (const, 0x0, 4) | inferred |
| 84 | 0x33d5dc | (unique, 0x79a00, 4) = (register, 0x4078, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4078, 4), (register, 0x4048, 4) | exact |
| 85 | 0x33d5dc | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 86 | 0x33d5e4 | (unique, 0x2200, 1) = int_sless((unique, 0x79a00, 4), (unique, 0x4f200, 4)) | (unique, 0x2200, 1) | (unique, 0x79a00, 4), (unique, 0x4f200, 4) | inferred |
| 87 | 0x33d5e4 | if ((unique, 0x2200, 1)) goto (ram, 0x33d5a8, 1) |  | (ram, 0x33d5a8, 1), (unique, 0x2200, 1) | inferred |
| 88 | 0x33d5e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x33d5e8 | (unique, 0x10000117, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 90 | 0x33d5e8 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 91 | 0x33d5e8 | (unique, 0x100003ff, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 92 | 0x33d5e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004cb, 8), (const, 0x2, 8) | inferred |
| 93 | 0x33d5e8 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x0, 4)) | (unique, 0x100004cb, 8) | (unique, 0x100003ff, 8), (const, 0x0, 4) | inferred |
| 94 | 0x33d5ec | (unique, 0x79a00, 4) = (register, 0x4080, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (register, 0x4080, 4), (register, 0x4050, 4) | exact |
| 95 | 0x33d5ec | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 96 | 0x33d5f4 | (unique, 0x2200, 1) = int_sless((unique, 0x79a00, 4), (unique, 0x4f200, 4)) | (unique, 0x2200, 1) | (unique, 0x79a00, 4), (unique, 0x4f200, 4) | inferred |
| 97 | 0x33d5f4 | if ((unique, 0x2200, 1)) goto (ram, 0x33d5a8, 1) |  | (ram, 0x33d5a8, 1), (unique, 0x2200, 1) | inferred |
| 98 | 0x33d5f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x33d5f8 | (unique, 0x10000127, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 100 | 0x33d5f8 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 101 | 0x33d5f8 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 102 | 0x33d5f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d3, 8), (const, 0x3, 8) | inferred |
| 103 | 0x33d5f8 | (unique, 0x100004d3, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x0, 4)) | (unique, 0x100004d3, 8) | (unique, 0x1000040f, 8), (const, 0x0, 4) | inferred |
| 104 | 0x33d5fc | (unique, 0x79a00, 4) = (register, 0x4090, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (register, 0x4090, 4), (register, 0x4058, 4) | exact |
| 105 | 0x33d5fc | (register, 0x4090, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 4) | (unique, 0x4a100, 1) | inferred |
| 106 | 0x33d604 | (unique, 0x2200, 1) = int_sless((unique, 0x79a00, 4), (unique, 0x4f200, 4)) | (unique, 0x2200, 1) | (unique, 0x79a00, 4), (unique, 0x4f200, 4) | inferred |
| 107 | 0x33d604 | if ((unique, 0x2200, 1)) goto (ram, 0x33d5a8, 1) |  | (ram, 0x33d5a8, 1), (unique, 0x2200, 1) | inferred |
| 108 | 0x33d608 | (unique, 0x56900, 4) = int_2comp((unique, 0x4f200, 4)) | (unique, 0x56900, 4) | (unique, 0x4f200, 4) | inferred |
| 109 | 0x33d610 | (unique, 0x2800, 1) = int_sless((unique, 0x56900, 4), (unique, 0x100004db, 4)) | (unique, 0x2800, 1) | (unique, 0x56900, 4), (unique, 0x100004db, 4) | inferred |
| 110 | 0x33d610 | if ((unique, 0x2800, 1)) goto (ram, 0x33d6a8, 1) |  | (ram, 0x33d6a8, 1), (unique, 0x2800, 1) | inferred |
| 111 | 0x33d610 | (unique, 0x100004db, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100004db, 4) | (unique, 0x79a00, 4) | inferred |
| 112 | 0x33d618 | (unique, 0x2800, 1) = int_sless((unique, 0x56900, 4), (unique, 0x100004df, 4)) | (unique, 0x2800, 1) | (unique, 0x56900, 4), (unique, 0x100004df, 4) | inferred |
| 113 | 0x33d618 | if ((unique, 0x2800, 1)) goto (ram, 0x33d6a8, 1) |  | (ram, 0x33d6a8, 1), (unique, 0x2800, 1) | inferred |
| 114 | 0x33d618 | (unique, 0x100004df, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100004df, 4) | (unique, 0x79a00, 4) | inferred |
| 115 | 0x33d620 | (unique, 0x2800, 1) = int_sless((unique, 0x56900, 4), (unique, 0x100004e3, 4)) | (unique, 0x2800, 1) | (unique, 0x56900, 4), (unique, 0x100004e3, 4) | inferred |
| 116 | 0x33d620 | if ((unique, 0x2800, 1)) goto (ram, 0x33d6a8, 1) |  | (ram, 0x33d6a8, 1), (unique, 0x2800, 1) | inferred |
| 117 | 0x33d620 | (unique, 0x100004e3, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100004e3, 4) | (unique, 0x79a00, 4) | inferred |
| 118 | 0x33d628 | (unique, 0x2800, 1) = int_sless((unique, 0x56900, 4), (unique, 0x100004e7, 4)) | (unique, 0x2800, 1) | (unique, 0x56900, 4), (unique, 0x100004e7, 4) | inferred |
| 119 | 0x33d628 | if ((unique, 0x2800, 1)) goto (ram, 0x33d6a8, 1) |  | (ram, 0x33d6a8, 1), (unique, 0x2800, 1) | inferred |
| 120 | 0x33d628 | (unique, 0x100004e7, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100004e7, 4) | (unique, 0x79a00, 4) | inferred |
| 121 | 0x33d62c | (unique, 0x31300, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 122 | 0x33d62c | if ((unique, 0x31300, 1)) goto (ram, 0x33d6a8, 1) |  | (ram, 0x33d6a8, 1), (unique, 0x31300, 1) | inferred |
| 123 | 0x33d634 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x79a00, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x79a00, 4) | inferred |
| 124 | 0x33d634 | if ((unique, 0x2800, 1)) goto (ram, 0x33d6a8, 1) |  | (ram, 0x33d6a8, 1), (unique, 0x2800, 1) | inferred |
| 125 | 0x33d63c | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x79a00, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x79a00, 4) | inferred |
| 126 | 0x33d63c | if ((unique, 0x2800, 1)) goto (ram, 0x33d6a8, 1) |  | (ram, 0x33d6a8, 1), (unique, 0x2800, 1) | inferred |
| 127 | 0x33d644 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x79a00, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x79a00, 4) | inferred |
| 128 | 0x33d644 | if ((unique, 0x2800, 1)) goto (ram, 0x33d6a8, 1) |  | (ram, 0x33d6a8, 1), (unique, 0x2800, 1) | inferred |
| 129 | 0x33d64c | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x79a00, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x79a00, 4) | inferred |
| 130 | 0x33d64c | if ((unique, 0x2800, 1)) goto (ram, 0x33d6a8, 1) |  | (ram, 0x33d6a8, 1), (unique, 0x2800, 1) | inferred |
| 131 | 0x33d650 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 132 | 0x33d650 | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000052b, 8), (const, 0x0, 8) | inferred |
| 133 | 0x33d650 | (unique, 0x1000052b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000052b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 134 | 0x33d654 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000013f, 8) | exact |
| 135 | 0x33d654 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000014f, 8) | exact |
| 136 | 0x33d654 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 137 | 0x33d654 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 138 | 0x33d654 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 139 | 0x33d658 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 140 | 0x33d65c | *((unique, 0x10000157, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000157, 8), (register, 0x5000, 4) | exact |
| 141 | 0x33d65c | (unique, 0x10000157, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 142 | 0x33d660 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000167, 8) | exact |
| 143 | 0x33d660 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000533, 8), (const, 0x4, 8) | inferred |
| 144 | 0x33d660 | (unique, 0x10000167, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x33d660 | (unique, 0x10000533, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000533, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 146 | 0x33d664 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x33d668 | *((unique, 0x10000177, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (register, 0x5000, 4) | exact |
| 148 | 0x33d668 | (unique, 0xc000, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 149 | 0x33d668 | (unique, 0x10000177, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x33d66c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x33d66c | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000053b, 8), (const, 0x4, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000053b, 8), (const, 0x4, 8) | inferred |
| 152 | 0x33d66c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017f, 8), (const, 0x4, 8) | inferred |
| 153 | 0x33d66c | (unique, 0x1000053b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000053b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 154 | 0x33d670 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 155 | 0x33d670 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 156 | 0x33d670 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x1000018f, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 157 | 0x33d670 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x1000019f, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 158 | 0x33d670 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000018f, 8), (const, 0x4, 8) | inferred |
| 159 | 0x33d670 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000019f, 8), (const, 0x8, 8) | inferred |
| 160 | 0x33d674 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x33d678 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 162 | 0x33d678 | (unique, 0x100001af, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x100001af, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 163 | 0x33d678 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001af, 8), (const, 0x4, 8) | inferred |
| 164 | 0x33d67c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x33d67c | (unique, 0x100001bf, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x4, 8)) | (unique, 0x100001bf, 8) | (unique, 0x10000543, 8), (const, 0x4, 8) | inferred |
| 166 | 0x33d67c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 167 | 0x33d67c | (unique, 0x10000543, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000543, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 168 | 0x33d680 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 169 | 0x33d684 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 170 | 0x33d684 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x100001cf, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 171 | 0x33d684 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cf, 8), (const, 0x8, 8) | inferred |
| 172 | 0x33d688 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x33d688 | (unique, 0x100001df, 8) = ptrsub((unique, 0x1000054b, 8), (const, 0x4, 8)) | (unique, 0x100001df, 8) | (unique, 0x1000054b, 8), (const, 0x4, 8) | inferred |
| 174 | 0x33d688 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001df, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001df, 8), (const, 0xc, 8) | inferred |
| 175 | 0x33d688 | (unique, 0x1000054b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000054b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 176 | 0x33d68c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 177 | 0x33d68c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 178 | 0x33d68c | (unique, 0x100001ef, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x100001ef, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 179 | 0x33d68c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4020, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4020, 8), (const, 0x14, 8) | inferred |
| 180 | 0x33d68c | (unique, 0xef00, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x100001ef, 8), (const, 0xc, 8) | inferred |
| 181 | 0x33d690 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 182 | 0x33d694 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 183 | 0x33d694 | (unique, 0x10000207, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x10000207, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 184 | 0x33d694 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000207, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000207, 8), (const, 0xc, 8) | inferred |
| 185 | 0x33d698 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x33d698 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000553, 8), (const, 0x14, 8) | inferred |
| 187 | 0x33d698 | (unique, 0x10000553, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000553, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 188 | 0x33d69c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 189 | 0x33d6a0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 190 | 0x33d6a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4020, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x14, 8) | inferred |
| 191 | 0x33d6a4 | branch((ram, 0x33d5a8, 1)) |  | (ram, 0x33d5a8, 1) | inferred |
| 192 | 0x33d6a8 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 193 | 0x33d6ac | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 194 | 0x33d6b0 | branch((ram, 0x33d6c8, 1)) |  | (ram, 0x33d6c8, 1) | inferred |
| 195 | 0x33d6b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000041f, 8) | exact |
| 196 | 0x33d6b4 | (unique, 0x10000227, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 197 | 0x33d6b4 | (unique, 0x10000357, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 198 | 0x33d6b4 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x1000050b, 8), (const, 0x0, 8) | inferred |
| 199 | 0x33d6b4 | (unique, 0x1000050b, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 4)) | (unique, 0x1000050b, 8) | (unique, 0x10000357, 8), (const, 0x0, 4) | inferred |
| 200 | 0x33d6b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 201 | 0x33d6b8 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 202 | 0x33d6b8 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 203 | 0x33d6b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000513, 8), (const, 0x1, 8) | inferred |
| 204 | 0x33d6b8 | (unique, 0x10000513, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x0, 4)) | (unique, 0x10000513, 8) | (unique, 0x1000035f, 8), (const, 0x0, 4) | inferred |
| 205 | 0x33d6bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x33d6bc | (unique, 0x1000023f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 207 | 0x33d6bc | (unique, 0x1000036f, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 208 | 0x33d6bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000051b, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000051b, 8), (const, 0x2, 8) | inferred |
| 209 | 0x33d6bc | (unique, 0x1000051b, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 4)) | (unique, 0x1000051b, 8) | (unique, 0x1000036f, 8), (const, 0x0, 4) | inferred |
| 210 | 0x33d6c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 211 | 0x33d6c0 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 212 | 0x33d6c0 | (unique, 0x1000037f, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 213 | 0x33d6c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000523, 8), (const, 0x3, 8) | inferred |
| 214 | 0x33d6c0 | (unique, 0x10000523, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x0, 4)) | (unique, 0x10000523, 8) | (unique, 0x1000037f, 8), (const, 0x0, 4) | inferred |
| 215 | 0x33d6c4 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 216 | 0x33d6c8 | (unique, 0x81900, 4) = int_right((register, 0x40c0, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (register, 0x40c0, 4), (const, 0x3, 4) | inferred |
| 217 | 0x33d6c8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 218 | 0x33d6c8 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 219 | 0x33d6c8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 220 | 0x33d6c8 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 221 | 0x33d6c8 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 222 | 0x33d6c8 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 223 | 0x33d6c8 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 224 | 0x33d6cc | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 225 | 0x33d6cc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 226 | 0x33d6cc | (unique, 0x4f200, 4) = int_left((unique, 0x81f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x81f00, 4), (unique, 0x4f000, 8) | inferred |
| 227 | 0x33d6d0 | (unique, 0x74700, 1) = (unique, 0x10000079, 1) + (unique, 0x4a100, 1) | (unique, 0x74700, 1) | (unique, 0x10000079, 1), (unique, 0x4a100, 1) | exact |
| 228 | 0x33d6d4 | (unique, 0x81900, 4) = int_right((register, 0x40c0, 4), (const, 0x2, 4)) | (unique, 0x81900, 4) | (register, 0x40c0, 4), (const, 0x2, 4) | inferred |
| 229 | 0x33d6d4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 230 | 0x33d6d8 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 231 | 0x33d6d8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 232 | 0x33d6d8 | (unique, 0x4f200, 4) = int_left((unique, 0x81f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x81f00, 4), (unique, 0x4f000, 8) | inferred |
| 233 | 0x33d6dc | (unique, 0x74700, 1) = (unique, 0x1000007b, 1) + (unique, 0x4a100, 1) | (unique, 0x74700, 1) | (unique, 0x1000007b, 1), (unique, 0x4a100, 1) | exact |
| 234 | 0x33d6e0 | (unique, 0x81900, 4) = int_right((register, 0x40c0, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | inferred |
| 235 | 0x33d6e0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 236 | 0x33d6e4 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 237 | 0x33d6e4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 238 | 0x33d6e4 | (unique, 0x4f200, 4) = int_left((unique, 0x81f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x81f00, 4), (unique, 0x4f000, 8) | inferred |
| 239 | 0x33d6e8 | (unique, 0x74700, 1) = (unique, 0x1000007d, 1) + (unique, 0x4a100, 1) | (unique, 0x74700, 1) | (unique, 0x1000007d, 1), (unique, 0x4a100, 1) | exact |
| 240 | 0x33d6ec | (unique, 0x24300, 4) = int_and((register, 0x40c0, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | inferred |
| 241 | 0x33d6f0 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 242 | 0x33d6f0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 243 | 0x33d6f0 | (unique, 0x4f200, 4) = int_left((unique, 0x24300, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x24300, 4), (unique, 0x4f000, 8) | inferred |
| 244 | 0x33d6f4 | (unique, 0x74700, 1) = (unique, 0x1000007f, 1) + (unique, 0x4a100, 1) | (unique, 0x74700, 1) | (unique, 0x1000007f, 1), (unique, 0x4a100, 1) | exact |
| 245 | 0x33d6f8 | (unique, 0x10000079, 1) = subpiece((unique, 0x4f200, 4), (const, 0x0, 4)) | (unique, 0x10000079, 1) | (unique, 0x4f200, 4), (const, 0x0, 4) | inferred |
| 246 | 0x33d6fc | (unique, 0x1000007b, 1) = subpiece((unique, 0x4f200, 4), (const, 0x0, 4)) | (unique, 0x1000007b, 1) | (unique, 0x4f200, 4), (const, 0x0, 4) | inferred |
| 247 | 0x33d700 | (unique, 0x1000007d, 1) = subpiece((unique, 0x4f200, 4), (const, 0x0, 4)) | (unique, 0x1000007d, 1) | (unique, 0x4f200, 4), (const, 0x0, 4) | inferred |
| 248 | 0x33d704 | (unique, 0x1000007f, 1) = subpiece((unique, 0x4f200, 4), (const, 0x0, 4)) | (unique, 0x1000007f, 1) | (unique, 0x4f200, 4), (const, 0x0, 4) | inferred |
| 249 | 0x33d708 | (unique, 0xda00, 8) = int_mult((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 250 | 0x33d708 | (unique, 0x100004f3, 8) = (unique, 0x100004eb, 8) + (unique, 0xda00, 8) | (unique, 0x100004f3, 8) | (unique, 0x100004eb, 8), (unique, 0xda00, 8) | exact |
| 251 | 0x33d708 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 252 | 0x33d708 | (unique, 0x100004eb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004eb, 8) | (register, 0x4000, 8) | inferred |
| 253 | 0x33d708 | (unique, 0xe300, 8) = cast((unique, 0x100004f3, 8)) | (unique, 0xe300, 8) | (unique, 0x100004f3, 8) | inferred |
| 254 | 0x33d70c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 255 | 0x33d71c | (ram, 0x33d53c, 8)((register, 0x4000, 8), (unique, 0x10000503, 8), (unique, 0x78c00, 4), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x10000503, 8),... | inferred |
| 256 | 0x33d71c | (stack, 0xffffffffffffffb8, 1) = indirect((unique, 0x74700, 1), (const, 0x202, 4)) | (stack, 0xffffffffffffffb8, 1) | (unique, 0x74700, 1), (const, 0x202, 4) | inferred |
| 257 | 0x33d71c | (stack, 0xffffffffffffffb9, 1) = indirect((unique, 0x74700, 1), (const, 0x202, 4)) | (stack, 0xffffffffffffffb9, 1) | (unique, 0x74700, 1), (const, 0x202, 4) | inferred |
| 258 | 0x33d71c | (stack, 0xffffffffffffffba, 1) = indirect((unique, 0x74700, 1), (const, 0x202, 4)) | (stack, 0xffffffffffffffba, 1) | (unique, 0x74700, 1), (const, 0x202, 4) | inferred |
| 259 | 0x33d71c | (stack, 0xffffffffffffffbb, 1) = indirect((unique, 0x74700, 1), (const, 0x202, 4)) | (stack, 0xffffffffffffffbb, 1) | (unique, 0x74700, 1), (const, 0x202, 4) | inferred |
| 260 | 0x33d71c | (unique, 0x100004fb, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004fb, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 261 | 0x33d71c | (unique, 0x10000503, 8) = cast((unique, 0x100004fb, 8)) | (unique, 0x10000503, 8) | (unique, 0x100004fb, 8) | inferred |
| 262 | 0x33d720 | (register, 0x108, 1) = int_equal((register, 0x40c0, 8), (const, 0xf, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (const, 0xf, 8) | inferred |
| 263 | 0x33d724 | if ((register, 0x108, 1)) goto (ram, 0x33d6b4, 1) |  | (ram, 0x33d6b4, 1), (register, 0x108, 1) | inferred |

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
    BB0["Block 0\n0x33d53c\n0x33d564"]
    BB1["Block 1\n0x33d568\n0x33d5a4"]
    BB2["Block 2\n0x33d5c0\n0x33d5d4"]
    BB3["Block 3\n0x33d5d8\n0x33d5e4"]
    BB4["Block 4\n0x33d5e8\n0x33d5f4"]
    BB5["Block 5\n0x33d5f8\n0x33d604"]
    BB6["Block 6\n0x33d608\n0x33d610"]
    BB7["Block 7\n0x33d614\n0x33d618"]
    BB8["Block 8\n0x33d61c\n0x33d620"]
    BB9["Block 9\n0x33d624\n0x33d628"]
    BB10["Block 10\n0x33d62c\n0x33d62c"]
    BB11["Block 11\n0x33d630\n0x33d634"]
    BB12["Block 12\n0x33d638\n0x33d63c"]
    BB13["Block 13\n0x33d640\n0x33d644"]
    BB14["Block 14\n0x33d648\n0x33d64c"]
    BB15["Block 15\n0x33d6a8\n0x33d6b0"]
    BB16["Block 16\n0x33d6c8\n0x33d724"]
    BB17["Block 17\n0x33d6b4\n0x33d6c4"]
    BB18["Block 18\n0x33d650\n0x33d6a4"]
    BB19["Block 19\n0x33d5a8\n0x33d5bc"]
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
| 0 | 0x33d53c | 0x33d564 | 0 | 2 |
| 1 | 0x33d568 | 0x33d5a4 | 1 | 2 |
| 2 | 0x33d5c0 | 0x33d5d4 | 1 | 2 |
| 3 | 0x33d5d8 | 0x33d5e4 | 1 | 2 |
| 4 | 0x33d5e8 | 0x33d5f4 | 1 | 2 |
| 5 | 0x33d5f8 | 0x33d604 | 1 | 2 |
| 6 | 0x33d608 | 0x33d610 | 1 | 2 |
| 7 | 0x33d614 | 0x33d618 | 1 | 2 |
| 8 | 0x33d61c | 0x33d620 | 1 | 2 |
| 9 | 0x33d624 | 0x33d628 | 1 | 2 |
| 10 | 0x33d62c | 0x33d62c | 1 | 2 |
| 11 | 0x33d630 | 0x33d634 | 1 | 2 |
| 12 | 0x33d638 | 0x33d63c | 1 | 2 |
| 13 | 0x33d640 | 0x33d644 | 1 | 2 |
| 14 | 0x33d648 | 0x33d64c | 1 | 2 |
| 15 | 0x33d6a8 | 0x33d6b0 | 9 | 1 |
| 16 | 0x33d6c8 | 0x33d724 | 2 | 2 |
| 17 | 0x33d6b4 | 0x33d6c4 | 1 | 1 |
| 18 | 0x33d650 | 0x33d6a4 | 1 | 1 |
| 19 | 0x33d5a8 | 0x33d5bc | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x33d53c\n0x33d567"]
    BB1["Block 1\n0x33d568\n0x33d5a7"]
    BB2["Block 2\n0x33d5a8\n0x33d5bf"]
    BB3["Block 3\n0x33d5c0\n0x33d5d7"]
    BB4["Block 4\n0x33d5d8\n0x33d5e7"]
    BB5["Block 5\n0x33d5e8\n0x33d5f7"]
    BB6["Block 6\n0x33d5f8\n0x33d607"]
    BB7["Block 7\n0x33d608\n0x33d613"]
    BB8["Block 8\n0x33d614\n0x33d61b"]
    BB9["Block 9\n0x33d61c\n0x33d623"]
    BB10["Block 10\n0x33d624\n0x33d62b"]
    BB11["Block 11\n0x33d62c\n0x33d62f"]
    BB12["Block 12\n0x33d630\n0x33d637"]
    BB13["Block 13\n0x33d638\n0x33d63f"]
    BB14["Block 14\n0x33d640\n0x33d647"]
    BB15["Block 15\n0x33d648\n0x33d64f"]
    BB16["Block 16\n0x33d650\n0x33d6a7"]
    BB17["Block 17\n0x33d6a8\n0x33d6b3"]
    BB18["Block 18\n0x33d6b4\n0x33d6c7"]
    BB19["Block 19\n0x33d6c8\n0x33d727"]
    BB20["Block 20\n0x33d728\n0x33d72b"]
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
| 0 | 0x33d53c | 0x33d567 | 11 |
| 1 | 0x33d568 | 0x33d5a7 | 16 |
| 2 | 0x33d5a8 | 0x33d5bf | 6 |
| 3 | 0x33d5c0 | 0x33d5d7 | 6 |
| 4 | 0x33d5d8 | 0x33d5e7 | 4 |
| 5 | 0x33d5e8 | 0x33d5f7 | 4 |
| 6 | 0x33d5f8 | 0x33d607 | 4 |
| 7 | 0x33d608 | 0x33d613 | 3 |
| 8 | 0x33d614 | 0x33d61b | 2 |
| 9 | 0x33d61c | 0x33d623 | 2 |
| 10 | 0x33d624 | 0x33d62b | 2 |
| 11 | 0x33d62c | 0x33d62f | 1 |
| 12 | 0x33d630 | 0x33d637 | 2 |
| 13 | 0x33d638 | 0x33d63f | 2 |
| 14 | 0x33d640 | 0x33d647 | 2 |
| 15 | 0x33d648 | 0x33d64f | 2 |
| 16 | 0x33d650 | 0x33d6a7 | 22 |
| 17 | 0x33d6a8 | 0x33d6b3 | 3 |
| 18 | 0x33d6b4 | 0x33d6c7 | 5 |
| 19 | 0x33d6c8 | 0x33d727 | 24 |
| 20 | 0x33d728 | 0x33d72b | 1 |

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
| parameter | volume | LeafNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000157, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x33d53c, 8) |

## Call Graph

```mermaid
flowchart LR
    addvolume["addvolume"]
    addvolume_caller["addvolume"]
    addvolume_caller --> addvolume
    _rwPalQuantResolvePalette_caller["_rwPalQuantResolvePalette"]
    _rwPalQuantResolvePalette_caller --> addvolume
    nMaximize_caller["nMaximize"]
    nMaximize_caller --> addvolume
    addvolume_callee["addvolume"]
    addvolume -->|"call"| addvolume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `addvolume` | `—` | `0x33d53c` |
| `_rwPalQuantResolvePalette` | `—` | `0x33c0d8` |
| `nMaximize` | `—` | `0x33cf70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `addvolume` | `—` | `0x33d53c` | `0x33d71c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866e58` | — | — | INDIRECTION | No | Yes |
| `0x888338` | — | — | DATA | No | Yes |
| `0x33c198` | _rwPalQuantResolvePalette | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c210` | _rwPalQuantResolvePalette | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c35c` | _rwPalQuantResolvePalette | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c3b8` | _rwPalQuantResolvePalette | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c4bc` | _rwPalQuantResolvePalette | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33d71c` | addvolume | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33d014` | nMaximize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33d100` | nMaximize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33d1ec` | nMaximize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33d2d8` | nMaximize | — | UNCONDITIONAL_CALL | Yes | Yes |
