# Function: `RotateVecIntoVec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536ea0` |
| **Signature** | `void RotateVecIntoVec(RwV3d * vecRes, RwV3d * vec, RwV3d * vecAlign)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x536ea0` .. `0x536fd7` |

## Function Metadata

**Comment:**

fxEmitter.cpp:255
DWARF DIE: 76eed1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x536ea0
 * Signature: void RotateVecIntoVec(RwV3d * vecRes, RwV3d * vec, RwV3d * vecAlign)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dNormalize @ 0x32e070 | (global)
 * CALLEE: FxRwMatrixCreate @ 0x31bc50 | FxManager_c
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: RwV3dTransformVectors @ 0x31b2c0 | (global)
 * CALLEE: FxRwMatrixDestroy @ 0x31bc60 | FxManager_c
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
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

/* fxEmitter.cpp:255
   DWARF DIE: 76eed1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RotateVecIntoVec(RwV3d *vecRes,RwV3d *vec,RwV3d *vecAlign)

{
  RwReal RVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  RwMatrix *matrix;
  float fVar5;
  float fVar6;
  float fVar7;
  RwV3d local_60;
  
                    /* Unresolved local var: RwV3d vecTest@[???]
                       Unresolved local var: RwV3d vecOrth1@[???]
                       Unresolved local var: RwV3d vecOrth2@[???]
                       Unresolved local var: RwMatrix * pMat@[???] */
  local_60.x = vecAlign->y * 0.7071 - vecAlign->z * 0.5657;
  local_60.z = vecAlign->x * 0.5657 - vecAlign->y * 0.4243;
  local_60.y = vecAlign->z * 0.4243 - vecAlign->x * 0.7071;
  RwV3dNormalize(&local_60,&local_60);
  fVar5 = vecAlign->z * local_60.y;
  fVar6 = local_60.z * vecAlign->x;
  fVar7 = vecAlign->y * local_60.x;
  fVar2 = vecAlign->y * local_60.z;
  fVar3 = vecAlign->z * local_60.x;
  fVar4 = local_60.y * vecAlign->x;
  matrix = FxManager_c::FxRwMatrixCreate(&g_fxMan);
  (matrix->right).x = local_60.x;
  (matrix->right).y = local_60.y;
  (matrix->right).z = local_60.z;
  (matrix->up).x = vecAlign->x;
  (matrix->up).y = vecAlign->y;
  RVar1 = vecAlign->z;
  (matrix->at).x = fVar2 - fVar5;
  (matrix->at).y = fVar3 - fVar6;
  (matrix->at).z = fVar4 - fVar7;
  (matrix->pos).x = 0.0;
  (matrix->up).z = RVar1;
  (matrix->pos).y = 0.0;
  (matrix->pos).z = 0.0;
  RwMatrixUpdate(matrix);
  RwV3dTransformVectors(vecRes,vec,1,matrix);
  FxManager_c::FxRwMatrixDestroy(&g_fxMan,matrix);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x536ea0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x536ea0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x536ec8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x536ec8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x536ec8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x536ec8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x536edc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (const, 0x3f10d1b7, 4)` | Floating-point multiplication |
| 7 | `0x536ee4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x3f350481, 4)` | Floating-point multiplication |
| 8 | `0x536ee4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 9 | `0x536eec` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 10 | `0x536eec` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x536ef0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ed93dd9, 4)` | Floating-point multiplication |
| 12 | `0x536efc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (const, 0x3f350481, 4)` | Floating-point multiplication |
| 13 | `0x536f00` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (const, 0x3f10d1b7, 4)` | Floating-point multiplication |
| 14 | `0x536f00` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 15 | `0x536f04` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (const, 0x3ed93dd9, 4)` | Floating-point multiplication |
| 16 | `0x536f04` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 17 | `0x536f14` | **CALL** | `` | `(ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x8, 8)` | Direct function call |
| 18 | `0x536f14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x50a0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x536f14` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x536f14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x536f1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 22 | `0x536f1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x536f1c` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x536f1c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x536f20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x536f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x536f30` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 28 | `0x536f34` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 29 | `0x536f38` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 30 | `0x536f40` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| 31 | `0x536f40` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 32 | `0x536f44` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 33 | `0x536f44` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 34 | `0x536f48` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 35 | `0x536f48` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 36 | `0x536f4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc50, 8), (unique, 0x10000035, 8)` | Direct function call |
| 37 | `0x536f4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x536f4c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x536f4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x536f4c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x536f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000145, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 42 | `0x536f58` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x536f58` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x536f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 45 | `0x536f60` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x536f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x536f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 48 | `0x536f68` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x536f68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x536f6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 51 | `0x536f6c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x536f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 53 | `0x536f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x536f70` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x536f74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x536f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x536f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 58 | `0x536f78` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x536f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x536f7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x536f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x536f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8), (register, 0x5100, 4)` | Store value to memory address |
| 63 | `0x536f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 64 | `0x536f80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x536f80` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x536f80` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x536f80` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x536f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 69 | `0x536f84` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x536f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x536f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x536f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x536f88` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x536f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 75 | `0x536f8c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x536f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x536f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x536f90` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x536f90` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000185, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x536f90` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x536f90` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x536f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x536f94` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x4000, 8)` | Direct function call |
| 84 | `0x536f94` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x536f94` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x536f94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x536fa8` | **CALL** | `` | `(ram, 0x31b2c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 88 | `0x536fa8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x536fa8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x536fa8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x536fb4` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x1000003d, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x536fb4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x536fb4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x536fb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x536fb4` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x536fd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x50c0, 4) | ? | — | 158 | 175 | 17 |
| vecRes | (register, 0x4000, 8) | ? | — | 245 | 245 | 0 |
| fVar6 | (register, 0x50e0, 4) | ? | — | 163 | 181 | 18 |
| fVar4 | (unique, 0x199c00, 4) | ? | — | 186 | 187 | 1 |
| vecAlign | (register, 0x4010, 8) | ? | — | 726 | 743 | 17 |
| matrix | (register, 0x4000, 8) | ? | — | 193 | 766 | 573 |
| vec | (register, 0x4008, 8) | ? | — | 245 | 245 | 0 |
| fVar2 | (unique, 0x199c00, 4) | ? | — | 174 | 175 | 1 |
| fVar3 | (unique, 0x199c00, 4) | ? | — | 180 | 181 | 1 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 221 | 233 | 12 |
| local_60 | (register, 0x5000, 4) | ? | — | 100 | 665 | 565 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 163 | 666 | 503 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 209 | 667 | 458 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 667 | 668 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 668 | 669 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 669 | 669 | 0 |
| fVar7 | (register, 0x5200, 4) | ? | — | 168 | 187 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecRes | RwV3d * | 1 |
| vecAlign | RwV3d * | 1 |
| vec | RwV3d * | 1 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 55

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x536ea0 | — |
| stmt_0 | StmtNode | assignment | 0x536ea0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x536ea0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x536ec8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x536ec8 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x536ec8 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x536ec8 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x536edc | 6 |
| expr_13 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (const, 0x3f10d1b7, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x536ee4 | 7 |
| expr_15 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x3f350481, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x536ee4 | 8 |
| expr_17 | ExprNode | (register, 0x50a0, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x536eec | 9 |
| expr_19 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x536eec | 10 |
| expr_21 | ExprNode | (unique, 0x10000065, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x536ef0 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ed93dd9, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x536efc | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (const, 0x3f350481, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x536f00 | 13 |
| expr_27 | ExprNode | (unique, 0x199c00, 4) (register, 0x50a0, 4), (const, 0x3f10d1b7, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x536f00 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x536f04 | 15 |
| expr_31 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (const, 0x3ed93dd9, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x536f04 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_34 | StmtNode | call | 0x536f14 | 17 |
| expr_35 | ExprNode | None (ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x536f14 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x50a0, 4), (const, 0x76, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x536f14 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x76, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x536f14 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0x76, 4) | — | — |
| stmt_42 | StmtNode | load | 0x536f1c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_44 | StmtNode | load | 0x536f1c | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x536f1c | 23 |
| expr_47 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x536f1c | 24 |
| expr_49 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x536f20 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x536f20 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x536f30 | 27 |
| expr_55 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x536f34 | 28 |
| expr_57 | ExprNode | (register, 0x50e0, 4) (stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x536f38 | 29 |
| expr_59 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x536f40 | 30 |
| expr_61 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x536f40 | 31 |
| expr_63 | ExprNode | (register, 0x5100, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x536f44 | 32 |
| expr_65 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x536f44 | 33 |
| expr_67 | ExprNode | (register, 0x5120, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x536f48 | 34 |
| expr_69 | ExprNode | (unique, 0x199c00, 4) (stack, 0xffffffffffffffa4, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x536f48 | 35 |
| expr_71 | ExprNode | (register, 0x5140, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_72 | StmtNode | call | 0x536f4c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x31bc50, 8), (unique, 0x10000035, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x536f4c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xc1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x536f4c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xc1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x536f4c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x536f4c | 40 |
| expr_81 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_82 | StmtNode | store | 0x536f58 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000145, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x536f58 | 42 |
| expr_85 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x536f58 | 43 |
| expr_87 | ExprNode | (unique, 0x10000145, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x536f60 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x536f60 | 45 |
| expr_91 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x536f60 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008d, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | store | 0x536f68 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x536f68 | 48 |
| expr_97 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x536f68 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009d, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x536f6c | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x536f6c | 51 |
| expr_103 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | store | 0x536f70 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bd, 8), (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x536f70 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x536f70 | 54 |
| expr_109 | ExprNode | (unique, 0x100000bd, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x536f74 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x536f74 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | store | 0x536f78 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x536f78 | 58 |
| expr_117 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x536f78 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cd, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x536f7c | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x536f7c | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | store | 0x536f80 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ed, 8), (register, 0x5100, 4) | — | — |
| stmt_126 | StmtNode | store | 0x536f80 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x536f80 | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x536f80 | 65 |
| expr_131 | ExprNode | (unique, 0x100000ed, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x536f80 | 66 |
| expr_133 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x536f80 | 67 |
| expr_135 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000f5, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | store | 0x536f84 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x536f84 | 69 |
| expr_139 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x536f84 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x536f88 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011d, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x536f88 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x536f88 | 73 |
| expr_147 | ExprNode | (unique, 0x1000011d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | store | 0x536f8c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x536f8c | 75 |
| expr_151 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x536f8c | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | store | 0x536f90 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x536f90 | 78 |
| expr_157 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x536f90 | 79 |
| expr_159 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000185, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x536f90 | 80 |
| expr_161 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x536f90 | 81 |
| expr_163 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000195, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | store | 0x536f90 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019d, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | call | 0x536f94 | 83 |
| expr_167 | ExprNode | None (ram, 0x325bf0, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x536f94 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xef, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x536f94 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xef, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x536f94 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xef, 4) | — | — |
| stmt_174 | StmtNode | call | 0x536fa8 | 87 |
| expr_175 | ExprNode | None (ram, 0x31b2c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_176 | StmtNode | assignment | 0x536fa8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xf5, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x536fa8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xf5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x536fa8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4) | — | — |
| stmt_182 | StmtNode | call | 0x536fb4 | 91 |
| expr_183 | ExprNode | None (ram, 0x31bc60, 8), (unique, 0x1000003d, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x536fb4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xf9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x536fb4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xf9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x536fb4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x536fb4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_192 | StmtNode | return | 0x536fd4 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x536ea0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x536ea0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x536ec8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x536ec8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x536ec8 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 5 | 0x536ec8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 6 | 0x536edc | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (const, 0x3f10d1b7, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (const, 0x3f10d1b7, 4) | inferred |
| 7 | 0x536ee4 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f350481, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x3f350481, 4) | inferred |
| 8 | 0x536ee4 | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 9 | 0x536eec | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 10 | 0x536eec | (unique, 0x10000065, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x536ef0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3ed93dd9, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ed93dd9, 4) | inferred |
| 12 | 0x536efc | (register, 0x5060, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f350481, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (const, 0x3f350481, 4) | inferred |
| 13 | 0x536f00 | (unique, 0x199c00, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f10d1b7, 4)) | (unique, 0x199c00, 4) | (register, 0x50a0, 4), (const, 0x3f10d1b7, 4) | inferred |
| 14 | 0x536f00 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x536f04 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (const, 0x3ed93dd9, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (const, 0x3ed93dd9, 4) | inferred |
| 16 | 0x536f04 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 17 | 0x536f14 | (ram, 0x32e070, 8)((register, 0x8, 8), (register, 0x8, 8)) |  | (ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x8, 8) | inferred |
| 18 | 0x536f14 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x50a0, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x50a0, 4), (const, 0x76, 4) | inferred |
| 19 | 0x536f14 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x76, 4) | inferred |
| 20 | 0x536f14 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x76, 4) | inferred |
| 21 | 0x536f1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 22 | 0x536f1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x536f1c | (unique, 0x1000006d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 24 | 0x536f1c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 25 | 0x536f20 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x536f20 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 27 | 0x536f30 | (register, 0x50c0, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 28 | 0x536f34 | (register, 0x50e0, 4) = float_mult((stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x536f38 | (register, 0x5200, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 30 | 0x536f40 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 31 | 0x536f40 | (register, 0x5100, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x5100, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 32 | 0x536f44 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffffa0, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 33 | 0x536f44 | (register, 0x5120, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x5120, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 34 | 0x536f48 | (unique, 0x199c00, 4) = float_mult((stack, 0xffffffffffffffa4, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (stack, 0xffffffffffffffa4, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x536f48 | (register, 0x5140, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x5140, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 36 | 0x536f4c | (register, 0x4000, 8) = (ram, 0x31bc50, 8)((unique, 0x10000035, 8)) | (register, 0x4000, 8) | (ram, 0x31bc50, 8), (unique, 0x10000035, 8) | inferred |
| 37 | 0x536f4c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xc1, 4) | inferred |
| 38 | 0x536f4c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xc1, 4) | inferred |
| 39 | 0x536f4c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc1, 4) | inferred |
| 40 | 0x536f4c | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 41 | 0x536f58 | *((unique, 0x10000145, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000145, 8), (stack, 0xfffffffffffff... | exact |
| 42 | 0x536f58 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x536f58 | (unique, 0x10000145, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 44 | 0x536f60 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | exact |
| 45 | 0x536f60 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x536f60 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008d, 8), (const, 0x4, 8) | inferred |
| 47 | 0x536f68 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 48 | 0x536f68 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x536f68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009d, 8), (const, 0x8, 8) | inferred |
| 50 | 0x536f6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 51 | 0x536f6c | (unique, 0x100000ad, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 52 | 0x536f70 | *((unique, 0x100000bd, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bd, 8), (unique, 0x48f00, 4) | exact |
| 53 | 0x536f70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x536f70 | (unique, 0x100000bd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x536f74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x536f74 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 57 | 0x536f78 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 58 | 0x536f78 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 59 | 0x536f78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cd, 8), (const, 0x4, 8) | inferred |
| 60 | 0x536f7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x536f7c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 62 | 0x536f80 | *((unique, 0x100000ed, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ed, 8), (register, 0x5100, 4) | exact |
| 63 | 0x536f80 | *((unique, 0x282500, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | exact |
| 64 | 0x536f80 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 65 | 0x536f80 | (unique, 0x100000ed, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 66 | 0x536f80 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 67 | 0x536f80 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000f5, 8), (const, 0x4, 8) | inferred |
| 68 | 0x536f84 | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 69 | 0x536f84 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x536f84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 71 | 0x536f88 | *((unique, 0x1000011d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011d, 8), (const, 0x0, 4) | exact |
| 72 | 0x536f88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 73 | 0x536f88 | (unique, 0x1000011d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x536f8c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 75 | 0x536f8c | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 76 | 0x536f8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 77 | 0x536f90 | *((unique, 0x1000018d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x0, 4) | exact |
| 78 | 0x536f90 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 79 | 0x536f90 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x4, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000185, 8), (const, 0x4, 8) | inferred |
| 80 | 0x536f90 | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 81 | 0x536f90 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x8, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000195, 8), (const, 0x8, 8) | inferred |
| 82 | 0x536f90 | *((unique, 0x1000019d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019d, 8), (const, 0x0, 4) | exact |
| 83 | 0x536f94 | (ram, 0x325bf0, 8)((register, 0x4000, 8)) |  | (ram, 0x325bf0, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x536f94 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xef, 4) | inferred |
| 85 | 0x536f94 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xef, 4) | inferred |
| 86 | 0x536f94 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xef, 4) | inferred |
| 87 | 0x536fa8 | (ram, 0x31b2c0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 4), (register, 0x4000, 8)) |  | (ram, 0x31b2c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 88 | 0x536fa8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xf5, 4) | inferred |
| 89 | 0x536fa8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xf5, 4) | inferred |
| 90 | 0x536fa8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4) | inferred |
| 91 | 0x536fb4 | (ram, 0x31bc60, 8)((unique, 0x1000003d, 8), (register, 0x4000, 8)) |  | (ram, 0x31bc60, 8), (unique, 0x1000003d, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x536fb4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xf9, 4) | inferred |
| 93 | 0x536fb4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xf9, 4) | inferred |
| 94 | 0x536fb4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4) | inferred |
| 95 | 0x536fb4 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 96 | 0x536fd4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x536ea0\n0x536fd4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536ea0 | 0x536fd4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x536ea0\n0x536fd7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x536ea0 | 0x536fd7 | 78 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecRes | RwV3d * |
| parameter | vecAlign | RwV3d * |
| parameter | vec | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e070, 8) |
| call_arg | callee: (ram, 0x31bc50, 8) |
| global_write | addr: (unique, 0x10000145, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000bd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000ed, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000011d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000018d, 8) |
| global_write | addr: (unique, 0x1000019d, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x31b2c0, 8) |
| call_arg | callee: (ram, 0x31bc60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RotateVecIntoVec["RotateVecIntoVec"]
    CreateParticle_caller["CreateParticle"]
    CreateParticle_caller --> RotateVecIntoVec
    RwV3dNormalize_callee["RwV3dNormalize"]
    RotateVecIntoVec -->|"call"| RwV3dNormalize_callee
    FxRwMatrixCreate_callee["FxRwMatrixCreate"]
    RotateVecIntoVec -->|"call"| FxRwMatrixCreate_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    RotateVecIntoVec -->|"call"| RwMatrixUpdate_callee
    RwV3dTransformVectors_callee["RwV3dTransformVectors"]
    RotateVecIntoVec -->|"call"| RwV3dTransformVectors_callee
    FxRwMatrixDestroy_callee["FxRwMatrixDestroy"]
    RotateVecIntoVec -->|"call"| FxRwMatrixDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateParticle` | `FxEmitter_c` | `0x539210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x536f14` | No | Yes | RwV3dNormalize |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` | `0x536f4c` | No | Yes | FxRwMatrixCreate |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x536f94` | No | Yes | RwMatrixUpdate |
| `RwV3dTransformVectors` | `—` | `0x31b2c0` | `0x536fa8` | No | Yes | RwV3dTransformVectors |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` | `0x536fb4` | No | Yes | FxRwMatrixDestroy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873568` | — | — | INDIRECTION | No | Yes |
| `0x8bbe20` | — | — | DATA | No | Yes |
| `0x5397fc` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
