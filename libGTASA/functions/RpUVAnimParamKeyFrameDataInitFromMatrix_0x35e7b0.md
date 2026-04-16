# Function: `RpUVAnimParamKeyFrameDataInitFromMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e7b0` |
| **Signature** | `RpUVAnimParamKeyFrameData * RpUVAnimParamKeyFrameDataInitFromMatrix(RpUVAnimParamKeyFrameData * data, RwMatrix * matrix)` |
| **Return Type** | `RpUVAnimParamKeyFrameData *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x35e7b0` .. `0x35e89f` |

## Function Metadata

**Comment:**

param.cpp:313
DWARF DIE: 9825b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e7b0
 * Signature: RpUVAnimParamKeyFrameData * RpUVAnimParamKeyFrameDataInitFromMatrix(RpUVAnimParamKeyFrameData * data, RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: RwMatrixTranslate @ 0x3202d0 | (global)
 * CALLEE: RwMatrixRotate @ 0x31a630 | (global)
 * TYPE: RpUVAnimParamKeyFrameData * | RpUVAnimParamKeyFrameData
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: float | float
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* param.cpp:313
   DWARF DIE: 9825b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpUVAnimParamKeyFrameData *
RpUVAnimParamKeyFrameDataInitFromMatrix(RpUVAnimParamKeyFrameData *data,RwMatrix *matrix)

{
  float fVar1;
  RwV3d local_70;
  RwMatrix local_60;
  
                    /* Unresolved local var: RwMatrix m@[???] */
  local_60._56_8_ = *(undefined8 *)&(matrix->pos).z;
  local_60.pos.x = (matrix->pos).x;
  local_60.pos.y = (matrix->pos).y;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwReal c@[???]
                       Unresolved local var: RwReal a@[???]
                       Unresolved local var: RwV3d ZAxis@[???] */
  local_60._40_8_ = *(undefined8 *)&(matrix->at).z;
  local_60.at.x = (matrix->at).x;
  local_60.at.y = (matrix->at).y;
  local_60._24_8_ = *(undefined8 *)&(matrix->up).z;
  local_60.up.x = (matrix->up).x;
  local_60.up.y = (matrix->up).y;
  local_60._8_8_ = *(undefined8 *)&(matrix->right).z;
  local_60.right.x = (matrix->right).x;
  local_60.right.y = (matrix->right).y;
  local_70.x = 0.0;
  local_70.y = 0.0;
  local_70.z = 1.0;
  fVar1 = atan2f(-local_60.up.x,local_60.right.x);
  data->theta = fVar1;
  RwMatrixTranslate(&local_60,&rpUVAnimPivot,rwCOMBINEPOSTCONCAT);
  RwMatrixRotate(&local_60,&local_70,(data->theta / 3.1415927) * -180.0,rwCOMBINEPOSTCONCAT);
  RwMatrixTranslate(&local_60,&rpUVAnimInvPivot,rwCOMBINEPOSTCONCAT);
  data->s0 = local_60.right.x;
  data->skew = local_60.right.y;
  data->s1 = local_60.up.y;
  data->x = local_60.pos.x;
  data->y = local_60.pos.y;
  return data;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e7b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x35e7c0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 2 | `0x35e7c0` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35e7c0` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x35e7c0` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x35e7c0` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x35e7c0` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x35e7c0` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x35e7c0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 9 | `0x35e7c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8)` | Load value from memory address |
| 10 | `0x35e7c0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8)` | Load value from memory address |
| 11 | `0x35e7c0` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 12 | `0x35e7d4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8)` | Load value from memory address |
| 13 | `0x35e7d4` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x35e7d4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x35e7d4` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x35e7d4` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x35e7d4` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x35e7d4` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x35e7d4` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 20 | `0x35e7d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8)` | Load value from memory address |
| 21 | `0x35e7d4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 22 | `0x35e7d4` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 23 | `0x35e7e4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8)` | Load value from memory address |
| 24 | `0x35e7e4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x35e7e4` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x35e7e4` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x35e7e4` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x35e7e4` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x35e7e4` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x35e7e4` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 31 | `0x35e7e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 32 | `0x35e7e4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8)` | Load value from memory address |
| 33 | `0x35e7e4` | **CAST** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 34 | `0x35e7ec` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8)` | Load value from memory address |
| 35 | `0x35e7ec` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x35e7ec` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x35e7ec` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x35e7ec` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x35e7ec` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x35e7ec` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x35e7ec` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 42 | `0x35e7ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8)` | Load value from memory address |
| 43 | `0x35e7ec` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 44 | `0x35e7ec` | **CAST** | `(unique, 0x100001ec, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 45 | `0x35e7f0` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 46 | `0x35e7f0` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x35e7f0` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x35e7f4` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 49 | `0x35e804` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 50 | `0x35e808` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5000, 4)` | Direct function call |
| 51 | `0x35e808` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x35e808` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x35e808` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5000, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x35e808` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x5008, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x35e808` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x5000, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x35e808` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x5008, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x35e808` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x5000, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x35e808` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x5008, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x35e808` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x5000, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x35e808` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x5008, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x35e80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 62 | `0x35e80c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x35e818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x35e820` | **CALL** | `` | `(ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x1000006c, 8), (c...` | Direct function call |
| 65 | `0x35e820` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x35e820` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x35e820` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x35e820` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x35e820` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x35e820` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x35e820` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x35e820` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x35e820` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x35e820` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x35e820` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x810b08, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x35e828` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 77 | `0x35e828` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x35e838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x35e83c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 80 | `0x35e844` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc3340000, 4)` | Floating-point multiplication |
| 81 | `0x35e84c` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 82 | `0x35e84c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x35e84c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x35e84c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x35e84c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x35e84c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x35e84c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x35e84c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x35e84c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x35e84c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x35e84c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x35e858` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x35e860` | **CALL** | `` | `(ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x10000074, 8), (c...` | Direct function call |
| 94 | `0x35e860` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x35e860` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x35e860` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x35e860` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x35e860` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x35e860` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x35e860` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x35e860` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x35e860` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x35e860` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x35e860` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0x810b14, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x35e864` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x35e868` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 107 | `0x35e86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4)` | Store value to memory address |
| 108 | `0x35e86c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x35e870` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x35e874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 111 | `0x35e874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x35e878` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x35e87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4)` | Store value to memory address |
| 114 | `0x35e87c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x35e880` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x35e884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd0, 4)` | Store value to memory address |
| 117 | `0x35e884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x35e888` | **SUBPIECE** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x35e88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd4, 4)` | Store value to memory address |
| 120 | `0x35e88c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x35e89c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4000, 8) | ? | — | 149 | 452 | 303 |
| local_60 | (register, 0x5000, 8) | ? | — | 408 | 461 | 53 |
| local_60 | (stack, 0xffffffffffffffd0, 8) | ? | — | 408 | 409 | 1 |
| local_60 | (stack, 0xffffffffffffffd0, 8) | ? | — | 409 | 410 | 1 |
| local_60 | (stack, 0xffffffffffffffd0, 8) | ? | — | 410 | 411 | 1 |
| local_60 | (stack, 0xffffffffffffffd0, 8) | ? | — | 406 | 411 | 5 |
| matrix | (register, 0x4008, 8) | ? | — | 432 | 480 | 48 |
| fVar1 | (register, 0x5000, 4) | ? | — | 76 | 78 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 369 | 485 | 116 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 369 | 370 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 370 | 371 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 371 | 372 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 372 | 372 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | RpUVAnimParamKeyFrameData * | 1 |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| data | RpUVAnimParamKeyFrameData * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 13 | Edges: 42

## Decompiler AST

Nodes: 246 | Edges: 245

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e7b0 | — |
| stmt_0 | StmtNode | assignment | 0x35e7b0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x35e7c0 | 1 |
| expr_3 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35e7c0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35e7c0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35e7c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000154, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35e7c0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35e7c0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000164, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35e7c0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35e7c0 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x35e7c0 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000015c, 8) | — | — |
| stmt_20 | StmtNode | load | 0x35e7c0 | 10 |
| expr_21 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000016c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35e7c0 | 11 |
| expr_23 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x10000024, 8) | — | — |
| stmt_24 | StmtNode | load | 0x35e7d4 | 12 |
| expr_25 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100001dc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35e7d4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35e7d4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35e7d4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000174, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35e7d4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35e7d4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000184, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35e7d4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35e7d4 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | load | 0x35e7d4 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000017c, 8) | — | — |
| stmt_42 | StmtNode | load | 0x35e7d4 | 21 |
| expr_43 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35e7d4 | 22 |
| expr_45 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_46 | StmtNode | load | 0x35e7e4 | 23 |
| expr_47 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100001e4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35e7e4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35e7e4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000034, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35e7e4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000194, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35e7e4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35e7e4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35e7e4 | 29 |
| expr_59 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35e7e4 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | load | 0x35e7e4 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_64 | StmtNode | load | 0x35e7e4 | 32 |
| expr_65 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100001ac, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35e7e4 | 33 |
| expr_67 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000034, 8) | — | — |
| stmt_68 | StmtNode | load | 0x35e7ec | 34 |
| expr_69 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100001ec, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35e7ec | 35 |
| expr_71 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35e7ec | 36 |
| expr_73 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35e7ec | 37 |
| expr_75 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35e7ec | 38 |
| expr_77 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35e7ec | 39 |
| expr_79 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35e7ec | 40 |
| expr_81 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35e7ec | 41 |
| expr_83 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | load | 0x35e7ec | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001bc, 8) | — | — |
| stmt_86 | StmtNode | load | 0x35e7ec | 43 |
| expr_87 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35e7ec | 44 |
| expr_89 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35e7f0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x35e7f0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x35e7f0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x35e7f4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x3f800000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x35e804 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | call | 0x35e808 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x35e808 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x4c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35e808 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x4c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35e808 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x5000, 8), (const, 0x4c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x35e808 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x5008, 8), (const, 0x4c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x35e808 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x5000, 8), (const, 0x4c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x35e808 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x5008, 8), (const, 0x4c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x35e808 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x5000, 8), (const, 0x4c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x35e808 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x5008, 8), (const, 0x4c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x35e808 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x5000, 8), (const, 0x4c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x35e808 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x5008, 8), (const, 0x4c, 4) | — | — |
| stmt_122 | StmtNode | store | 0x35e80c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x35e80c | 62 |
| expr_125 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35e818 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_128 | StmtNode | call | 0x35e820 | 64 |
| expr_129 | ExprNode | None (ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x1000006c, 8), (cons... | — | — |
| stmt_130 | StmtNode | assignment | 0x35e820 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x5b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35e820 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35e820 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x5b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x35e820 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x35e820 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x5b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x35e820 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x35e820 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x5b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x35e820 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x35e820 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x35e820 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x35e820 | 75 |
| expr_151 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0x810b08, 8) | — | — |
| stmt_152 | StmtNode | load | 0x35e828 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x35e828 | 77 |
| expr_155 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x35e838 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35e83c | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x35e844 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc3340000, 4) | — | — |
| stmt_162 | StmtNode | call | 0x35e84c | 81 |
| expr_163 | ExprNode | None (ram, 0x31a630, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_164 | StmtNode | assignment | 0x35e84c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x84, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x35e84c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x84, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x35e84c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x84, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x35e84c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x84, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x35e84c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x84, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x35e84c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x84, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x35e84c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x84, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x35e84c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x84, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x35e84c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x84, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x35e84c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x84, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x35e858 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_186 | StmtNode | call | 0x35e860 | 93 |
| expr_187 | ExprNode | None (ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x10000074, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x35e860 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x91, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x35e860 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x91, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x35e860 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x91, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x35e860 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x91, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x35e860 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x91, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x35e860 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x91, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x35e860 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x91, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x35e860 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x91, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x35e860 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x91, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x35e860 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x91, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x35e860 | 104 |
| expr_209 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0x810b14, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x35e864 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x35e868 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | store | 0x35e86c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x35e86c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x35e870 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | store | 0x35e874 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x35e874 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x35e878 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | store | 0x35e87c | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x35e87c | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x35e880 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | store | 0x35e884 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x35e884 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x35e888 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | store | 0x35e88c | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x35e88c | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_242 | StmtNode | return | 0x35e89c | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e7b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x35e7c0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 2 | 0x35e7c0 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000008c, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 3 | 0x35e7c0 | (unique, 0x10000024, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0x10000024, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 4 | 0x35e7c0 | (unique, 0x10000154, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000154, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 5 | 0x35e7c0 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 6 | 0x35e7c0 | (unique, 0x10000164, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000164, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 7 | 0x35e7c0 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x4, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x4, 8) | inferred |
| 8 | 0x35e7c0 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x35e7c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000015c, 8) | exact |
| 10 | 0x35e7c0 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000016c, 8) | exact |
| 11 | 0x35e7c0 | (unique, 0x100001d4, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x100001d4, 8) | (unique, 0x10000024, 8) | inferred |
| 12 | 0x35e7d4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100001dc, 8) | exact |
| 13 | 0x35e7d4 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 14 | 0x35e7d4 | (unique, 0x1000002c, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0x1000002c, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 15 | 0x35e7d4 | (unique, 0x10000174, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000174, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 16 | 0x35e7d4 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 17 | 0x35e7d4 | (unique, 0x10000184, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000184, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 18 | 0x35e7d4 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x4, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0x4, 8) | inferred |
| 19 | 0x35e7d4 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x35e7d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000017c, 8) | exact |
| 21 | 0x35e7d4 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 22 | 0x35e7d4 | (unique, 0x100001dc, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x100001dc, 8) | (unique, 0x1000002c, 8) | inferred |
| 23 | 0x35e7e4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100001e4, 8) | exact |
| 24 | 0x35e7e4 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000bc, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 25 | 0x35e7e4 | (unique, 0x10000034, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0x10000034, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 26 | 0x35e7e4 | (unique, 0x10000194, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000194, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 27 | 0x35e7e4 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 28 | 0x35e7e4 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001a4, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 29 | 0x35e7e4 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x4, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0x4, 8) | inferred |
| 30 | 0x35e7e4 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x35e7e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 32 | 0x35e7e4 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100001ac, 8) | exact |
| 33 | 0x35e7e4 | (unique, 0x100001e4, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000034, 8) | inferred |
| 34 | 0x35e7ec | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100001ec, 8) | exact |
| 35 | 0x35e7ec | (unique, 0x100000d4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x35e7ec | (unique, 0x1000003c, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0x1000003c, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 37 | 0x35e7ec | (unique, 0x100001b4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x35e7ec | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 39 | 0x35e7ec | (unique, 0x100001c4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x35e7ec | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x4, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x4, 8) | inferred |
| 41 | 0x35e7ec | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x35e7ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001bc, 8) | exact |
| 43 | 0x35e7ec | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 44 | 0x35e7ec | (unique, 0x100001ec, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x100001ec, 8) | (unique, 0x1000003c, 8) | inferred |
| 45 | 0x35e7f0 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 46 | 0x35e7f0 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x35e7f0 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x35e7f4 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x3f800000, 4) | inferred |
| 49 | 0x35e804 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 50 | 0x35e808 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x35e808 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x4c, 4) | inferred |
| 52 | 0x35e808 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x4c, 4) | inferred |
| 53 | 0x35e808 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x5000, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x5000, 8), (const, 0x4c, 4) | inferred |
| 54 | 0x35e808 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x5008, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x5008, 8), (const, 0x4c, 4) | inferred |
| 55 | 0x35e808 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x5000, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x5000, 8), (const, 0x4c, 4) | inferred |
| 56 | 0x35e808 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x5008, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x5008, 8), (const, 0x4c, 4) | inferred |
| 57 | 0x35e808 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x5000, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x5000, 8), (const, 0x4c, 4) | inferred |
| 58 | 0x35e808 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x5008, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x5008, 8), (const, 0x4c, 4) | inferred |
| 59 | 0x35e808 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x5000, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x5000, 8), (const, 0x4c, 4) | inferred |
| 60 | 0x35e808 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x5008, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x5008, 8), (const, 0x4c, 4) | inferred |
| 61 | 0x35e80c | *((unique, 0x100000e4, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (register, 0x5000, 4) | exact |
| 62 | 0x35e80c | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x35e818 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 64 | 0x35e820 | (ram, 0x3202d0, 8)((unique, 0x23700, 8), (unique, 0x1000006c, 8), (const, 0x2, 4)) |  | (ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x1000006c, 8), ... | inferred |
| 65 | 0x35e820 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x5b, 4) | inferred |
| 66 | 0x35e820 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5b, 4) | inferred |
| 67 | 0x35e820 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x5b, 4) | inferred |
| 68 | 0x35e820 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5b, 4) | inferred |
| 69 | 0x35e820 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x5b, 4) | inferred |
| 70 | 0x35e820 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4) | inferred |
| 71 | 0x35e820 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x5b, 4) | inferred |
| 72 | 0x35e820 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4) | inferred |
| 73 | 0x35e820 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4) | inferred |
| 74 | 0x35e820 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4) | inferred |
| 75 | 0x35e820 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x810b08, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x810b08, 8) | inferred |
| 76 | 0x35e828 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 77 | 0x35e828 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x35e838 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 79 | 0x35e83c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 80 | 0x35e844 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xc3340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc3340000, 4) | inferred |
| 81 | 0x35e84c | (ram, 0x31a630, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x5000, 4), (const, 0x2, 4)) |  | (ram, 0x31a630, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 82 | 0x35e84c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x84, 4) | inferred |
| 83 | 0x35e84c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x84, 4) | inferred |
| 84 | 0x35e84c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x84, 4) | inferred |
| 85 | 0x35e84c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x84, 4) | inferred |
| 86 | 0x35e84c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x84, 4) | inferred |
| 87 | 0x35e84c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x84, 4) | inferred |
| 88 | 0x35e84c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x84, 4) | inferred |
| 89 | 0x35e84c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x84, 4) | inferred |
| 90 | 0x35e84c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x84, 4) | inferred |
| 91 | 0x35e84c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x84, 4) | inferred |
| 92 | 0x35e858 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 93 | 0x35e860 | (ram, 0x3202d0, 8)((unique, 0x23700, 8), (unique, 0x10000074, 8), (const, 0x2, 4)) |  | (ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x10000074, 8), ... | inferred |
| 94 | 0x35e860 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x91, 4) | inferred |
| 95 | 0x35e860 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x91, 4) | inferred |
| 96 | 0x35e860 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x91, 4) | inferred |
| 97 | 0x35e860 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x91, 4) | inferred |
| 98 | 0x35e860 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x91, 4) | inferred |
| 99 | 0x35e860 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x91, 4) | inferred |
| 100 | 0x35e860 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x91, 4) | inferred |
| 101 | 0x35e860 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x91, 4) | inferred |
| 102 | 0x35e860 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x91, 4) | inferred |
| 103 | 0x35e860 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x91, 4) | inferred |
| 104 | 0x35e860 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0x810b14, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0x810b14, 8) | inferred |
| 105 | 0x35e864 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 106 | 0x35e868 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 107 | 0x35e86c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | exact |
| 108 | 0x35e86c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 109 | 0x35e870 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | inferred |
| 110 | 0x35e874 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | exact |
| 111 | 0x35e874 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 112 | 0x35e878 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | inferred |
| 113 | 0x35e87c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4) | exact |
| 114 | 0x35e87c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 115 | 0x35e880 | (stack, 0xffffffffffffffd0, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x0, 8) | inferred |
| 116 | 0x35e884 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffd0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd0, 4) | exact |
| 117 | 0x35e884 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 118 | 0x35e888 | (stack, 0xffffffffffffffd4, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x4, 8) | inferred |
| 119 | 0x35e88c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffd4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd4, 4) | exact |
| 120 | 0x35e88c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 121 | 0x35e89c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e7b0\n0x35e89c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e7b0 | 0x35e89c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e7b0\n0x35e89f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e7b0 | 0x35e89f | 60 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | RpUVAnimParamKeyFrameData * |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| call_arg | callee: (ram, 0x3202d0, 8) |
| call_arg | callee: (ram, 0x31a630, 8) |
| call_arg | callee: (ram, 0x3202d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpUVAnimParamKeyFrameDataInitFromMatrix["RpUVAnimParamKeyFrameDataInitFromMatrix"]
    RpUVAnimParamKeyFrameDataInitFromMatrix_caller["RpUVAnimParamKeyFrameDataInitFromMatrix"]
    RpUVAnimParamKeyFrameDataInitFromMatrix_caller --> RpUVAnimParamKeyFrameDataInitFromMatrix
    atan2f_callee["atan2f"]
    RpUVAnimParamKeyFrameDataInitFromMatrix -->|"call"| atan2f_callee
    RwMatrixTranslate_callee["RwMatrixTranslate"]
    RpUVAnimParamKeyFrameDataInitFromMatrix -->|"call"| RwMatrixTranslate_callee
    RwMatrixRotate_callee["RwMatrixRotate"]
    RpUVAnimParamKeyFrameDataInitFromMatrix -->|"call"| RwMatrixRotate_callee
    RwMatrixTranslate_callee["RwMatrixTranslate"]
    RpUVAnimParamKeyFrameDataInitFromMatrix -->|"call"| RwMatrixTranslate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpUVAnimParamKeyFrameDataInitFromMatrix` | `—` | `0x32aae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x35e808` | No | Yes | atan2f |
| `RwMatrixTranslate` | `—` | `0x3202d0` | `0x35e820` | No | Yes | RwMatrixTranslate |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x35e84c` | No | Yes | RwMatrixRotate |
| `RwMatrixTranslate` | `—` | `0x3202d0` | `0x35e860` | No | Yes | RwMatrixTranslate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946620` | — | — | DATA | No | Yes |
| `0x32aaec` | RpUVAnimParamKeyFrameDataInitFromMatrix | — | COMPUTED_CALL | Yes | Yes |
| `0x868110` | — | — | INDIRECTION | No | Yes |
| `0x88cec0` | — | — | DATA | No | Yes |
