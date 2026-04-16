# Function: `nMaximize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33cf70` |
| **Signature** | `RwReal nMaximize(OctNode * root, box * cube, RwInt32 dir, RwInt32 * cut, LeafNode * whole)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 267 |
| **Body Range** | `0x33cf70` .. `0x33d39b` |

## Function Metadata

**Comment:**

palquant.cpp:421
DWARF DIE: d906
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33cf70
 * Signature: RwReal nMaximize(OctNode * root, box * cube, RwInt32 dir, RwInt32 * cut, LeafNode * whole)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: addvolume @ 0x33d53c | (global)
 * TYPE: float | float
 * TYPE: /DWARF/palquant.h/LeafNode
pack()
Structure LeafNode {
   0   RwReal   4   weight   ""
   4   RwRGBA | /DWARF/palquant.h/LeafNode
pack()
Structure LeafNode {
   0   RwReal   4   weight   ""
   4   RwRGBAReal   16   ac   ""
   20   RwReal   4   m2   ""
   24   RwUInt8   1   palIndex   ""
}
Length: 28 Alignment: 4
 * TYPE: OctNode * | OctNode
 * TYPE: box * | box
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwInt32 * | RwInt32
 * TYPE: /DWARF/palquant.h/box
pack()
Structure box {
   0   RwRGBA   4   col0   ""
   4   RwRGBA   4   col1  | /DWARF/palquant.h/box
pack()
Structure box {
   0   RwRGBA   4   col0   ""
   4   RwRGBA   4   col1   ""
}
Length: 8 Alignment: 1
 * TYPE: LeafNode * | LeafNode
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* palquant.cpp:421
   DWARF DIE: d906
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwReal nMaximize(OctNode *root,box *cube,RwInt32 dir,RwInt32 *cut,LeafNode *whole)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  LeafNode local_80;
  box local_60;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_54;
  
                    /* Unresolved local var: RwReal lastval@[???]
                       Unresolved local var: RwReal maxsum@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: LeafNode left@[???]
                       Unresolved local var: LeafNode right@[???]
                       Unresolved local var: RwReal val@[???]
                       Unresolved local var: box infcube@[???] */
  *cut = -1;
  local_60 = *cube;
  fVar9 = 0.0;
  fVar8 = 0.0;
  switch(dir) {
  case 1:
    fVar8 = fVar9;
    if (((uint)local_60.col0.super_RwRGBA_Base.field_0.super_RwRGBA_Base & 0xff) <
        (uint)(cube->col1).super_RwRGBA_Base.field_0.field_0.red) {
      uVar3 = (uint)local_60.col0.super_RwRGBA_Base.field_0.super_RwRGBA_Base & 0xff;
      fVar9 = 0.0;
      fVar8 = 0.0;
      do {
                    /* Begin: inline LeafNode * nVol(LeafNode * Vol, OctNode * root, box * cube) */
        local_60.col1.super_RwRGBA_Base.field_0.field_0.red = (char)uVar3;
        local_54 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
                    /* Begin: inline LeafNode * InitLeaf(LeafNode * Leaf) */
        local_80.palIndex = 0xff;
        local_80.weight = 0.0;
        local_80.ac.red = 0.0;
        local_80.ac.green = 0.0;
        local_80.ac.blue = 0.0;
        local_80.ac.alpha = 0.0;
        local_80.m2 = 0.0;
        addvolume(root,(RwRGBA *)&local_54.field_0,5,&local_60,&local_80);
        if ((0.0 < local_80.weight) && (fVar4 = whole->weight - local_80.weight, 0.0 < fVar4)) {
          fVar6 = (whole->ac).green - local_80.ac.green;
          fVar5 = (whole->ac).red - local_80.ac.red;
          fVar7 = (whole->ac).blue - local_80.ac.blue;
          fVar10 = (whole->ac).alpha - local_80.ac.alpha;
          fVar4 = (local_80.ac.green * local_80.ac.green + local_80.ac.red * local_80.ac.red +
                   local_80.ac.blue * local_80.ac.blue + local_80.ac.alpha * local_80.ac.alpha) /
                  local_80.weight +
                  (fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7 + fVar10 * fVar10) / fVar4;
          if (fVar4 <= fVar8) {
            bVar2 = fVar4 < fVar9;
            fVar9 = fVar4;
            if (bVar2) {
              return fVar8;
            }
          }
          else {
            *cut = uVar3;
            fVar8 = fVar4;
            fVar9 = fVar4;
          }
        }
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < (int)(uint)(cube->col1).super_RwRGBA_Base.field_0.field_0.red);
    }
    break;
  case 2:
    bVar1 = (cube->col0).super_RwRGBA_Base.field_0.field_0.green;
    uVar3 = (uint)bVar1;
    fVar8 = fVar9;
    if (bVar1 < (cube->col1).super_RwRGBA_Base.field_0.field_0.green) {
      fVar9 = 0.0;
      fVar8 = 0.0;
      do {
                    /* Begin: inline LeafNode * nVol(LeafNode * Vol, OctNode * root, box * cube) */
        local_60.col1.super_RwRGBA_Base.field_0.field_0.green = (char)uVar3;
        local_54 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
                    /* Begin: inline LeafNode * InitLeaf(LeafNode * Leaf) */
        local_80.palIndex = 0xff;
        local_80.weight = 0.0;
        local_80.ac.red = 0.0;
        local_80.ac.green = 0.0;
        local_80.ac.blue = 0.0;
        local_80.ac.alpha = 0.0;
        local_80.m2 = 0.0;
        addvolume(root,(RwRGBA *)&local_54.field_0,5,&local_60,&local_80);
        if ((0.0 < local_80.weight) && (fVar4 = whole->weight - local_80.weight, 0.0 < fVar4)) {
          fVar6 = (whole->ac).green - local_80.ac.green;
          fVar5 = (whole->ac).red - local_80.ac.red;
          fVar7 = (whole->ac).blue - local_80.ac.blue;
          fVar10 = (whole->ac).alpha - local_80.ac.alpha;
          fVar4 = (local_80.ac.green * local_80.ac.green + local_80.ac.red * local_80.ac.red +
                   local_80.ac.blue * local_80.ac.blue + local_80.ac.alpha * local_80.ac.alpha) /
                  local_80.weight +
                  (fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7 + fVar10 * fVar10) / fVar4;
          if (fVar4 <= fVar8) {
            bVar2 = fVar4 < fVar9;
            fVar9 = fVar4;
            if (bVar2) {
              return fVar8;
            }
          }
          else {
            *cut = uVar3;
            fVar8 = fVar4;
            fVar9 = fVar4;
          }
        }
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < (int)(uint)(cube->col1).super_RwRGBA_Base.field_0.field_0.green);
    }
    break;
  case 3:
    bVar1 = (cube->col0).super_RwRGBA_Base.field_0.field_0.blue;
    uVar3 = (uint)bVar1;
    fVar8 = fVar9;
    if (bVar1 < (cube->col1).super_RwRGBA_Base.field_0.field_0.blue) {
      fVar9 = 0.0;
      fVar8 = 0.0;
      do {
                    /* Begin: inline LeafNode * nVol(LeafNode * Vol, OctNode * root, box * cube) */
        local_60.col1.super_RwRGBA_Base.field_0.field_0.blue = (char)uVar3;
        local_54 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
                    /* Begin: inline LeafNode * InitLeaf(LeafNode * Leaf) */
        local_80.palIndex = 0xff;
        local_80.weight = 0.0;
        local_80.ac.red = 0.0;
        local_80.ac.green = 0.0;
        local_80.ac.blue = 0.0;
        local_80.ac.alpha = 0.0;
        local_80.m2 = 0.0;
        addvolume(root,(RwRGBA *)&local_54.field_0,5,&local_60,&local_80);
        if ((0.0 < local_80.weight) && (fVar4 = whole->weight - local_80.weight, 0.0 < fVar4)) {
          fVar6 = (whole->ac).green - local_80.ac.green;
          fVar5 = (whole->ac).red - local_80.ac.red;
          fVar7 = (whole->ac).blue - local_80.ac.blue;
          fVar10 = (whole->ac).alpha - local_80.ac.alpha;
          fVar4 = (local_80.ac.green * local_80.ac.green + local_80.ac.red * local_80.ac.red +
                   local_80.ac.blue * local_80.ac.blue + local_80.ac.alpha * local_80.ac.alpha) /
                  local_80.weight +
                  (fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7 + fVar10 * fVar10) / fVar4;
          if (fVar4 <= fVar8) {
            bVar2 = fVar4 < fVar9;
            fVar9 = fVar4;
            if (bVar2) {
              return fVar8;
            }
          }
          else {
            *cut = uVar3;
            fVar8 = fVar4;
            fVar9 = fVar4;
          }
        }
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < (int)(uint)(cube->col1).super_RwRGBA_Base.field_0.field_0.blue);
    }
    break;
  case 4:
    bVar1 = (cube->col0).super_RwRGBA_Base.field_0.field_0.alpha;
    uVar3 = (uint)bVar1;
    fVar8 = fVar9;
    if (bVar1 < (cube->col1).super_RwRGBA_Base.field_0.field_0.alpha) {
      fVar9 = 0.0;
      fVar8 = 0.0;
      do {
                    /* Begin: inline LeafNode * nVol(LeafNode * Vol, OctNode * root, box * cube) */
        local_60.col1.super_RwRGBA_Base.field_0.field_0.alpha = (char)uVar3;
        local_54 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
                    /* Begin: inline LeafNode * InitLeaf(LeafNode * Leaf) */
        local_80.palIndex = 0xff;
        local_80.weight = 0.0;
        local_80.ac.red = 0.0;
        local_80.ac.green = 0.0;
        local_80.ac.blue = 0.0;
        local_80.ac.alpha = 0.0;
        local_80.m2 = 0.0;
        addvolume(root,(RwRGBA *)&local_54.field_0,5,&local_60,&local_80);
        if ((0.0 < local_80.weight) && (fVar4 = whole->weight - local_80.weight, 0.0 < fVar4)) {
          fVar6 = (whole->ac).green - local_80.ac.green;
          fVar5 = (whole->ac).red - local_80.ac.red;
          fVar7 = (whole->ac).blue - local_80.ac.blue;
          fVar10 = (whole->ac).alpha - local_80.ac.alpha;
          fVar4 = (local_80.ac.green * local_80.ac.green + local_80.ac.red * local_80.ac.red +
                   local_80.ac.blue * local_80.ac.blue + local_80.ac.alpha * local_80.ac.alpha) /
                  local_80.weight +
                  (fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7 + fVar10 * fVar10) / fVar4;
          if (fVar4 <= fVar8) {
            bVar2 = fVar4 < fVar9;
            fVar9 = fVar4;
            if (bVar2) {
              return fVar8;
            }
          }
          else {
            *cut = uVar3;
            fVar8 = fVar4;
            fVar9 = fVar4;
          }
        }
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < (int)(uint)(cube->col1).super_RwRGBA_Base.field_0.field_0.alpha);
    }
  }
  return fVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33cf70` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x33cf70` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33cf70` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x33cf70` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x33cf98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 5 | `0x33cf9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 6 | `0x33cfb0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x33cfb0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x33cfcc` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 9 | `0x33cfcc` | **COPY** | `(unique, 0x1000054d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 10 | `0x33cfd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000465, 8)` | Load value from memory address |
| 11 | `0x33cfd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x33cfd0` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x33cfd0` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x33cfd0` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x10000639, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x33cfd0` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x33cfd4` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x10000641, 4), (const, 0xff, 4)` | Bitwise AND |
| 17 | `0x33cfd4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x33cfd4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x33cfd4` | **CAST** | `(unique, 0x10000641, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 20 | `0x33cfd8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x9400, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 21 | `0x33cfd8` | **CBRANCH** | `` | `(ram, 0x33d37c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x33cfd8` | **COPY** | `(unique, 0x10000561, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 23 | `0x33cfdc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000645, 4), (const, 0xff, 4)` | Bitwise AND |
| 24 | `0x33cfdc` | **CAST** | `(unique, 0x10000645, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 25 | `0x33cfe0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x33cfe8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x33cfec` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x33cfec` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x33cfec` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x24300, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x33cfec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x33cfec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x33cff4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x33d000` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x33d000` | **SUBPIECE** | `(stack, 0xffffffffffffffa5, 3)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5, 8)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x33d000` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x33d000` | **PIECE** | `(stack, 0xffffffffffffffa0, 5)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 37 | `0x33d000` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa5, 3), (stack, 0xffffffffffffffa0, 5)` | Concatenate two values into a larger one |
| 38 | `0x33d000` | **COPY** | `(stack, 0xffffffffffffffa4, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 39 | `0x33d004` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x33d008` | **COPY** | `(stack, 0xffffffffffffff98, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 41 | `0x33d00c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 42 | `0x33d00c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x33d00c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x33d00c` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 45 | `0x33d00c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x33d00c` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x33d010` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 48 | `0x33d010` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x33d010` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x33d014` | **CALL** | `` | `(ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x10000651, 8), (...` | Direct function call |
| 51 | `0x33d014` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x33d014` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x33d014` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x33d014` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x33d014` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x33d014` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x33d014` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x33d014` | **CAST** | `(unique, 0x10000651, 8)` | `(unique, 0x10000649, 8)` | Type cast without changing bit representation |
| 59 | `0x33d018` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x33d020` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point less-than |
| 61 | `0x33d020` | **CBRANCH** | `` | `(ram, 0x33d094, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x33d024` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 63 | `0x33d024` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x33d028` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point subtraction |
| 65 | `0x33d030` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 66 | `0x33d030` | **CBRANCH** | `` | `(ram, 0x33d094, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x33d034` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x33d034` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x33d038` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8)` | Load value from memory address |
| 70 | `0x33d038` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 71 | `0x33d038` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x33d038` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x33d038` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x33d038` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000185, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x33d03c` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x33d03c` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x33d040` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 78 | `0x33d040` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 79 | `0x33d040` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x33d040` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x33d040` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x33d040` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001a5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x33d044` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point subtraction |
| 84 | `0x33d048` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 85 | `0x33d04c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| 86 | `0x33d050` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 87 | `0x33d050` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 88 | `0x33d054` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 89 | `0x33d058` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point subtraction |
| 90 | `0x33d05c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point multiplication |
| 91 | `0x33d05c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x33d060` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 93 | `0x33d060` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x33d064` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point subtraction |
| 95 | `0x33d068` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 96 | `0x33d068` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x33d06c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 98 | `0x33d06c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x33d070` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point division |
| 100 | `0x33d074` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 101 | `0x33d074` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 102 | `0x33d078` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 103 | `0x33d07c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 104 | `0x33d084` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 105 | `0x33d084` | **CBRANCH** | `` | `(ram, 0x33d09c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x33d088` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 107 | `0x33d090` | **BRANCH** | `` | `(ram, 0x33d0a4, 1)` | Unconditional jump to target address |
| 108 | `0x33d090` | **COPY** | `(unique, 0x10000565, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 109 | `0x33d090` | **COPY** | `(unique, 0x10000569, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 110 | `0x33d09c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 111 | `0x33d0a0` | **CBRANCH** | `` | `(ram, 0x33d37c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 112 | `0x33d0a0` | **COPY** | `(unique, 0x1000056d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 113 | `0x33d0a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000046d, 8)` | Load value from memory address |
| 114 | `0x33d0a4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000565, 4), (register, 0x5100, 4), (register, 0x5100, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x33d0a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000569, 4), (unique, 0x1000056d, 4), (register, 0x5120, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x33d0a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x33d0a4` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x33d0a4` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x33d0a4` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(unique, 0x10000659, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x33d0a4` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x33d0a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 122 | `0x33d0b0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x33d0b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000661, 4), (unique, 0x10000665, 4)` | Signed integer less-than (<) |
| 124 | `0x33d0b4` | **CBRANCH** | `` | `(ram, 0x33cfec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 125 | `0x33d0b4` | **CAST** | `(unique, 0x10000661, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 126 | `0x33d0b4` | **CAST** | `(unique, 0x10000665, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 127 | `0x33d0bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x33d0bc` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 129 | `0x33d0bc` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x33d0bc` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x33d0bc` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x1000038d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x33d0bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x33d0bc` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x10000475, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x33d0c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 135 | `0x33d0c0` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x33d0c0` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x33d0c0` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x33d0c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x33d0c0` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x10000485, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x33d0c4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 141 | `0x33d0c8` | **CBRANCH** | `` | `(ram, 0x33d37c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 142 | `0x33d0c8` | **COPY** | `(unique, 0x10000555, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 143 | `0x33d0cc` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 144 | `0x33d0d4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x33d0d8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x33d0d8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x33d0d8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x33d0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x33d0d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x33d0e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x33d0ec` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x33d0ec` | **SUBPIECE** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x7, 8)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x33d0ec` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 6)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x33d0ec` | **PIECE** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa6, 1), (stack, 0xffffffffffffffa0, 6)` | Concatenate two values into a larger one |
| 155 | `0x33d0ec` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa0, 7)` | Concatenate two values into a larger one |
| 156 | `0x33d0ec` | **COPY** | `(stack, 0xffffffffffffffa6, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 157 | `0x33d0f0` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x33d0f4` | **COPY** | `(stack, 0xffffffffffffff98, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 159 | `0x33d0f8` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 160 | `0x33d0f8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x33d0f8` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 162 | `0x33d0f8` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 163 | `0x33d0f8` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 164 | `0x33d0f8` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 165 | `0x33d0fc` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 166 | `0x33d0fc` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x33d0fc` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 168 | `0x33d100` | **CALL** | `` | `(ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x100005f1, 8), (...` | Direct function call |
| 169 | `0x33d100` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x33d100` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x33d100` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x33d100` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x33d100` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x33d100` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x33d100` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x33d100` | **CAST** | `(unique, 0x100005f1, 8)` | `(unique, 0x100005e9, 8)` | Type cast without changing bit representation |
| 177 | `0x33d104` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x33d10c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point less-than |
| 179 | `0x33d10c` | **CBRANCH** | `` | `(ram, 0x33d180, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x33d110` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8)` | Load value from memory address |
| 181 | `0x33d110` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x33d114` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point subtraction |
| 183 | `0x33d11c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 184 | `0x33d11c` | **CBRANCH** | `` | `(ram, 0x33d180, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x33d120` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x33d120` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x33d124` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000205, 8)` | Load value from memory address |
| 188 | `0x33d124` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 189 | `0x33d124` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x33d124` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x33d124` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x33d124` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000020d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x33d128` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x33d128` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x33d12c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 196 | `0x33d12c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 197 | `0x33d12c` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x33d12c` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x33d12c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000021d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x33d12c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000022d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x33d130` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point subtraction |
| 202 | `0x33d134` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 203 | `0x33d138` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| 204 | `0x33d13c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 205 | `0x33d13c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 206 | `0x33d140` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 207 | `0x33d144` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point subtraction |
| 208 | `0x33d148` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point multiplication |
| 209 | `0x33d148` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 210 | `0x33d14c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 211 | `0x33d14c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 212 | `0x33d150` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point subtraction |
| 213 | `0x33d154` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 214 | `0x33d154` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 215 | `0x33d158` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 216 | `0x33d158` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 217 | `0x33d15c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point division |
| 218 | `0x33d160` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 219 | `0x33d160` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 220 | `0x33d164` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 221 | `0x33d168` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 222 | `0x33d170` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 223 | `0x33d170` | **CBRANCH** | `` | `(ram, 0x33d188, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 224 | `0x33d174` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 225 | `0x33d17c` | **BRANCH** | `` | `(ram, 0x33d190, 1)` | Unconditional jump to target address |
| 226 | `0x33d17c` | **COPY** | `(unique, 0x1000057d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 227 | `0x33d17c` | **COPY** | `(unique, 0x10000581, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 228 | `0x33d188` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 229 | `0x33d18c` | **CBRANCH** | `` | `(ram, 0x33d37c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 230 | `0x33d18c` | **COPY** | `(unique, 0x10000585, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 231 | `0x33d190` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 232 | `0x33d190` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000057d, 4), (register, 0x5100, 4), (register, 0x5100, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x33d190` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000581, 4), (unique, 0x10000585, 4), (register, 0x5120, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x33d190` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x33d190` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x33d190` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x33d190` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005f9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x33d190` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x10000495, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 239 | `0x33d194` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 240 | `0x33d19c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 241 | `0x33d1a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000601, 4), (unique, 0x10000605, 4)` | Signed integer less-than (<) |
| 242 | `0x33d1a0` | **CBRANCH** | `` | `(ram, 0x33d0d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 243 | `0x33d1a0` | **CAST** | `(unique, 0x10000601, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 244 | `0x33d1a0` | **CAST** | `(unique, 0x10000605, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 245 | `0x33d1a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 246 | `0x33d1a8` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 247 | `0x33d1a8` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x33d1a8` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x33d1a8` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x100003d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x33d1a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x33d1a8` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x100004a5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 252 | `0x33d1ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 253 | `0x33d1ac` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x33d1ac` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x33d1ac` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x33d1ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005b1, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x33d1ac` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(unique, 0x100004b5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x33d1b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 259 | `0x33d1b4` | **CBRANCH** | `` | `(ram, 0x33d37c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 260 | `0x33d1b4` | **COPY** | `(unique, 0x10000551, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 261 | `0x33d1b8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 262 | `0x33d1c0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 263 | `0x33d1c4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x33d1c4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x33d1c4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x33d1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x33d1c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x33d1cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x33d1d8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x33d1d8` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 271 | `0x33d1d8` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa0, 7)` | Concatenate two values into a larger one |
| 272 | `0x33d1d8` | **COPY** | `(stack, 0xffffffffffffffa7, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 273 | `0x33d1dc` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 274 | `0x33d1e0` | **COPY** | `(stack, 0xffffffffffffff98, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 275 | `0x33d1e4` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 276 | `0x33d1e4` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 277 | `0x33d1e4` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 278 | `0x33d1e4` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 279 | `0x33d1e4` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 280 | `0x33d1e4` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 281 | `0x33d1e8` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 282 | `0x33d1e8` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 283 | `0x33d1e8` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 284 | `0x33d1ec` | **CALL** | `` | `(ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x100005c1, 8), (...` | Direct function call |
| 285 | `0x33d1ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x33d1ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x33d1ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x33d1ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x33d1ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x33d1ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x33d1ec` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 292 | `0x33d1ec` | **CAST** | `(unique, 0x100005c1, 8)` | `(unique, 0x100005b9, 8)` | Type cast without changing bit representation |
| 293 | `0x33d1f0` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 294 | `0x33d1f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point less-than |
| 295 | `0x33d1f8` | **CBRANCH** | `` | `(ram, 0x33d26c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 296 | `0x33d1fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8)` | Load value from memory address |
| 297 | `0x33d1fc` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x33d200` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point subtraction |
| 299 | `0x33d208` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 300 | `0x33d208` | **CBRANCH** | `` | `(ram, 0x33d26c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 301 | `0x33d20c` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 302 | `0x33d20c` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 303 | `0x33d210` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8)` | Load value from memory address |
| 304 | `0x33d210` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 305 | `0x33d210` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x33d210` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x33d210` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x33d210` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000295, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x33d214` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 310 | `0x33d214` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 311 | `0x33d218` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 312 | `0x33d218` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 313 | `0x33d218` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x33d218` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x33d218` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x33d218` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002b5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x33d21c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point subtraction |
| 318 | `0x33d220` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 319 | `0x33d224` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| 320 | `0x33d228` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 321 | `0x33d228` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 322 | `0x33d22c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 323 | `0x33d230` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point subtraction |
| 324 | `0x33d234` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point multiplication |
| 325 | `0x33d234` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 326 | `0x33d238` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 327 | `0x33d238` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 328 | `0x33d23c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point subtraction |
| 329 | `0x33d240` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 330 | `0x33d240` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 331 | `0x33d244` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 332 | `0x33d244` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 333 | `0x33d248` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point division |
| 334 | `0x33d24c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 335 | `0x33d24c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 336 | `0x33d250` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 337 | `0x33d254` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 338 | `0x33d25c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 339 | `0x33d25c` | **CBRANCH** | `` | `(ram, 0x33d274, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 340 | `0x33d260` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 341 | `0x33d268` | **BRANCH** | `` | `(ram, 0x33d27c, 1)` | Unconditional jump to target address |
| 342 | `0x33d268` | **COPY** | `(unique, 0x10000589, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 343 | `0x33d268` | **COPY** | `(unique, 0x1000058d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 344 | `0x33d274` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 345 | `0x33d278` | **CBRANCH** | `` | `(ram, 0x33d37c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 346 | `0x33d278` | **COPY** | `(unique, 0x10000591, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 347 | `0x33d27c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 348 | `0x33d27c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000589, 4), (register, 0x5100, 4), (register, 0x5100, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x33d27c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000058d, 4), (unique, 0x10000591, 4), (register, 0x5120, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x33d27c` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x33d27c` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x33d27c` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x33d27c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005c9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x33d27c` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x100004c5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 355 | `0x33d280` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 356 | `0x33d288` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 357 | `0x33d28c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100005d1, 4), (unique, 0x100005d5, 4)` | Signed integer less-than (<) |
| 358 | `0x33d28c` | **CBRANCH** | `` | `(ram, 0x33d1c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 359 | `0x33d28c` | **CAST** | `(unique, 0x100005d1, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 360 | `0x33d28c` | **CAST** | `(unique, 0x100005d5, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 361 | `0x33d294` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 362 | `0x33d294` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 363 | `0x33d294` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x33d294` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x33d294` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(unique, 0x1000041d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x33d294` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000609, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x33d294` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x100004d5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 368 | `0x33d298` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 369 | `0x33d298` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x33d298` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x33d298` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x1000042d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x33d298` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000611, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x33d298` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0x100004e5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x33d29c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 375 | `0x33d2a0` | **CBRANCH** | `` | `(ram, 0x33d37c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 376 | `0x33d2a0` | **COPY** | `(unique, 0x10000559, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 377 | `0x33d2a4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 378 | `0x33d2ac` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 379 | `0x33d2b0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x33d2b0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x33d2b0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x33d2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x33d2b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x33d2b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x33d2c4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 386 | `0x33d2c4` | **SUBPIECE** | `(stack, 0xffffffffffffffa6, 2)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6, 8)` | Extract a sub-piece (byte range) from a larger value |
| 387 | `0x33d2c4` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 5)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 388 | `0x33d2c4` | **PIECE** | `(stack, 0xffffffffffffffa0, 6)` | `(stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa0, 5)` | Concatenate two values into a larger one |
| 389 | `0x33d2c4` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa6, 2), (stack, 0xffffffffffffffa0, 6)` | Concatenate two values into a larger one |
| 390 | `0x33d2c4` | **COPY** | `(stack, 0xffffffffffffffa5, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 391 | `0x33d2c8` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 392 | `0x33d2cc` | **COPY** | `(stack, 0xffffffffffffff98, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 393 | `0x33d2d0` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 394 | `0x33d2d0` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 395 | `0x33d2d0` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 396 | `0x33d2d0` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 397 | `0x33d2d0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 398 | `0x33d2d0` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 399 | `0x33d2d4` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 400 | `0x33d2d4` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 401 | `0x33d2d4` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 402 | `0x33d2d8` | **CALL** | `` | `(ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x10000621, 8), (...` | Direct function call |
| 403 | `0x33d2d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x33d2d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x33d2d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x33d2d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x33d2d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x33d2d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x33d2d8` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 410 | `0x33d2d8` | **CAST** | `(unique, 0x10000621, 8)` | `(unique, 0x10000619, 8)` | Type cast without changing bit representation |
| 411 | `0x33d2dc` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 412 | `0x33d2e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point less-than |
| 413 | `0x33d2e4` | **CBRANCH** | `` | `(ram, 0x33d358, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 414 | `0x33d2e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000305, 8)` | Load value from memory address |
| 415 | `0x33d2e8` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x33d2ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point subtraction |
| 417 | `0x33d2f4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 418 | `0x33d2f4` | **CBRANCH** | `` | `(ram, 0x33d358, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 419 | `0x33d2f8` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 420 | `0x33d2f8` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 421 | `0x33d2fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000315, 8)` | Load value from memory address |
| 422 | `0x33d2fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 423 | `0x33d2fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x33d2fc` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x33d2fc` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x33d2fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000031d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x33d300` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 428 | `0x33d300` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 429 | `0x33d304` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 430 | `0x33d304` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 431 | `0x33d304` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x33d304` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x33d304` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000032d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x33d304` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000033d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x33d308` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point subtraction |
| 436 | `0x33d30c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 437 | `0x33d310` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| 438 | `0x33d314` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 439 | `0x33d314` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 440 | `0x33d318` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 441 | `0x33d31c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point subtraction |
| 442 | `0x33d320` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point multiplication |
| 443 | `0x33d320` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 444 | `0x33d324` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 445 | `0x33d324` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 446 | `0x33d328` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point subtraction |
| 447 | `0x33d32c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 448 | `0x33d32c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 449 | `0x33d330` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 450 | `0x33d330` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 451 | `0x33d334` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point division |
| 452 | `0x33d338` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 453 | `0x33d338` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 454 | `0x33d33c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 455 | `0x33d340` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 456 | `0x33d348` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 457 | `0x33d348` | **CBRANCH** | `` | `(ram, 0x33d360, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 458 | `0x33d34c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 459 | `0x33d354` | **BRANCH** | `` | `(ram, 0x33d368, 1)` | Unconditional jump to target address |
| 460 | `0x33d354` | **COPY** | `(unique, 0x10000571, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 461 | `0x33d354` | **COPY** | `(unique, 0x10000575, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 462 | `0x33d360` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 463 | `0x33d364` | **CBRANCH** | `` | `(ram, 0x33d37c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 464 | `0x33d364` | **COPY** | `(unique, 0x10000579, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 465 | `0x33d368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 466 | `0x33d368` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000571, 4), (register, 0x5100, 4), (register, 0x5100, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x33d368` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000575, 4), (unique, 0x10000579, 4), (register, 0x5120, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x33d368` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x33d368` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x33d368` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0x10000455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x33d368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000629, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x33d368` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0x100004f5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 473 | `0x33d36c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 474 | `0x33d374` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 475 | `0x33d378` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000631, 4), (unique, 0x10000635, 4)` | Signed integer less-than (<) |
| 476 | `0x33d378` | **CBRANCH** | `` | `(ram, 0x33d2b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 477 | `0x33d378` | **COPY** | `(unique, 0x1000055d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 478 | `0x33d378` | **CAST** | `(unique, 0x10000631, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 479 | `0x33d378` | **CAST** | `(unique, 0x10000635, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 480 | `0x33d37c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000054d, 4), (unique, 0x10000551, 4), (unique, 0x10000555...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x33d398` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 482 | `0x33d398` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 483 | `0x33d398` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 484 | `0x33d398` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 485 | `0x33d398` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 486 | `0x33d398` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 487 | `0x33d398` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 488 | `0x33d398` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 489 | `0x33d398` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 490 | `0x33d398` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x50e0, 4) | ? | — | 326 | 342 | 16 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 614 | 630 | 16 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 902 | 918 | 16 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 1194 | 1210 | 16 |
| fVar8 | (unique, 0x1000054d, 4) | ? | — | 2826 | 3465 | 639 |
| fVar8 | (unique, 0x10000551, 4) | ? | — | 2826 | 3466 | 640 |
| fVar8 | (unique, 0x10000555, 4) | ? | — | 2826 | 3467 | 641 |
| fVar8 | (unique, 0x10000559, 4) | ? | — | 2826 | 3468 | 642 |
| fVar8 | (unique, 0x1000055d, 4) | ? | — | 2826 | 3469 | 643 |
| fVar8 | (unique, 0x10000561, 4) | ? | — | 2826 | 3470 | 644 |
| fVar8 | (unique, 0x10000565, 4) | ? | — | 2830 | 3471 | 641 |
| fVar8 | (unique, 0x10000571, 4) | ? | — | 2840 | 3474 | 634 |
| fVar8 | (unique, 0x1000057d, 4) | ? | — | 2850 | 3477 | 627 |
| fVar8 | (unique, 0x10000589, 4) | ? | — | 2860 | 3480 | 620 |
| fVar8 | (register, 0x5100, 4) | ? | — | 374 | 3423 | 3049 |
| fVar8 | (register, 0x5100, 4) | ? | — | 2564 | 2858 | 294 |
| fVar8 | (register, 0x5100, 4) | ? | — | 662 | 3420 | 2758 |
| fVar8 | (register, 0x5100, 4) | ? | — | 2562 | 2848 | 286 |
| fVar8 | (register, 0x5100, 4) | ? | — | 1242 | 3414 | 2172 |
| fVar8 | (register, 0x5100, 4) | ? | — | 2560 | 2828 | 268 |
| fVar8 | (register, 0x5100, 4) | ? | — | 1965 | 2826 | 861 |
| fVar8 | (register, 0x5100, 4) | ? | — | 2826 | 2860 | 34 |
| fVar8 | (register, 0x5100, 4) | ? | — | 2826 | 2850 | 24 |
| fVar8 | (register, 0x5100, 4) | ? | — | 2826 | 2830 | 4 |
| fVar8 | (register, 0x5100, 4) | ? | — | 950 | 3417 | 2467 |
| fVar8 | (register, 0x5100, 4) | ? | — | 2566 | 2838 | 272 |
| fVar8 | (register, 0x5100, 4) | ? | — | 2838 | 3469 | 631 |
| fVar9 | (unique, 0x10000569, 4) | ? | — | 2833 | 3472 | 639 |
| fVar9 | (unique, 0x1000056d, 4) | ? | — | 2833 | 3473 | 640 |
| fVar9 | (unique, 0x10000575, 4) | ? | — | 2843 | 3475 | 632 |
| fVar9 | (unique, 0x10000579, 4) | ? | — | 2843 | 3476 | 633 |
| fVar9 | (unique, 0x10000581, 4) | ? | — | 2853 | 3478 | 625 |
| fVar9 | (unique, 0x10000585, 4) | ? | — | 2853 | 3479 | 626 |
| fVar9 | (unique, 0x1000058d, 4) | ? | — | 2863 | 3481 | 618 |
| fVar9 | (unique, 0x10000591, 4) | ? | — | 2863 | 3482 | 619 |
| fVar9 | (register, 0x5000, 4) | ? | — | 2863 | 2865 | 2 |
| fVar9 | (register, 0x5000, 4) | ? | — | 2853 | 2855 | 2 |
| fVar9 | (register, 0x5000, 4) | ? | — | 2843 | 2845 | 2 |
| fVar9 | (register, 0x5000, 4) | ? | — | 2833 | 2835 | 2 |
| fVar9 | (register, 0x5100, 4) | ? | — | 2825 | 3470 | 645 |
| fVar9 | (register, 0x5120, 4) | ? | — | 2863 | 3000 | 137 |
| fVar9 | (register, 0x5120, 4) | ? | — | 2646 | 2865 | 219 |
| fVar9 | (register, 0x5120, 4) | ? | — | 2853 | 2955 | 102 |
| fVar9 | (register, 0x5120, 4) | ? | — | 2644 | 2855 | 211 |
| fVar9 | (register, 0x5120, 4) | ? | — | 2843 | 3045 | 202 |
| fVar9 | (register, 0x5120, 4) | ? | — | 2648 | 2845 | 197 |
| fVar9 | (register, 0x5120, 4) | ? | — | 2833 | 2910 | 77 |
| fVar9 | (register, 0x5120, 4) | ? | — | 2642 | 2835 | 193 |
| fVar10 | (register, 0x5200, 4) | ? | — | 335 | 349 | 14 |
| fVar10 | (register, 0x5200, 4) | ? | — | 623 | 637 | 14 |
| fVar10 | (register, 0x5200, 4) | ? | — | 911 | 925 | 14 |
| fVar10 | (register, 0x5200, 4) | ? | — | 1203 | 1217 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3060 | 3426 | 366 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3049 | 3060 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3058 | 3436 | 378 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3050 | 3058 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3057 | 3446 | 389 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3051 | 3057 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3059 | 3456 | 397 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3052 | 3059 | 7 |
| root | (register, 0x4000, 8) | ? | — | 206 | 1074 | 868 |
| cube | (register, 0x4008, 8) | ? | — | 42 | 3342 | 3300 |
| dir | (register, 0x4010, 4) | ? | — | 90 | 90 | 0 |
| cut | (register, 0x4018, 8) | ? | — | 40 | 1245 | 1205 |
| local_60 | (register, 0x4040, 8) | ? | — | 42 | 3127 | 3085 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3105 | 3127 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3108 | 3122 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3122 | 3127 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3113 | 3125 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3116 | 3120 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3120 | 3125 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3117 | 3124 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3118 | 3119 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3119 | 3124 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3109 | 3126 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3112 | 3121 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3121 | 3126 | 5 |
| whole | (register, 0x4020, 8) | ? | — | 3282 | 3340 | 58 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1058 | 3131 | 2073 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3131 | 3131 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 478 | 3129 | 2651 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3129 | 3129 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 190 | 3128 | 2938 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3128 | 3128 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 766 | 3130 | 2364 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3130 | 3130 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 138 | 143 | 5 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 426 | 431 | 5 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 714 | 719 | 5 |
| bVar2 | (register, 0x100, 1) | ? | — | 420 | 3000 | 2580 |
| bVar2 | (register, 0x100, 1) | ? | — | 708 | 2955 | 2247 |
| bVar2 | (register, 0x100, 1) | ? | — | 995 | 3045 | 2050 |
| bVar2 | (register, 0x100, 1) | ? | — | 1288 | 2910 | 1622 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 388 | 3493 | 3105 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 676 | 3500 | 2824 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 964 | 3507 | 2543 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 1256 | 3515 | 2259 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 1019 | 2870 | 1851 |
| uVar3 | (register, 0x40b8, 4) | ? | — | 377 | 2965 | 2588 |
| uVar3 | (register, 0x40b8, 4) | ? | — | 139 | 2965 | 2826 |
| uVar3 | (register, 0x40b8, 4) | ? | — | 665 | 2920 | 2255 |
| uVar3 | (register, 0x40b8, 4) | ? | — | 427 | 2920 | 2493 |
| uVar3 | (register, 0x40b8, 4) | ? | — | 953 | 3010 | 2057 |
| uVar3 | (register, 0x40b8, 4) | ? | — | 715 | 3010 | 2295 |
| uVar3 | (register, 0x40b8, 4) | ? | — | 1245 | 2870 | 1625 |
| fVar4 | (register, 0x5000, 4) | ? | — | 356 | 3482 | 3126 |
| fVar4 | (register, 0x5000, 4) | ? | — | 644 | 3479 | 2835 |
| fVar4 | (register, 0x5000, 4) | ? | — | 932 | 3476 | 2544 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1224 | 3473 | 2249 |
| fVar4 | (register, 0x5020, 4) | ? | — | 235 | 351 | 116 |
| fVar4 | (register, 0x5020, 4) | ? | — | 523 | 639 | 116 |
| fVar4 | (register, 0x5020, 4) | ? | — | 811 | 927 | 116 |
| fVar4 | (register, 0x5020, 4) | ? | — | 1103 | 1219 | 116 |
| fVar5 | (register, 0x5060, 4) | ? | — | 314 | 333 | 19 |
| fVar5 | (register, 0x5060, 4) | ? | — | 602 | 621 | 19 |
| fVar5 | (register, 0x5060, 4) | ? | — | 890 | 909 | 19 |
| fVar5 | (register, 0x5060, 4) | ? | — | 1182 | 1201 | 19 |
| fVar6 | (register, 0x5080, 4) | ? | — | 304 | 321 | 17 |
| fVar6 | (register, 0x5080, 4) | ? | — | 592 | 609 | 17 |
| fVar6 | (register, 0x5080, 4) | ? | — | 880 | 897 | 17 |
| fVar6 | (register, 0x5080, 4) | ? | — | 1172 | 1189 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| root | OctNode * | 1 |
| cube | box * | 1 |
| dir | typedef RwInt32 sdword | 1 |
| cut | RwInt32 * | 1 |
| whole | LeafNode * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar9 | float | (register, 0x5000, 4) |
| fVar9 | float | (register, 0x5000, 4) |
| fVar9 | float | (register, 0x5000, 4) |
| fVar9 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5100, 4) | 0x33d1c4 | FLOAT_LESSEQUAL@0x33d25c, COPY@0x33d398, MULTIEQUAL@0x33d27c, MULTIEQUAL@0x33d27c, MULT... |
| fVar8 | (register, 0x5100, 4) | 0x33d0d8 | FLOAT_LESSEQUAL@0x33d170, COPY@0x33d398, MULTIEQUAL@0x33d190, MULTIEQUAL@0x33d190, MULT... |
| fVar8 | (register, 0x5100, 4) | 0x33cfec | FLOAT_LESSEQUAL@0x33d084, COPY@0x33d398, MULTIEQUAL@0x33d0a4, MULTIEQUAL@0x33d0a4, MULT... |
| fVar8 | (register, 0x5100, 4) | 0x33d37c | COPY@0x33d398 |
| fVar8 | (register, 0x5100, 4) | 0x33d27c | MULTIEQUAL@0x33d1c4, MULTIEQUAL@0x33d37c |
| fVar8 | (register, 0x5100, 4) | 0x33d190 | MULTIEQUAL@0x33d0d8, MULTIEQUAL@0x33d37c |
| fVar8 | (register, 0x5100, 4) | 0x33d0a4 | MULTIEQUAL@0x33cfec, MULTIEQUAL@0x33d37c |
| fVar8 | (register, 0x5100, 4) | 0x33d2b0 | FLOAT_LESSEQUAL@0x33d348, COPY@0x33d398, MULTIEQUAL@0x33d368, MULTIEQUAL@0x33d368, MULT... |
| fVar8 | (register, 0x5100, 4) | 0x33d368 | MULTIEQUAL@0x33d2b0, COPY@0x33d378 |
| fVar9 | (register, 0x5000, 4) | 0x33d27c | MULTIEQUAL@0x33d1c4 |
| fVar9 | (register, 0x5000, 4) | 0x33d190 | MULTIEQUAL@0x33d0d8 |
| fVar9 | (register, 0x5000, 4) | 0x33d368 | MULTIEQUAL@0x33d2b0 |
| fVar9 | (register, 0x5000, 4) | 0x33d0a4 | MULTIEQUAL@0x33cfec |
| fVar9 | (register, 0x5120, 4) | 0x33d1c4 | FLOAT_LESS@0x33d274, MULTIEQUAL@0x33d27c, MULTIEQUAL@0x33d27c |
| fVar9 | (register, 0x5120, 4) | 0x33d0d8 | FLOAT_LESS@0x33d188, MULTIEQUAL@0x33d190, MULTIEQUAL@0x33d190 |
| fVar9 | (register, 0x5120, 4) | 0x33d2b0 | FLOAT_LESS@0x33d360, MULTIEQUAL@0x33d368, MULTIEQUAL@0x33d368 |
| fVar9 | (register, 0x5120, 4) | 0x33cfec | FLOAT_LESS@0x33d09c, MULTIEQUAL@0x33d0a4, MULTIEQUAL@0x33d0a4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x33cfec | SUBPIECE@0x33d000, SUBPIECE@0x33d000 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x33d0d8 | SUBPIECE@0x33d0ec, SUBPIECE@0x33d0ec |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x33d1c4 | SUBPIECE@0x33d1d8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x33d2b0 | SUBPIECE@0x33d2c4, SUBPIECE@0x33d2c4 |
| uVar3 | (register, 0x40b8, 4) | 0x33d1c4 | SUBPIECE@0x33d1d8, STORE@0x33d260, INT_ADD@0x33d280 |
| uVar3 | (register, 0x40b8, 4) | 0x33d0d8 | SUBPIECE@0x33d0ec, STORE@0x33d174, INT_ADD@0x33d194 |
| uVar3 | (register, 0x40b8, 4) | 0x33d2b0 | SUBPIECE@0x33d2c4, STORE@0x33d34c, INT_ADD@0x33d36c |
| uVar3 | (register, 0x40b8, 4) | 0x33cfec | SUBPIECE@0x33d000, STORE@0x33d088, INT_ADD@0x33d0a8 |

### SSA Def-Use Graph

Nodes: 121 | Edges: 363

## Decompiler AST

Nodes: 1021 | Edges: 1020

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33cf70 | — |
| block_1 | BlockNode | B1 | 0x33d1a8 | — |
| block_2 | BlockNode | B2 | 0x33d1b8 | — |
| block_3 | BlockNode | B3 | 0x33d1c4 | — |
| block_4 | BlockNode | B4 | 0x33d1fc | — |
| block_5 | BlockNode | B5 | 0x33d20c | — |
| block_6 | BlockNode | B6 | 0x33d274 | — |
| block_7 | BlockNode | B7 | 0x33d37c | — |
| block_8 | BlockNode | B8 | 0x33d260 | — |
| block_9 | BlockNode | B9 | 0x33d27c | — |
| block_10 | BlockNode | B10 | 0x33d0bc | — |
| block_11 | BlockNode | B11 | 0x33d0cc | — |
| block_12 | BlockNode | B12 | 0x33d0d8 | — |
| block_13 | BlockNode | B13 | 0x33d110 | — |
| block_14 | BlockNode | B14 | 0x33d120 | — |
| block_15 | BlockNode | B15 | 0x33d188 | — |
| block_16 | BlockNode | B16 | 0x33d37c | — |
| block_17 | BlockNode | B17 | 0x33d174 | — |
| block_18 | BlockNode | B18 | 0x33d190 | — |
| block_19 | BlockNode | B19 | 0x33d294 | — |
| block_20 | BlockNode | B20 | 0x33d2a4 | — |
| block_21 | BlockNode | B21 | 0x33d2b0 | — |
| block_22 | BlockNode | B22 | 0x33d2e8 | — |
| block_23 | BlockNode | B23 | 0x33d2f8 | — |
| block_24 | BlockNode | B24 | 0x33d360 | — |
| block_25 | BlockNode | B25 | 0x33d37c | — |
| block_26 | BlockNode | B26 | 0x33d34c | — |
| block_27 | BlockNode | B27 | 0x33d368 | — |
| block_28 | BlockNode | B28 | 0x33cfd0 | — |
| block_29 | BlockNode | B29 | 0x33cfdc | — |
| block_30 | BlockNode | B30 | 0x33cfec | — |
| block_31 | BlockNode | B31 | 0x33d024 | — |
| block_32 | BlockNode | B32 | 0x33d034 | — |
| block_33 | BlockNode | B33 | 0x33d09c | — |
| block_34 | BlockNode | B34 | 0x33d37c | — |
| block_35 | BlockNode | B35 | 0x33d088 | — |
| block_36 | BlockNode | B36 | 0x33d0a4 | — |
| block_37 | BlockNode | B37 | 0x33d37c | — |
| stmt_0 | StmtNode | assignment | 0x33cf70 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33cf70 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33cf70 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33cf70 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_8 | StmtNode | store | 0x33cf98 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | load | 0x33cf9c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x33cfb0 | 6 |
| expr_13 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x33cfb0 | 7 |
| expr_15 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x33cfcc | 8 |
| expr_17 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x33cfcc | 9 |
| expr_19 | ExprNode | (unique, 0x1000054d, 4) (register, 0x5100, 4) | — | — |
| stmt_20 | StmtNode | load | 0x33cfd0 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000465, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33cfd0 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33cfd0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000155, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33cfd0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000365, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x33cfd0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000465, 8) (unique, 0x10000639, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x33cfd0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000639, 8) (unique, 0x10000365, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33cfd4 | 16 |
| expr_33 | ExprNode | (unique, 0x9400, 4) (unique, 0x10000641, 4), (const, 0xff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x33cfd4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x33cfd4 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x33cfd4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000641, 4) (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x33cfd8 | 20 |
| expr_41 | ExprNode | (unique, 0x2000, 1) (unique, 0x9400, 4), (register, 0x4048, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x33cfd8 | 21 |
| expr_43 | ExprNode | None (ram, 0x33d37c, 1), (unique, 0x2000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x33cfd8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000561, 4) (register, 0x5100, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x33cfdc | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000645, 4), (const, 0xff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x33cfdc | 24 |
| expr_49 | ExprNode | (unique, 0x10000645, 4) (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33cfe0 | 25 |
| expr_51 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33cfe8 | 26 |
| expr_53 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x33cfec | 27 |
| expr_55 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x33cfec | 28 |
| expr_57 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x33cfec | 29 |
| expr_59 | ExprNode | (register, 0x40b8, 4) (unique, 0x24300, 4), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x33cfec | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x33cfec | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33cff4 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33d000 | 33 |
| expr_67 | ExprNode | (unique, 0x74700, 1) (register, 0x40b8, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x33d000 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa5, 3) (stack, 0xffffffffffffffa0, 8), (const, 0x5, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x33d000 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33d000 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa0, 5) (stack, 0xffffffffffffffa4, 1), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x33d000 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa5, 3), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x33d000 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa4, 1) (unique, 0x74700, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x33d004 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x33d008 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff98, 1) (const, 0xff, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x33d00c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x33d00c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x33d00c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x33d00c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x33d00c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x33d00c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x33d010 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x33d010 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x33d010 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | call | 0x33d014 | 50 |
| expr_101 | ExprNode | None (ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x10000651, 8), (con... | — | — |
| stmt_102 | StmtNode | assignment | 0x33d014 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x432, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x33d014 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x432, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x33d014 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x432, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x33d014 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x432, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x33d014 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x432, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x33d014 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x432, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x33d014 | 57 |
| expr_115 | ExprNode | (unique, 0x10000649, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x33d014 | 58 |
| expr_117 | ExprNode | (unique, 0x10000651, 8) (unique, 0x10000649, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x33d018 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x33d020 | 60 |
| expr_121 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x33d020 | 61 |
| expr_123 | ExprNode | None (ram, 0x33d094, 1), (unique, 0x2b00, 1) | — | — |
| stmt_124 | StmtNode | load | 0x33d024 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x33d024 | 63 |
| expr_127 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x33d028 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x33d030 | 65 |
| expr_131 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x33d030 | 66 |
| expr_133 | ExprNode | None (ram, 0x33d094, 1), (unique, 0x2b00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x33d034 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33d034 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x33d038 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000017d, 8) | — | — |
| stmt_140 | StmtNode | load | 0x33d038 | 70 |
| expr_141 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x33d038 | 71 |
| expr_143 | ExprNode | (unique, 0xef00, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x33d038 | 72 |
| expr_145 | ExprNode | (unique, 0x1000017d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x33d038 | 73 |
| expr_147 | ExprNode | (unique, 0x10000185, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x33d038 | 74 |
| expr_149 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000185, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x33d03c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff88, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x33d03c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x33d040 | 77 |
| expr_155 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_156 | StmtNode | load | 0x33d040 | 78 |
| expr_157 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x33d040 | 79 |
| expr_159 | ExprNode | (unique, 0x10000195, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x33d040 | 80 |
| expr_161 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x33d040 | 81 |
| expr_163 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000195, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x33d040 | 82 |
| expr_165 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001a5, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x33d044 | 83 |
| expr_167 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x33d048 | 84 |
| expr_169 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x33d04c | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x33d050 | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x33d050 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x33d054 | 88 |
| expr_177 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x33d058 | 89 |
| expr_179 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x33d05c | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x33d05c | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x33d060 | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x33d060 | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x33d064 | 94 |
| expr_189 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x33d068 | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x33d068 | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x33d06c | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x33d06c | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x33d070 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x33d074 | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x33d074 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x33d078 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x33d07c | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x33d084 | 104 |
| expr_209 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x33d084 | 105 |
| expr_211 | ExprNode | None (ram, 0x33d09c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_212 | StmtNode | store | 0x33d088 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40b8, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x33d090 | 107 |
| expr_215 | ExprNode | None (ram, 0x33d0a4, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x33d090 | 108 |
| expr_217 | ExprNode | (unique, 0x10000565, 4) (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x33d090 | 109 |
| expr_219 | ExprNode | (unique, 0x10000569, 4) (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x33d09c | 110 |
| expr_221 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x33d0a0 | 111 |
| expr_223 | ExprNode | None (ram, 0x33d37c, 1), (register, 0x100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x33d0a0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000056d, 4) (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | load | 0x33d0a4 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000046d, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x33d0a4 | 114 |
| expr_229 | ExprNode | (register, 0x5100, 4) (unique, 0x10000565, 4), (register, 0x5100, 4), (regist... | — | — |
| stmt_230 | StmtNode | assignment | 0x33d0a4 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (unique, 0x10000569, 4), (unique, 0x1000056d, 4), (regi... | — | — |
| stmt_232 | StmtNode | assignment | 0x33d0a4 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x33d0a4 | 117 |
| expr_235 | ExprNode | (unique, 0x100001bd, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x33d0a4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000385, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x33d0a4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000046d, 8) (unique, 0x10000659, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x33d0a4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000659, 8) (unique, 0x10000385, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x33d0a8 | 121 |
| expr_243 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x33d0b0 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x33d0b4 | 123 |
| expr_247 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000661, 4), (unique, 0x10000665, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x33d0b4 | 124 |
| expr_249 | ExprNode | None (ram, 0x33cfec, 1), (unique, 0x2400, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x33d0b4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000661, 4) (unique, 0x22f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x33d0b4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000665, 4) (register, 0x4040, 4) | — | — |
| stmt_254 | StmtNode | load | 0x33d0bc | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x33d0bc | 128 |
| expr_257 | ExprNode | (register, 0x40b8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x33d0bc | 129 |
| expr_259 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x33d0bc | 130 |
| expr_261 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x33d0bc | 131 |
| expr_263 | ExprNode | (unique, 0x10000475, 8) (unique, 0x1000038d, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x33d0bc | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005d9, 8), (const, 0x2, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x33d0bc | 133 |
| expr_267 | ExprNode | (unique, 0x100005d9, 8) (unique, 0x10000475, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | load | 0x33d0c0 | 134 |
| expr_269 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x33d0c0 | 135 |
| expr_271 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x33d0c0 | 136 |
| expr_273 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x33d0c0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000485, 8) (unique, 0x1000039d, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x33d0c0 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005e1, 8), (const, 0x2, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x33d0c0 | 139 |
| expr_279 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x10000485, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x33d0c4 | 140 |
| expr_281 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x33d0c8 | 141 |
| expr_283 | ExprNode | None (ram, 0x33d37c, 1), (register, 0x105, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x33d0c8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000555, 4) (register, 0x5100, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x33d0cc | 143 |
| expr_287 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x33d0d4 | 144 |
| expr_289 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x33d0d8 | 145 |
| expr_291 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x33d0d8 | 146 |
| expr_293 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x33d0d8 | 147 |
| expr_295 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x33d0d8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x33d0d8 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x33d0e0 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x33d0ec | 151 |
| expr_303 | ExprNode | (unique, 0x74700, 1) (register, 0x40b8, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x33d0ec | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa7, 1) (stack, 0xffffffffffffffa0, 8), (const, 0x7, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x33d0ec | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa0, 6) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x33d0ec | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffa0, 7) (stack, 0xffffffffffffffa6, 1), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x33d0ec | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa7, 1), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x33d0ec | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa6, 1) (unique, 0x74700, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x33d0f0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x33d0f4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff98, 1) (const, 0xff, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x33d0f8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x33d0f8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x33d0f8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x33d0f8 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x33d0f8 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x33d0f8 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x33d0fc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x33d0fc | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x33d0fc | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | call | 0x33d100 | 168 |
| expr_337 | ExprNode | None (ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x100005f1, 8), (con... | — | — |
| stmt_338 | StmtNode | assignment | 0x33d100 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1ee, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x33d100 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x1ee, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x33d100 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x1ee, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x33d100 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x1ee, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x33d100 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1ee, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x33d100 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1ee, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x33d100 | 175 |
| expr_351 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x33d100 | 176 |
| expr_353 | ExprNode | (unique, 0x100005f1, 8) (unique, 0x100005e9, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x33d104 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x33d10c | 178 |
| expr_357 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x33d10c | 179 |
| expr_359 | ExprNode | None (ram, 0x33d180, 1), (unique, 0x2b00, 1) | — | — |
| stmt_360 | StmtNode | load | 0x33d110 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001f5, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x33d110 | 181 |
| expr_363 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x33d114 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x33d11c | 183 |
| expr_367 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x33d11c | 184 |
| expr_369 | ExprNode | None (ram, 0x33d180, 1), (unique, 0x2b00, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x33d120 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x33d120 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | load | 0x33d124 | 187 |
| expr_375 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000205, 8) | — | — |
| stmt_376 | StmtNode | load | 0x33d124 | 188 |
| expr_377 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x33d124 | 189 |
| expr_379 | ExprNode | (unique, 0xef00, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x33d124 | 190 |
| expr_381 | ExprNode | (unique, 0x10000205, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x33d124 | 191 |
| expr_383 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x33d124 | 192 |
| expr_385 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000020d, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x33d128 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff88, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x33d128 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | load | 0x33d12c | 195 |
| expr_391 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_392 | StmtNode | load | 0x33d12c | 196 |
| expr_393 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x33d12c | 197 |
| expr_395 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x33d12c | 198 |
| expr_397 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x33d12c | 199 |
| expr_399 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000021d, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x33d12c | 200 |
| expr_401 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000022d, 8), (const, 0xc, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x33d130 | 201 |
| expr_403 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x33d134 | 202 |
| expr_405 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x33d138 | 203 |
| expr_407 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x33d13c | 204 |
| expr_409 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x33d13c | 205 |
| expr_411 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x33d140 | 206 |
| expr_413 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x33d144 | 207 |
| expr_415 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x33d148 | 208 |
| expr_417 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x33d148 | 209 |
| expr_419 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x33d14c | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x33d14c | 211 |
| expr_423 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x33d150 | 212 |
| expr_425 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x33d154 | 213 |
| expr_427 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x33d154 | 214 |
| expr_429 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x33d158 | 215 |
| expr_431 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x33d158 | 216 |
| expr_433 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x33d15c | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x33d160 | 218 |
| expr_437 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x33d160 | 219 |
| expr_439 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x33d164 | 220 |
| expr_441 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x33d168 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x33d170 | 222 |
| expr_445 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x33d170 | 223 |
| expr_447 | ExprNode | None (ram, 0x33d188, 1), (unique, 0x2b00, 1) | — | — |
| stmt_448 | StmtNode | store | 0x33d174 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40b8, 4) | — | — |
| stmt_450 | StmtNode | branch | 0x33d17c | 225 |
| expr_451 | ExprNode | None (ram, 0x33d190, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x33d17c | 226 |
| expr_453 | ExprNode | (unique, 0x1000057d, 4) (register, 0x5000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x33d17c | 227 |
| expr_455 | ExprNode | (unique, 0x10000581, 4) (register, 0x5000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x33d188 | 228 |
| expr_457 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x33d18c | 229 |
| expr_459 | ExprNode | None (ram, 0x33d37c, 1), (register, 0x100, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x33d18c | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33cf70 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x33cf70 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x33cf70 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x33cf70 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 4 | 0x33cf98 | *((register, 0x4018, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0xffffffff, 4) | exact |
| 5 | 0x33cf9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 6 | 0x33cfb0 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x33cfb0 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x33cfcc | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 9 | 0x33cfcc | (unique, 0x1000054d, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000054d, 4) | (register, 0x5100, 4) | inferred |
| 10 | 0x33cfd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000465, 8) | exact |
| 11 | 0x33cfd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 12 | 0x33cfd0 | (unique, 0x10000155, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x33cfd0 | (unique, 0x10000365, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 14 | 0x33cfd0 | (unique, 0x10000465, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0x10000639, 8), (const, 0x0, 8) | inferred |
| 15 | 0x33cfd0 | (unique, 0x10000639, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 4)) | (unique, 0x10000639, 8) | (unique, 0x10000365, 8), (const, 0x0, 4) | inferred |
| 16 | 0x33cfd4 | (unique, 0x9400, 4) = int_and((unique, 0x10000641, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x10000641, 4), (const, 0xff, 4) | inferred |
| 17 | 0x33cfd4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 18 | 0x33cfd4 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x33cfd4 | (unique, 0x10000641, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000641, 4) | (register, 0x4040, 4) | inferred |
| 20 | 0x33cfd8 | (unique, 0x2000, 1) = int_less((unique, 0x9400, 4), (register, 0x4048, 4)) | (unique, 0x2000, 1) | (unique, 0x9400, 4), (register, 0x4048, 4) | inferred |
| 21 | 0x33cfd8 | if ((unique, 0x2000, 1)) goto (ram, 0x33d37c, 1) |  | (ram, 0x33d37c, 1), (unique, 0x2000, 1) | inferred |
| 22 | 0x33cfd8 | (unique, 0x10000561, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000561, 4) | (register, 0x5100, 4) | inferred |
| 23 | 0x33cfdc | (unique, 0x24300, 4) = int_and((unique, 0x10000645, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000645, 4), (const, 0xff, 4) | inferred |
| 24 | 0x33cfdc | (unique, 0x10000645, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000645, 4) | (register, 0x4040, 4) | inferred |
| 25 | 0x33cfe0 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x33cfe8 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x33cfec | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 28 | 0x33cfec | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x33cfec | (register, 0x40b8, 4) = phi((unique, 0x24300, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (unique, 0x24300, 4), (unique, 0x22f00, 4) | inferred |
| 30 | 0x33cfec | (stack, 0xffffffffffffffa0, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 31 | 0x33cfec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 32 | 0x33cff4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 33 | 0x33d000 | (unique, 0x74700, 1) = subpiece((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 34 | 0x33d000 | (stack, 0xffffffffffffffa5, 3) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x5, 8)) | (stack, 0xffffffffffffffa5, 3) | (stack, 0xffffffffffffffa0, 8), (const, 0x5, 8) | inferred |
| 35 | 0x33d000 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x33d000 | (stack, 0xffffffffffffffa0, 5) = piece((stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 5) | (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa0, 4) | inferred |
| 37 | 0x33d000 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa5, 3), (stack, 0xffffffffffffffa0, 5)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa5, 3), (stack, 0xffffffffffffffa0, 5) | inferred |
| 38 | 0x33d000 | (stack, 0xffffffffffffffa4, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffa4, 1) | (unique, 0x74700, 1) | inferred |
| 39 | 0x33d004 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x33d008 | (stack, 0xffffffffffffff98, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff98, 1) | (const, 0xff, 1) | inferred |
| 41 | 0x33d00c | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 42 | 0x33d00c | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x33d00c | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x33d00c | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 45 | 0x33d00c | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x33d00c | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x33d010 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 48 | 0x33d010 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x33d010 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x33d014 | (ram, 0x33d53c, 8)((register, 0x4000, 8), (unique, 0x10000651, 8), (const, 0x5, 4), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x10000651, 8),... | inferred |
| 51 | 0x33d014 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x432, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x432, 4) | inferred |
| 52 | 0x33d014 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x432, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x432, 4) | inferred |
| 53 | 0x33d014 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x432, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x432, 4) | inferred |
| 54 | 0x33d014 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x432, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x432, 4) | inferred |
| 55 | 0x33d014 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x432, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x432, 4) | inferred |
| 56 | 0x33d014 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x432, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x432, 4) | inferred |
| 57 | 0x33d014 | (unique, 0x10000649, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000649, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 58 | 0x33d014 | (unique, 0x10000651, 8) = cast((unique, 0x10000649, 8)) | (unique, 0x10000651, 8) | (unique, 0x10000649, 8) | inferred |
| 59 | 0x33d018 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 60 | 0x33d020 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 61 | 0x33d020 | if ((unique, 0x2b00, 1)) goto (ram, 0x33d094, 1) |  | (ram, 0x33d094, 1), (unique, 0x2b00, 1) | inferred |
| 62 | 0x33d024 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 63 | 0x33d024 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 64 | 0x33d028 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (stack, 0xffffffffffffff80, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 65 | 0x33d030 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x33d030 | if ((unique, 0x2b00, 1)) goto (ram, 0x33d094, 1) |  | (ram, 0x33d094, 1), (unique, 0x2b00, 1) | inferred |
| 67 | 0x33d034 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 68 | 0x33d034 | (stack, 0xffffffffffffff88, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 69 | 0x33d038 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000017d, 8) | exact |
| 70 | 0x33d038 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 71 | 0x33d038 | (unique, 0xef00, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 72 | 0x33d038 | (unique, 0x1000017d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 73 | 0x33d038 | (unique, 0x10000185, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x10000185, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 74 | 0x33d038 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000185, 8), (const, 0x4, 8) | inferred |
| 75 | 0x33d03c | (stack, 0xffffffffffffff8c, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x4, 8) | inferred |
| 76 | 0x33d03c | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 77 | 0x33d040 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 78 | 0x33d040 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 79 | 0x33d040 | (unique, 0x10000195, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x10000195, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 80 | 0x33d040 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x100001a5, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 81 | 0x33d040 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000195, 8), (const, 0x8, 8) | inferred |
| 82 | 0x33d040 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001a5, 8), (const, 0xc, 8) | inferred |
| 83 | 0x33d044 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 84 | 0x33d048 | (register, 0x50a0, 4) = float_mult((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 85 | 0x33d04c | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 86 | 0x33d050 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 87 | 0x33d050 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 88 | 0x33d054 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 89 | 0x33d058 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (stack, 0xffffffffffffff8c, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 90 | 0x33d05c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 91 | 0x33d05c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x33d060 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 93 | 0x33d060 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x33d064 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 95 | 0x33d068 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 96 | 0x33d068 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x33d06c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 98 | 0x33d06c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x33d070 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (stack, 0xffffffffffffff80, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 100 | 0x33d074 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 101 | 0x33d074 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 102 | 0x33d078 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x33d07c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x33d084 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 105 | 0x33d084 | if ((unique, 0x2b00, 1)) goto (ram, 0x33d09c, 1) |  | (ram, 0x33d09c, 1), (unique, 0x2b00, 1) | inferred |
| 106 | 0x33d088 | *((register, 0x4018, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40b8, 4) | exact |
| 107 | 0x33d090 | branch((ram, 0x33d0a4, 1)) |  | (ram, 0x33d0a4, 1) | inferred |
| 108 | 0x33d090 | (unique, 0x10000565, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000565, 4) | (register, 0x5000, 4) | inferred |
| 109 | 0x33d090 | (unique, 0x10000569, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000569, 4) | (register, 0x5000, 4) | inferred |
| 110 | 0x33d09c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 111 | 0x33d0a0 | if ((register, 0x100, 1)) goto (ram, 0x33d37c, 1) |  | (ram, 0x33d37c, 1), (register, 0x100, 1) | inferred |
| 112 | 0x33d0a0 | (unique, 0x1000056d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000056d, 4) | (register, 0x5000, 4) | inferred |
| 113 | 0x33d0a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000046d, 8) | exact |
| 114 | 0x33d0a4 | (register, 0x5100, 4) = phi((unique, 0x10000565, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x10000565, 4), (register, 0x5100, 4), (register, 0x5100, ... | inferred |
| 115 | 0x33d0a4 | (register, 0x5000, 4) = phi((unique, 0x10000569, 4), (unique, 0x1000056d, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (unique, 0x10000569, 4), (unique, 0x1000056d, 4), (register, 0x5120... | inferred |
| 116 | 0x33d0a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 117 | 0x33d0a4 | (unique, 0x100001bd, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 118 | 0x33d0a4 | (unique, 0x10000385, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 119 | 0x33d0a4 | (unique, 0x1000046d, 8) = ptrsub((unique, 0x10000659, 8), (const, 0x0, 8)) | (unique, 0x1000046d, 8) | (unique, 0x10000659, 8), (const, 0x0, 8) | inferred |
| 120 | 0x33d0a4 | (unique, 0x10000659, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 4)) | (unique, 0x10000659, 8) | (unique, 0x10000385, 8), (const, 0x0, 4) | inferred |
| 121 | 0x33d0a8 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 122 | 0x33d0b0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 123 | 0x33d0b4 | (unique, 0x2400, 1) = int_sless((unique, 0x10000661, 4), (unique, 0x10000665, 4)) | (unique, 0x2400, 1) | (unique, 0x10000661, 4), (unique, 0x10000665, 4) | inferred |
| 124 | 0x33d0b4 | if ((unique, 0x2400, 1)) goto (ram, 0x33cfec, 1) |  | (ram, 0x33cfec, 1), (unique, 0x2400, 1) | inferred |
| 125 | 0x33d0b4 | (unique, 0x10000661, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000661, 4) | (unique, 0x22f00, 4) | inferred |
| 126 | 0x33d0b4 | (unique, 0x10000665, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000665, 4) | (register, 0x4040, 4) | inferred |
| 127 | 0x33d0bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x33d0bc | (register, 0x40b8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 4) | (unique, 0x4a100, 1) | inferred |
| 129 | 0x33d0bc | (unique, 0x100001c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 130 | 0x33d0bc | (unique, 0x1000038d, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 131 | 0x33d0bc | (unique, 0x10000475, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (unique, 0x1000038d, 8), (const, 0x0, 8) | inferred |
| 132 | 0x33d0bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005d9, 8), (const, 0x2, 8) | inferred |
| 133 | 0x33d0bc | (unique, 0x100005d9, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x0, 4)) | (unique, 0x100005d9, 8) | (unique, 0x10000475, 8), (const, 0x0, 4) | inferred |
| 134 | 0x33d0c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 135 | 0x33d0c0 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100001d5, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 136 | 0x33d0c0 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 137 | 0x33d0c0 | (unique, 0x10000485, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 138 | 0x33d0c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e1, 8), (const, 0x2, 8) | inferred |
| 139 | 0x33d0c0 | (unique, 0x100005e1, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x0, 4)) | (unique, 0x100005e1, 8) | (unique, 0x10000485, 8), (const, 0x0, 4) | inferred |
| 140 | 0x33d0c4 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 141 | 0x33d0c8 | if ((register, 0x105, 1)) goto (ram, 0x33d37c, 1) |  | (ram, 0x33d37c, 1), (register, 0x105, 1) | inferred |
| 142 | 0x33d0c8 | (unique, 0x10000555, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000555, 4) | (register, 0x5100, 4) | inferred |
| 143 | 0x33d0cc | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 144 | 0x33d0d4 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 145 | 0x33d0d8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 146 | 0x33d0d8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x33d0d8 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 148 | 0x33d0d8 | (stack, 0xffffffffffffffa0, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 149 | 0x33d0d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 150 | 0x33d0e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 151 | 0x33d0ec | (unique, 0x74700, 1) = subpiece((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 152 | 0x33d0ec | (stack, 0xffffffffffffffa7, 1) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x7, 8)) | (stack, 0xffffffffffffffa7, 1) | (stack, 0xffffffffffffffa0, 8), (const, 0x7, 8) | inferred |
| 153 | 0x33d0ec | (stack, 0xffffffffffffffa0, 6) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 6) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 154 | 0x33d0ec | (stack, 0xffffffffffffffa0, 7) = piece((stack, 0xffffffffffffffa6, 1), (stack, 0xffffffffffffffa0, 6)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa6, 1), (stack, 0xffffffffffffffa0, 6) | inferred |
| 155 | 0x33d0ec | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa0, 7) | inferred |
| 156 | 0x33d0ec | (stack, 0xffffffffffffffa6, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffa6, 1) | (unique, 0x74700, 1) | inferred |
| 157 | 0x33d0f0 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 158 | 0x33d0f4 | (stack, 0xffffffffffffff98, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff98, 1) | (const, 0xff, 1) | inferred |
| 159 | 0x33d0f8 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 160 | 0x33d0f8 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 161 | 0x33d0f8 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 162 | 0x33d0f8 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 163 | 0x33d0f8 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 164 | 0x33d0f8 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 165 | 0x33d0fc | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 166 | 0x33d0fc | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 167 | 0x33d0fc | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 168 | 0x33d100 | (ram, 0x33d53c, 8)((register, 0x4000, 8), (unique, 0x100005f1, 8), (const, 0x5, 4), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x100005f1, 8),... | inferred |
| 169 | 0x33d100 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1ee, 4) | inferred |
| 170 | 0x33d100 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1ee, 4) | inferred |
| 171 | 0x33d100 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1ee, 4) | inferred |
| 172 | 0x33d100 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x1ee, 4) | inferred |
| 173 | 0x33d100 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1ee, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1ee, 4) | inferred |
| 174 | 0x33d100 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1ee, 4) | inferred |
| 175 | 0x33d100 | (unique, 0x100005e9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100005e9, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 176 | 0x33d100 | (unique, 0x100005f1, 8) = cast((unique, 0x100005e9, 8)) | (unique, 0x100005f1, 8) | (unique, 0x100005e9, 8) | inferred |
| 177 | 0x33d104 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 178 | 0x33d10c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 179 | 0x33d10c | if ((unique, 0x2b00, 1)) goto (ram, 0x33d180, 1) |  | (ram, 0x33d180, 1), (unique, 0x2b00, 1) | inferred |
| 180 | 0x33d110 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001f5, 8) | exact |
| 181 | 0x33d110 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 182 | 0x33d114 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (stack, 0xffffffffffffff80, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 183 | 0x33d11c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 184 | 0x33d11c | if ((unique, 0x2b00, 1)) goto (ram, 0x33d180, 1) |  | (ram, 0x33d180, 1), (unique, 0x2b00, 1) | inferred |
| 185 | 0x33d120 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 186 | 0x33d120 | (stack, 0xffffffffffffff88, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 187 | 0x33d124 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000205, 8) | exact |
| 188 | 0x33d124 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 189 | 0x33d124 | (unique, 0xef00, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 190 | 0x33d124 | (unique, 0x10000205, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 191 | 0x33d124 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x1000020d, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 192 | 0x33d124 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000020d, 8), (const, 0x4, 8) | inferred |
| 193 | 0x33d128 | (stack, 0xffffffffffffff8c, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x4, 8) | inferred |
| 194 | 0x33d128 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 195 | 0x33d12c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 196 | 0x33d12c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 197 | 0x33d12c | (unique, 0x1000021d, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x1000021d, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 198 | 0x33d12c | (unique, 0x1000022d, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x1000022d, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 199 | 0x33d12c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000021d, 8), (const, 0x8, 8) | inferred |
| 200 | 0x33d12c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000022d, 8), (const, 0xc, 8) | inferred |
| 201 | 0x33d130 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 202 | 0x33d134 | (register, 0x50a0, 4) = float_mult((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 203 | 0x33d138 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 204 | 0x33d13c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 205 | 0x33d13c | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 206 | 0x33d140 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 207 | 0x33d144 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (stack, 0xffffffffffffff8c, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 208 | 0x33d148 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 209 | 0x33d148 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 210 | 0x33d14c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 211 | 0x33d14c | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 212 | 0x33d150 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 213 | 0x33d154 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 214 | 0x33d154 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 215 | 0x33d158 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 216 | 0x33d158 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 217 | 0x33d15c | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (stack, 0xffffffffffffff80, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 218 | 0x33d160 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 219 | 0x33d160 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 220 | 0x33d164 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 221 | 0x33d168 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 222 | 0x33d170 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 223 | 0x33d170 | if ((unique, 0x2b00, 1)) goto (ram, 0x33d188, 1) |  | (ram, 0x33d188, 1), (unique, 0x2b00, 1) | inferred |
| 224 | 0x33d174 | *((register, 0x4018, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40b8, 4) | exact |
| 225 | 0x33d17c | branch((ram, 0x33d190, 1)) |  | (ram, 0x33d190, 1) | inferred |
| 226 | 0x33d17c | (unique, 0x1000057d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000057d, 4) | (register, 0x5000, 4) | inferred |
| 227 | 0x33d17c | (unique, 0x10000581, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000581, 4) | (register, 0x5000, 4) | inferred |
| 228 | 0x33d188 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 229 | 0x33d18c | if ((register, 0x100, 1)) goto (ram, 0x33d37c, 1) |  | (ram, 0x33d37c, 1), (register, 0x100, 1) | inferred |
| 230 | 0x33d18c | (unique, 0x10000585, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000585, 4) | (register, 0x5000, 4) | inferred |
| 231 | 0x33d190 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 232 | 0x33d190 | (register, 0x5100, 4) = phi((unique, 0x1000057d, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x1000057d, 4), (register, 0x5100, 4), (register, 0x5100, ... | inferred |
| 233 | 0x33d190 | (register, 0x5000, 4) = phi((unique, 0x10000581, 4), (unique, 0x10000585, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (unique, 0x10000581, 4), (unique, 0x10000585, 4), (register, 0x5120... | inferred |
| 234 | 0x33d190 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1000023d, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 235 | 0x33d190 | (unique, 0x100003c5, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 236 | 0x33d190 | (unique, 0x10000495, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (unique, 0x100003c5, 8), (const, 0x0, 8) | inferred |
| 237 | 0x33d190 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005f9, 8), (const, 0x2, 8) | inferred |
| 238 | 0x33d190 | (unique, 0x100005f9, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x0, 4)) | (unique, 0x100005f9, 8) | (unique, 0x10000495, 8), (const, 0x0, 4) | inferred |
| 239 | 0x33d194 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 240 | 0x33d19c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 241 | 0x33d1a0 | (unique, 0x2400, 1) = int_sless((unique, 0x10000601, 4), (unique, 0x10000605, 4)) | (unique, 0x2400, 1) | (unique, 0x10000601, 4), (unique, 0x10000605, 4) | inferred |
| 242 | 0x33d1a0 | if ((unique, 0x2400, 1)) goto (ram, 0x33d0d8, 1) |  | (ram, 0x33d0d8, 1), (unique, 0x2400, 1) | inferred |
| 243 | 0x33d1a0 | (unique, 0x10000601, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000601, 4) | (unique, 0x22f00, 4) | inferred |
| 244 | 0x33d1a0 | (unique, 0x10000605, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000605, 4) | (register, 0x4040, 4) | inferred |
| 245 | 0x33d1a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 246 | 0x33d1a8 | (register, 0x40b8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 4) | (unique, 0x4a100, 1) | inferred |
| 247 | 0x33d1a8 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 248 | 0x33d1a8 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 249 | 0x33d1a8 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0x100003d5, 8), (const, 0x0, 8) | inferred |
| 250 | 0x33d1a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a9, 8), (const, 0x3, 8) | inferred |
| 251 | 0x33d1a8 | (unique, 0x100005a9, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x0, 4)) | (unique, 0x100005a9, 8) | (unique, 0x100004a5, 8), (const, 0x0, 4) | inferred |
| 252 | 0x33d1ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 253 | 0x33d1ac | (unique, 0x1000025d, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1000025d, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 254 | 0x33d1ac | (unique, 0x100003e5, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 255 | 0x33d1ac | (unique, 0x100004b5, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 256 | 0x33d1ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005b1, 8), (const, 0x3, 8) | inferred |
| 257 | 0x33d1ac | (unique, 0x100005b1, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x0, 4)) | (unique, 0x100005b1, 8) | (unique, 0x100004b5, 8), (const, 0x0, 4) | inferred |
| 258 | 0x33d1b0 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 259 | 0x33d1b4 | if ((register, 0x105, 1)) goto (ram, 0x33d37c, 1) |  | (ram, 0x33d37c, 1), (register, 0x105, 1) | inferred |
| 260 | 0x33d1b4 | (unique, 0x10000551, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000551, 4) | (register, 0x5100, 4) | inferred |
| 261 | 0x33d1b8 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 262 | 0x33d1c0 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 263 | 0x33d1c4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 264 | 0x33d1c4 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 265 | 0x33d1c4 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 266 | 0x33d1c4 | (stack, 0xffffffffffffffa0, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 267 | 0x33d1c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 268 | 0x33d1cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 269 | 0x33d1d8 | (unique, 0x74700, 1) = subpiece((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 270 | 0x33d1d8 | (stack, 0xffffffffffffffa0, 7) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 271 | 0x33d1d8 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa0, 7) | inferred |
| 272 | 0x33d1d8 | (stack, 0xffffffffffffffa7, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffa7, 1) | (unique, 0x74700, 1) | inferred |
| 273 | 0x33d1dc | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 274 | 0x33d1e0 | (stack, 0xffffffffffffff98, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff98, 1) | (const, 0xff, 1) | inferred |
| 275 | 0x33d1e4 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 276 | 0x33d1e4 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 277 | 0x33d1e4 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 278 | 0x33d1e4 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 279 | 0x33d1e4 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 280 | 0x33d1e4 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 281 | 0x33d1e8 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 282 | 0x33d1e8 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 283 | 0x33d1e8 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 284 | 0x33d1ec | (ram, 0x33d53c, 8)((register, 0x4000, 8), (unique, 0x100005c1, 8), (const, 0x5, 4), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x100005c1, 8),... | inferred |
| 285 | 0x33d1ec | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xce, 4) | inferred |
| 286 | 0x33d1ec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xce, 4) | inferred |
| 287 | 0x33d1ec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xce, 4) | inferred |
| 288 | 0x33d1ec | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xce, 4) | inferred |
| 289 | 0x33d1ec | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xce, 4) | inferred |
| 290 | 0x33d1ec | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xce, 4) | inferred |
| 291 | 0x33d1ec | (unique, 0x100005b9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100005b9, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 292 | 0x33d1ec | (unique, 0x100005c1, 8) = cast((unique, 0x100005b9, 8)) | (unique, 0x100005c1, 8) | (unique, 0x100005b9, 8) | inferred |
| 293 | 0x33d1f0 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 294 | 0x33d1f8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 295 | 0x33d1f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x33d26c, 1) |  | (ram, 0x33d26c, 1), (unique, 0x2b00, 1) | inferred |
| 296 | 0x33d1fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000027d, 8) | exact |
| 297 | 0x33d1fc | (unique, 0x1000027d, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 298 | 0x33d200 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (stack, 0xffffffffffffff80, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 299 | 0x33d208 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 300 | 0x33d208 | if ((unique, 0x2b00, 1)) goto (ram, 0x33d26c, 1) |  | (ram, 0x33d26c, 1), (unique, 0x2b00, 1) | inferred |
| 301 | 0x33d20c | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 302 | 0x33d20c | (stack, 0xffffffffffffff88, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 303 | 0x33d210 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000028d, 8) | exact |
| 304 | 0x33d210 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 305 | 0x33d210 | (unique, 0xef00, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 306 | 0x33d210 | (unique, 0x1000028d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 307 | 0x33d210 | (unique, 0x10000295, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x10000295, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 308 | 0x33d210 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000295, 8), (const, 0x4, 8) | inferred |
| 309 | 0x33d214 | (stack, 0xffffffffffffff8c, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x4, 8) | inferred |
| 310 | 0x33d214 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 311 | 0x33d218 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 312 | 0x33d218 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 313 | 0x33d218 | (unique, 0x100002a5, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x100002a5, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 314 | 0x33d218 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x100002b5, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 315 | 0x33d218 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002a5, 8), (const, 0x8, 8) | inferred |
| 316 | 0x33d218 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002b5, 8), (const, 0xc, 8) | inferred |
| 317 | 0x33d21c | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 318 | 0x33d220 | (register, 0x50a0, 4) = float_mult((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 319 | 0x33d224 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 320 | 0x33d228 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 321 | 0x33d228 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 322 | 0x33d22c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 323 | 0x33d230 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (stack, 0xffffffffffffff8c, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 324 | 0x33d234 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 325 | 0x33d234 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 326 | 0x33d238 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 327 | 0x33d238 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 328 | 0x33d23c | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 329 | 0x33d240 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 330 | 0x33d240 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 331 | 0x33d244 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 332 | 0x33d244 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 333 | 0x33d248 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (stack, 0xffffffffffffff80, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 334 | 0x33d24c | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 335 | 0x33d24c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 336 | 0x33d250 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 337 | 0x33d254 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 338 | 0x33d25c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 339 | 0x33d25c | if ((unique, 0x2b00, 1)) goto (ram, 0x33d274, 1) |  | (ram, 0x33d274, 1), (unique, 0x2b00, 1) | inferred |
| 340 | 0x33d260 | *((register, 0x4018, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40b8, 4) | exact |
| 341 | 0x33d268 | branch((ram, 0x33d27c, 1)) |  | (ram, 0x33d27c, 1) | inferred |
| 342 | 0x33d268 | (unique, 0x10000589, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000589, 4) | (register, 0x5000, 4) | inferred |
| 343 | 0x33d268 | (unique, 0x1000058d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000058d, 4) | (register, 0x5000, 4) | inferred |
| 344 | 0x33d274 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 345 | 0x33d278 | if ((register, 0x100, 1)) goto (ram, 0x33d37c, 1) |  | (ram, 0x33d37c, 1), (register, 0x100, 1) | inferred |
| 346 | 0x33d278 | (unique, 0x10000591, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000591, 4) | (register, 0x5000, 4) | inferred |
| 347 | 0x33d27c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 348 | 0x33d27c | (register, 0x5100, 4) = phi((unique, 0x10000589, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x10000589, 4), (register, 0x5100, 4), (register, 0x5100, ... | inferred |
| 349 | 0x33d27c | (register, 0x5000, 4) = phi((unique, 0x1000058d, 4), (unique, 0x10000591, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (unique, 0x1000058d, 4), (unique, 0x10000591, 4), (register, 0x5120... | inferred |
| 350 | 0x33d27c | (unique, 0x100002c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100002c5, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 351 | 0x33d27c | (unique, 0x1000040d, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 352 | 0x33d27c | (unique, 0x100004c5, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 353 | 0x33d27c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005c9, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005c9, 8), (const, 0x3, 8) | inferred |
| 354 | 0x33d27c | (unique, 0x100005c9, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x0, 4)) | (unique, 0x100005c9, 8) | (unique, 0x100004c5, 8), (const, 0x0, 4) | inferred |
| 355 | 0x33d280 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 356 | 0x33d288 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 357 | 0x33d28c | (unique, 0x2400, 1) = int_sless((unique, 0x100005d1, 4), (unique, 0x100005d5, 4)) | (unique, 0x2400, 1) | (unique, 0x100005d1, 4), (unique, 0x100005d5, 4) | inferred |
| 358 | 0x33d28c | if ((unique, 0x2400, 1)) goto (ram, 0x33d1c4, 1) |  | (ram, 0x33d1c4, 1), (unique, 0x2400, 1) | inferred |
| 359 | 0x33d28c | (unique, 0x100005d1, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100005d1, 4) | (unique, 0x22f00, 4) | inferred |
| 360 | 0x33d28c | (unique, 0x100005d5, 4) = cast((register, 0x4040, 4)) | (unique, 0x100005d5, 4) | (register, 0x4040, 4) | inferred |
| 361 | 0x33d294 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 362 | 0x33d294 | (register, 0x40b8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 4) | (unique, 0x4a100, 1) | inferred |
| 363 | 0x33d294 | (unique, 0x100002d5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 364 | 0x33d294 | (unique, 0x1000041d, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 365 | 0x33d294 | (unique, 0x100004d5, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x0, 8)) | (unique, 0x100004d5, 8) | (unique, 0x1000041d, 8), (const, 0x0, 8) | inferred |
| 366 | 0x33d294 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000609, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000609, 8), (const, 0x1, 8) | inferred |
| 367 | 0x33d294 | (unique, 0x10000609, 8) = ptrsub((unique, 0x100004d5, 8), (const, 0x0, 4)) | (unique, 0x10000609, 8) | (unique, 0x100004d5, 8), (const, 0x0, 4) | inferred |
| 368 | 0x33d298 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 369 | 0x33d298 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100002e5, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 370 | 0x33d298 | (unique, 0x1000042d, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 371 | 0x33d298 | (unique, 0x100004e5, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (unique, 0x1000042d, 8), (const, 0x0, 8) | inferred |
| 372 | 0x33d298 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000611, 8), (const, 0x1, 8) | inferred |
| 373 | 0x33d298 | (unique, 0x10000611, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x0, 4)) | (unique, 0x10000611, 8) | (unique, 0x100004e5, 8), (const, 0x0, 4) | inferred |
| 374 | 0x33d29c | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 375 | 0x33d2a0 | if ((register, 0x105, 1)) goto (ram, 0x33d37c, 1) |  | (ram, 0x33d37c, 1), (register, 0x105, 1) | inferred |
| 376 | 0x33d2a0 | (unique, 0x10000559, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000559, 4) | (register, 0x5100, 4) | inferred |
| 377 | 0x33d2a4 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 378 | 0x33d2ac | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 379 | 0x33d2b0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 380 | 0x33d2b0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 381 | 0x33d2b0 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 382 | 0x33d2b0 | (stack, 0xffffffffffffffa0, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 383 | 0x33d2b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 384 | 0x33d2b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 385 | 0x33d2c4 | (unique, 0x74700, 1) = subpiece((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 386 | 0x33d2c4 | (stack, 0xffffffffffffffa6, 2) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x6, 8)) | (stack, 0xffffffffffffffa6, 2) | (stack, 0xffffffffffffffa0, 8), (const, 0x6, 8) | inferred |
| 387 | 0x33d2c4 | (stack, 0xffffffffffffffa0, 5) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 5) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 388 | 0x33d2c4 | (stack, 0xffffffffffffffa0, 6) = piece((stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa0, 5)) | (stack, 0xffffffffffffffa0, 6) | (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa0, 5) | inferred |
| 389 | 0x33d2c4 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa6, 2), (stack, 0xffffffffffffffa0, 6)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa6, 2), (stack, 0xffffffffffffffa0, 6) | inferred |
| 390 | 0x33d2c4 | (stack, 0xffffffffffffffa5, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffa5, 1) | (unique, 0x74700, 1) | inferred |
| 391 | 0x33d2c8 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 392 | 0x33d2cc | (stack, 0xffffffffffffff98, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff98, 1) | (const, 0xff, 1) | inferred |
| 393 | 0x33d2d0 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 394 | 0x33d2d0 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 395 | 0x33d2d0 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 396 | 0x33d2d0 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 397 | 0x33d2d0 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 398 | 0x33d2d0 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 399 | 0x33d2d4 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 400 | 0x33d2d4 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 401 | 0x33d2d4 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 402 | 0x33d2d8 | (ram, 0x33d53c, 8)((register, 0x4000, 8), (unique, 0x10000621, 8), (const, 0x5, 4), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x10000621, 8),... | inferred |
| 403 | 0x33d2d8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x30e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x30e, 4) | inferred |
| 404 | 0x33d2d8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x30e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x30e, 4) | inferred |
| 405 | 0x33d2d8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x30e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x30e, 4) | inferred |
| 406 | 0x33d2d8 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x30e, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x30e, 4) | inferred |
| 407 | 0x33d2d8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x30e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x30e, 4) | inferred |
| 408 | 0x33d2d8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x30e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x30e, 4) | inferred |
| 409 | 0x33d2d8 | (unique, 0x10000619, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000619, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 410 | 0x33d2d8 | (unique, 0x10000621, 8) = cast((unique, 0x10000619, 8)) | (unique, 0x10000621, 8) | (unique, 0x10000619, 8) | inferred |
| 411 | 0x33d2dc | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 412 | 0x33d2e4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 413 | 0x33d2e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x33d358, 1) |  | (ram, 0x33d358, 1), (unique, 0x2b00, 1) | inferred |
| 414 | 0x33d2e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000305, 8) | exact |
| 415 | 0x33d2e8 | (unique, 0x10000305, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 416 | 0x33d2ec | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (stack, 0xffffffffffffff80, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 417 | 0x33d2f4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 418 | 0x33d2f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x33d358, 1) |  | (ram, 0x33d358, 1), (unique, 0x2b00, 1) | inferred |
| 419 | 0x33d2f8 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 420 | 0x33d2f8 | (stack, 0xffffffffffffff88, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 421 | 0x33d2fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000315, 8) | exact |
| 422 | 0x33d2fc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 423 | 0x33d2fc | (unique, 0xef00, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 424 | 0x33d2fc | (unique, 0x10000315, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 425 | 0x33d2fc | (unique, 0x1000031d, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x1000031d, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 426 | 0x33d2fc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000031d, 8), (const, 0x4, 8) | inferred |
| 427 | 0x33d300 | (stack, 0xffffffffffffff8c, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x4, 8) | inferred |
| 428 | 0x33d300 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 429 | 0x33d304 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 430 | 0x33d304 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 431 | 0x33d304 | (unique, 0x1000032d, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x1000032d, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 432 | 0x33d304 | (unique, 0x1000033d, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x1000033d, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 433 | 0x33d304 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000032d, 8), (const, 0x8, 8) | inferred |
| 434 | 0x33d304 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000033d, 8), (const, 0xc, 8) | inferred |
| 435 | 0x33d308 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 436 | 0x33d30c | (register, 0x50a0, 4) = float_mult((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 437 | 0x33d310 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 438 | 0x33d314 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 439 | 0x33d314 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 440 | 0x33d318 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 441 | 0x33d31c | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (stack, 0xffffffffffffff8c, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 442 | 0x33d320 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 443 | 0x33d320 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 444 | 0x33d324 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 445 | 0x33d324 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 446 | 0x33d328 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 447 | 0x33d32c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 448 | 0x33d32c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 449 | 0x33d330 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 450 | 0x33d330 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 451 | 0x33d334 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (stack, 0xffffffffffffff80, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 452 | 0x33d338 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 453 | 0x33d338 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 454 | 0x33d33c | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 455 | 0x33d340 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 456 | 0x33d348 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 457 | 0x33d348 | if ((unique, 0x2b00, 1)) goto (ram, 0x33d360, 1) |  | (ram, 0x33d360, 1), (unique, 0x2b00, 1) | inferred |
| 458 | 0x33d34c | *((register, 0x4018, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40b8, 4) | exact |
| 459 | 0x33d354 | branch((ram, 0x33d368, 1)) |  | (ram, 0x33d368, 1) | inferred |
| 460 | 0x33d354 | (unique, 0x10000571, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000571, 4) | (register, 0x5000, 4) | inferred |
| 461 | 0x33d354 | (unique, 0x10000575, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000575, 4) | (register, 0x5000, 4) | inferred |
| 462 | 0x33d360 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 463 | 0x33d364 | if ((register, 0x100, 1)) goto (ram, 0x33d37c, 1) |  | (ram, 0x33d37c, 1), (register, 0x100, 1) | inferred |
| 464 | 0x33d364 | (unique, 0x10000579, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000579, 4) | (register, 0x5000, 4) | inferred |
| 465 | 0x33d368 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 466 | 0x33d368 | (register, 0x5100, 4) = phi((unique, 0x10000571, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x10000571, 4), (register, 0x5100, 4), (register, 0x5100, ... | inferred |
| 467 | 0x33d368 | (register, 0x5000, 4) = phi((unique, 0x10000575, 4), (unique, 0x10000579, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (unique, 0x10000575, 4), (unique, 0x10000579, 4), (register, 0x5120... | inferred |
| 468 | 0x33d368 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1000034d, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 469 | 0x33d368 | (unique, 0x10000455, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0x1000034d, 8), (const, 0x0, 8) | inferred |
| 470 | 0x33d368 | (unique, 0x100004f5, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (unique, 0x10000455, 8), (const, 0x0, 8) | inferred |
| 471 | 0x33d368 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000629, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000629, 8), (const, 0x1, 8) | inferred |
| 472 | 0x33d368 | (unique, 0x10000629, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x0, 4)) | (unique, 0x10000629, 8) | (unique, 0x100004f5, 8), (const, 0x0, 4) | inferred |
| 473 | 0x33d36c | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 474 | 0x33d374 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 475 | 0x33d378 | (unique, 0x2400, 1) = int_sless((unique, 0x10000631, 4), (unique, 0x10000635, 4)) | (unique, 0x2400, 1) | (unique, 0x10000631, 4), (unique, 0x10000635, 4) | inferred |
| 476 | 0x33d378 | if ((unique, 0x2400, 1)) goto (ram, 0x33d2b0, 1) |  | (ram, 0x33d2b0, 1), (unique, 0x2400, 1) | inferred |
| 477 | 0x33d378 | (unique, 0x1000055d, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000055d, 4) | (register, 0x5100, 4) | inferred |
| 478 | 0x33d378 | (unique, 0x10000631, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000631, 4) | (unique, 0x22f00, 4) | inferred |
| 479 | 0x33d378 | (unique, 0x10000635, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000635, 4) | (register, 0x4040, 4) | inferred |
| 480 | 0x33d37c | (register, 0x5100, 4) = phi((unique, 0x1000054d, 4), (unique, 0x10000551, 4), (unique, 0x10000555, 4), (unique, 0x10000559, 4), (unique, 0x1000055d, 4), (unique, 0x10000561, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x1000054d, 4), (unique, 0x10000551, 4), (unique, 0x100005... | inferred |
| 481 | 0x33d398 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 482 | 0x33d398 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 483 | 0x33d398 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 484 | 0x33d398 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 485 | 0x33d398 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 486 | 0x33d398 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 487 | 0x33d398 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 488 | 0x33d398 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 489 | 0x33d398 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 490 | 0x33d398 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x33cf70\n0x33cfcc"]
    BB1["Block 1\n0x33d1a8\n0x33d1b4"]
    BB2["Block 2\n0x33d1b8\n0x33d1c0"]
    BB3["Block 3\n0x33d1c4\n0x33d1f8"]
    BB4["Block 4\n0x33d1fc\n0x33d208"]
    BB5["Block 5\n0x33d20c\n0x33d25c"]
    BB6["Block 6\n0x33d274\n0x33d278"]
    BB7["Block 7\n0x33d37c\n0x33d398"]
    BB8["Block 8\n0x33d260\n0x33d268"]
    BB9["Block 9\n0x33d27c\n0x33d28c"]
    BB10["Block 10\n0x33d0bc\n0x33d0c8"]
    BB11["Block 11\n0x33d0cc\n0x33d0d4"]
    BB12["Block 12\n0x33d0d8\n0x33d10c"]
    BB13["Block 13\n0x33d110\n0x33d11c"]
    BB14["Block 14\n0x33d120\n0x33d170"]
    BB15["Block 15\n0x33d188\n0x33d18c"]
    BB16["Block 16\n0x33d37c\n0x33d398"]
    BB17["Block 17\n0x33d174\n0x33d17c"]
    BB18["Block 18\n0x33d190\n0x33d1a0"]
    BB19["Block 19\n0x33d294\n0x33d2a0"]
    BB20["Block 20\n0x33d2a4\n0x33d2ac"]
    BB21["Block 21\n0x33d2b0\n0x33d2e4"]
    BB22["Block 22\n0x33d2e8\n0x33d2f4"]
    BB23["Block 23\n0x33d2f8\n0x33d348"]
    BB24["Block 24\n0x33d360\n0x33d364"]
    BB25["Block 25\n0x33d37c\n0x33d398"]
    BB26["Block 26\n0x33d34c\n0x33d354"]
    BB27["Block 27\n0x33d368\n0x33d378"]
    BB28["Block 28\n0x33cfd0\n0x33cfd8"]
    BB29["Block 29\n0x33cfdc\n0x33cfe8"]
    BB30["Block 30\n0x33cfec\n0x33d020"]
    BB31["Block 31\n0x33d024\n0x33d030"]
    BB32["Block 32\n0x33d034\n0x33d084"]
    BB33["Block 33\n0x33d09c\n0x33d0a0"]
    BB34["Block 34\n0x33d37c\n0x33d398"]
    BB35["Block 35\n0x33d088\n0x33d090"]
    BB36["Block 36\n0x33d0a4\n0x33d0b4"]
    BB37["Block 37\n0x33d37c\n0x33d398"]
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB37
    BB1 -->|"branch false"| BB37
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB37
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB37
    BB9 -->|"branch true"| BB3
    BB10 -->|"branch false"| BB37
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB37
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB37
    BB18 -->|"branch true"| BB12
    BB19 -->|"branch false"| BB37
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB37
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB37
    BB27 -->|"branch true"| BB21
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB37
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33cf70 | 0x33cfcc | 0 | 5 |
| 1 | 0x33d1a8 | 0x33d1b4 | 1 | 2 |
| 2 | 0x33d1b8 | 0x33d1c0 | 1 | 1 |
| 3 | 0x33d1c4 | 0x33d1f8 | 2 | 2 |
| 4 | 0x33d1fc | 0x33d208 | 1 | 2 |
| 5 | 0x33d20c | 0x33d25c | 1 | 2 |
| 6 | 0x33d274 | 0x33d278 | 1 | 2 |
| 7 | 0x33d37c | 0x33d398 | 1 | 0 |
| 8 | 0x33d260 | 0x33d268 | 1 | 1 |
| 9 | 0x33d27c | 0x33d28c | 4 | 2 |
| 10 | 0x33d0bc | 0x33d0c8 | 1 | 2 |
| 11 | 0x33d0cc | 0x33d0d4 | 1 | 1 |
| 12 | 0x33d0d8 | 0x33d10c | 2 | 2 |
| 13 | 0x33d110 | 0x33d11c | 1 | 2 |
| 14 | 0x33d120 | 0x33d170 | 1 | 2 |
| 15 | 0x33d188 | 0x33d18c | 1 | 2 |
| 16 | 0x33d37c | 0x33d398 | 1 | 0 |
| 17 | 0x33d174 | 0x33d17c | 1 | 1 |
| 18 | 0x33d190 | 0x33d1a0 | 4 | 2 |
| 19 | 0x33d294 | 0x33d2a0 | 1 | 2 |
| 20 | 0x33d2a4 | 0x33d2ac | 1 | 1 |
| 21 | 0x33d2b0 | 0x33d2e4 | 2 | 2 |
| 22 | 0x33d2e8 | 0x33d2f4 | 1 | 2 |
| 23 | 0x33d2f8 | 0x33d348 | 1 | 2 |
| 24 | 0x33d360 | 0x33d364 | 1 | 2 |
| 25 | 0x33d37c | 0x33d398 | 1 | 0 |
| 26 | 0x33d34c | 0x33d354 | 1 | 1 |
| 27 | 0x33d368 | 0x33d378 | 4 | 2 |
| 28 | 0x33cfd0 | 0x33cfd8 | 1 | 2 |
| 29 | 0x33cfdc | 0x33cfe8 | 1 | 1 |
| 30 | 0x33cfec | 0x33d020 | 2 | 2 |
| 31 | 0x33d024 | 0x33d030 | 1 | 2 |
| 32 | 0x33d034 | 0x33d084 | 1 | 2 |
| 33 | 0x33d09c | 0x33d0a0 | 1 | 2 |
| 34 | 0x33d37c | 0x33d398 | 1 | 0 |
| 35 | 0x33d088 | 0x33d090 | 1 | 1 |
| 36 | 0x33d0a4 | 0x33d0b4 | 4 | 2 |
| 37 | 0x33d37c | 0x33d398 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x33cf70\n0x33cfbb"]
    BB1["Block 1\n0x33cfbc\n0x33cfcb"]
    BB2["Block 2\n0x33cfcc\n0x33cfcf"]
    BB3["Block 3\n0x33cfd0\n0x33cfdb"]
    BB4["Block 4\n0x33cfdc\n0x33cfeb"]
    BB5["Block 5\n0x33cfec\n0x33d023"]
    BB6["Block 6\n0x33d024\n0x33d033"]
    BB7["Block 7\n0x33d034\n0x33d087"]
    BB8["Block 8\n0x33d088\n0x33d093"]
    BB9["Block 9\n0x33d094\n0x33d09b"]
    BB10["Block 10\n0x33d09c\n0x33d0a3"]
    BB11["Block 11\n0x33d0a4\n0x33d0b7"]
    BB12["Block 12\n0x33d0b8\n0x33d0bb"]
    BB13["Block 13\n0x33d0bc\n0x33d0cb"]
    BB14["Block 14\n0x33d0cc\n0x33d0d7"]
    BB15["Block 15\n0x33d0d8\n0x33d10f"]
    BB16["Block 16\n0x33d110\n0x33d11f"]
    BB17["Block 17\n0x33d120\n0x33d173"]
    BB18["Block 18\n0x33d174\n0x33d17f"]
    BB19["Block 19\n0x33d180\n0x33d187"]
    BB20["Block 20\n0x33d188\n0x33d18f"]
    BB21["Block 21\n0x33d190\n0x33d1a3"]
    BB22["Block 22\n0x33d1a4\n0x33d1a7"]
    BB23["Block 23\n0x33d1a8\n0x33d1b7"]
    BB24["Block 24\n0x33d1b8\n0x33d1c3"]
    BB25["Block 25\n0x33d1c4\n0x33d1fb"]
    BB26["Block 26\n0x33d1fc\n0x33d20b"]
    BB27["Block 27\n0x33d20c\n0x33d25f"]
    BB28["Block 28\n0x33d260\n0x33d26b"]
    BB29["Block 29\n0x33d26c\n0x33d273"]
    BB30["Block 30\n0x33d274\n0x33d27b"]
    BB31["Block 31\n0x33d27c\n0x33d28f"]
    BB32["Block 32\n0x33d290\n0x33d293"]
    BB33["Block 33\n0x33d294\n0x33d2a3"]
    BB34["Block 34\n0x33d2a4\n0x33d2af"]
    BB35["Block 35\n0x33d2b0\n0x33d2e7"]
    BB36["Block 36\n0x33d2e8\n0x33d2f7"]
    BB37["Block 37\n0x33d2f8\n0x33d34b"]
    BB38["Block 38\n0x33d34c\n0x33d357"]
    BB39["Block 39\n0x33d358\n0x33d35f"]
    BB40["Block 40\n0x33d360\n0x33d367"]
    BB41["Block 41\n0x33d368\n0x33d37b"]
    BB42["Block 42\n0x33d37c\n0x33d39b"]
    BB0 -->|"CONDITIONAL JUMP"| BB42
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB33
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB23
    BB3 -->|"CONDITIONAL JUMP"| BB42
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"CONDITIONAL JUMP"| BB42
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB42
    BB13 -->|"CONDITIONAL JUMP"| BB42
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"CONDITIONAL JUMP"| BB42
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB15
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB42
    BB23 -->|"CONDITIONAL JUMP"| BB42
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"CONDITIONAL JUMP"| BB42
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB25
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB42
    BB33 -->|"CONDITIONAL JUMP"| BB42
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB41
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB35
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33cf70 | 0x33cfbb | 19 |
| 1 | 0x33cfbc | 0x33cfcb | 4 |
| 2 | 0x33cfcc | 0x33cfcf | 1 |
| 3 | 0x33cfd0 | 0x33cfdb | 3 |
| 4 | 0x33cfdc | 0x33cfeb | 4 |
| 5 | 0x33cfec | 0x33d023 | 14 |
| 6 | 0x33d024 | 0x33d033 | 4 |
| 7 | 0x33d034 | 0x33d087 | 21 |
| 8 | 0x33d088 | 0x33d093 | 3 |
| 9 | 0x33d094 | 0x33d09b | 2 |
| 10 | 0x33d09c | 0x33d0a3 | 2 |
| 11 | 0x33d0a4 | 0x33d0b7 | 5 |
| 12 | 0x33d0b8 | 0x33d0bb | 1 |
| 13 | 0x33d0bc | 0x33d0cb | 4 |
| 14 | 0x33d0cc | 0x33d0d7 | 3 |
| 15 | 0x33d0d8 | 0x33d10f | 14 |
| 16 | 0x33d110 | 0x33d11f | 4 |
| 17 | 0x33d120 | 0x33d173 | 21 |
| 18 | 0x33d174 | 0x33d17f | 3 |
| 19 | 0x33d180 | 0x33d187 | 2 |
| 20 | 0x33d188 | 0x33d18f | 2 |
| 21 | 0x33d190 | 0x33d1a3 | 5 |
| 22 | 0x33d1a4 | 0x33d1a7 | 1 |
| 23 | 0x33d1a8 | 0x33d1b7 | 4 |
| 24 | 0x33d1b8 | 0x33d1c3 | 3 |
| 25 | 0x33d1c4 | 0x33d1fb | 14 |
| 26 | 0x33d1fc | 0x33d20b | 4 |
| 27 | 0x33d20c | 0x33d25f | 21 |
| 28 | 0x33d260 | 0x33d26b | 3 |
| 29 | 0x33d26c | 0x33d273 | 2 |
| 30 | 0x33d274 | 0x33d27b | 2 |
| 31 | 0x33d27c | 0x33d28f | 5 |
| 32 | 0x33d290 | 0x33d293 | 1 |
| 33 | 0x33d294 | 0x33d2a3 | 4 |
| 34 | 0x33d2a4 | 0x33d2af | 3 |
| 35 | 0x33d2b0 | 0x33d2e7 | 14 |
| 36 | 0x33d2e8 | 0x33d2f7 | 4 |
| 37 | 0x33d2f8 | 0x33d34b | 21 |
| 38 | 0x33d34c | 0x33d357 | 3 |
| 39 | 0x33d358 | 0x33d35f | 2 |
| 40 | 0x33d360 | 0x33d367 | 2 |
| 41 | 0x33d368 | 0x33d37b | 5 |
| 42 | 0x33d37c | 0x33d39b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 8 |
| 3 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 17 |
| 12 | 18 |
| 0 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 26 |
| 21 | 27 |
| 0 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 35 |
| 30 | 36 |
| 0 | 37 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 28, 19, 10, 1, 37 | out_edges=5 |
| jump_table_candidate | 0 | 0x33cfcc | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | root | OctNode * |
| parameter | cube | box * |
| parameter | dir | typedef RwInt32 sdword |
| parameter | cut | RwInt32 * |
| parameter | whole | LeafNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x33d53c, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x33d53c, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x33d53c, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x33d53c, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    nMaximize["nMaximize"]
    _rwPalQuantResolvePalette_caller["_rwPalQuantResolvePalette"]
    _rwPalQuantResolvePalette_caller --> nMaximize
    addvolume_callee["addvolume"]
    nMaximize -->|"call"| addvolume_callee
    addvolume_callee["addvolume"]
    nMaximize -->|"call"| addvolume_callee
    addvolume_callee["addvolume"]
    nMaximize -->|"call"| addvolume_callee
    addvolume_callee["addvolume"]
    nMaximize -->|"call"| addvolume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPalQuantResolvePalette` | `—` | `0x33c0d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `addvolume` | `—` | `0x33d53c` | `0x33d014` | No | No |  |
| `addvolume` | `—` | `0x33d53c` | `0x33d100` | No | No |  |
| `addvolume` | `—` | `0x33d53c` | `0x33d1ec` | No | No |  |
| `addvolume` | `—` | `0x33d53c` | `0x33d2d8` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866e48` | — | — | INDIRECTION | No | Yes |
| `0x8882e0` | — | — | DATA | No | Yes |
| `0x33c228` | _rwPalQuantResolvePalette | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c244` | _rwPalQuantResolvePalette | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c260` | _rwPalQuantResolvePalette | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c27c` | _rwPalQuantResolvePalette | — | UNCONDITIONAL_CALL | Yes | Yes |
