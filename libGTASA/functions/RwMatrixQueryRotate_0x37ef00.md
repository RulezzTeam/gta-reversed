# Function: `RwMatrixQueryRotate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37ef00` |
| **Signature** | `RwMatrix * RwMatrixQueryRotate(RwMatrix * matrix, RwV3d * unitAxis, RwReal * angle, RwV3d * center)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 200 |
| **Body Range** | `0x37ef00` .. `0x37f21f` |

## Function Metadata

**Comment:**

bamatrix.cpp:1710
DWARF DIE: 12f9d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37ef00
 * Signature: RwMatrix * RwMatrixQueryRotate(RwMatrix * matrix, RwV3d * unitAxis, RwReal * angle, RwV3d * center)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dLength @ 0x32ce20 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: _rwInvSqrt @ 0x31c170 | (global)
 * CALLEE: MatrixInvertGeneric @ 0x37e8fc | (global)
 * TYPE: RwReal * | RwReal
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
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
 * TYPE: RwMatrix * | RwMatrix
 */

/* bamatrix.cpp:1710
   DWARF DIE: 12f9d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrix * RwMatrixQueryRotate(RwMatrix *matrix,RwV3d *unitAxis,RwReal *angle,RwV3d *center)

{
  RwReal RVar1;
  RwReal RVar2;
  RwReal RVar3;
  float fVar4;
  RwReal RVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  RwMatrix local_e0;
  RwMatrix local_a0;
  RwV3d local_60;
  
                    /* Begin: inline RwMatrix * MatrixQueryRotate(RwMatrix * matrix, RwV3d *
                       unitAxis, RwReal * angle, RwV3d * center)
                       Unresolved local var: RwReal nTwoCosTheta@[???]
                       Unresolved local var: RwV3d vTwoSinThetaAxis@[???]
                       Unresolved local var: RwReal nTwoSinTheta@[???]
                       Unresolved local var: RwReal nRadians@[???]
                       Unresolved local var: RwMatrix mISubMat@[???]
                       Unresolved local var: RwMatrix mISubMatInverse@[???] */
  local_a0.flags = 1;
  local_e0.flags = 1;
  local_60.x = (matrix->up).z - (matrix->at).y;
  local_60.y = (matrix->at).x - (matrix->right).z;
  fVar8 = (matrix->right).x + (matrix->up).y + (matrix->at).z + -1.0;
  local_60.z = (matrix->right).y - (matrix->up).x;
  RVar1 = RwV3dLength(&local_60);
  RVar2 = 0.0;
  RVar3 = 0.0;
  RVar5 = 0.0;
  if (0.0 < RVar1) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwReal recipLength@[???] */
    fVar6 = 1.0 / RVar1;
    RVar2 = fVar6 * local_60.x;
    RVar3 = fVar6 * local_60.y;
    RVar5 = fVar6 * local_60.z;
  }
  unitAxis->x = RVar2;
  unitAxis->y = RVar3;
                    /* Begin: inline float atan2(float __lcpp_y, float __lcpp_x) */
  unitAxis->z = RVar5;
  fVar6 = atan2f(RVar1,fVar8);
  *angle = fVar6 * 57.295776;
  if ((0.0 < fVar8) || (0.01 < RVar1)) goto LAB_0037f0c4;
                    /* Begin: inline RwMatrix * MatrixQueryRotateDegenerateUnitAxis(RwMatrix *
                       matrix, RwV3d * unitAxis)
                       Unresolved local var: RwV3d vTwoSinThetaAxis@[???]
                       Unresolved local var: RwReal recip@[???] */
  fVar8 = (matrix->right).x;
  fVar6 = (matrix->up).y;
  if (fVar8 <= fVar6) {
    fVar4 = (matrix->at).z;
    if (fVar6 <= fVar4) {
      fVar8 = (matrix->right).z;
      fVar6 = (matrix->at).x;
      fVar9 = (matrix->at).y;
      fVar7 = (matrix->up).z;
      goto LAB_0037f094;
    }
    fVar9 = fVar6 + 1.0 + fVar6 + 1.0;
    fVar4 = (matrix->up).z + (matrix->at).y;
    fVar6 = (matrix->up).x + (matrix->right).y;
  }
  else {
    fVar4 = (matrix->at).z;
    if (fVar8 <= fVar4) {
      fVar8 = (matrix->right).z;
      fVar6 = (matrix->at).x;
      fVar9 = (matrix->at).y;
      fVar7 = (matrix->up).z;
LAB_0037f094:
      fVar4 = fVar4 + 1.0 + fVar4 + 1.0;
      fVar6 = fVar6 + fVar8;
      fVar9 = fVar9 + fVar7;
    }
    else {
      fVar6 = fVar8 + 1.0 + fVar8 + 1.0;
      fVar9 = (matrix->right).y + (matrix->up).x;
      fVar4 = (matrix->right).z + (matrix->at).x;
    }
  }
                    /* Begin: lexical_block_0_2_0
                       Unresolved local var: RwReal length2@[???] */
  RVar1 = _rwInvSqrt(fVar9 * fVar9 + fVar6 * fVar6 + fVar4 * fVar4);
  unitAxis->x = fVar6 * RVar1;
  unitAxis->y = fVar9 * RVar1;
  unitAxis->z = fVar4 * RVar1;
LAB_0037f0c4:
  local_a0.pos.y = 0.0;
  local_a0.pos.z = 0.0;
  local_a0.pos.x = 0.0;
  local_a0.right.x = 1.0 - (matrix->right).x;
  local_a0.right.y = 0.0 - (matrix->right).y;
  local_a0.right.z = 0.0 - (matrix->right).z;
  local_a0.up.x = 0.0 - (matrix->up).x;
  local_a0.up.y = 1.0 - (matrix->up).y;
  local_a0.up.z = 0.0 - (matrix->up).z;
  local_a0.at.x = 0.0 - (matrix->at).x;
  local_a0.at.y = 0.0 - (matrix->at).y;
  local_a0.flags = 1;
  local_e0.flags = 1;
  local_a0.at.z = 1.0 - (matrix->at).z;
  MatrixInvertGeneric(&local_e0,&local_a0);
  center->z = local_e0.pos.z;
  center->x = local_e0.pos.x;
  center->y = local_e0.pos.y;
  fVar8 = center->x + (matrix->pos).x * local_e0.right.x;
  center->x = fVar8;
  fVar6 = center->y + (matrix->pos).x * local_e0.right.y;
  center->y = fVar6;
  fVar4 = center->z + (matrix->pos).x * local_e0.right.z;
  center->z = fVar4;
  fVar8 = fVar8 + (matrix->pos).y * local_e0.up.x;
  center->x = fVar8;
  fVar6 = fVar6 + (matrix->pos).y * local_e0.up.y;
  center->y = fVar6;
  fVar4 = fVar4 + (matrix->pos).y * local_e0.up.z;
  center->z = fVar4;
  center->x = fVar8 + (matrix->pos).z * local_e0.at.x;
  center->y = fVar6 + (matrix->pos).z * local_e0.at.y;
  center->z = fVar4 + (matrix->pos).z * local_e0.at.z;
  return matrix;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37ef00` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x37ef24` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2 | `0x37ef28` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3 | `0x37ef2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x37ef2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5 | `0x37ef2c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37ef2c` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x37ef2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x37ef2c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x37ef30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x37ef30` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x37ef30` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x37ef30` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x37ef30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x37ef30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37ef34` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000438, 8)` | Load value from memory address |
| 16 | `0x37ef34` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37ef34` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x37ef38` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x37ef40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 20 | `0x37ef48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 21 | `0x37ef48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x37ef48` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x37ef4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x37ef4c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x37ef4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x37ef50` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 27 | `0x37ef54` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 28 | `0x37ef5c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 29 | `0x37ef64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x37ef64` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x37ef64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x37ef68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 33 | `0x37ef68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x37ef68` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x37ef74` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 36 | `0x37ef78` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 37 | `0x37ef80` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ce20, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x37ef80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x37ef80` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x37ef80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x37ef80` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x37ef80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x37ef80` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x37ef80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x37ef80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x37ef80` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x37ef80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x37ef80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x37ef80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x37ef80` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x37ef80` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x37ef80` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x37ef80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x37ef88` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x37ef90` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x37ef94` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x37ef98` | **CBRANCH** | `` | `(ram, 0x37efb8, 1), (unique, 0x10000080, 1)` | Conditional branch based on boolean condition |
| 58 | `0x37ef98` | **FLOAT_LESS** | `(unique, 0x10000080, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 59 | `0x37efa8` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 60 | `0x37efac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 61 | `0x37efb0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 62 | `0x37efb4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| 63 | `0x37efb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (register, 0x5000, 4)` | Store value to memory address |
| 64 | `0x37efb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 65 | `0x37efb8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x37efb8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x37efb8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x37efb8` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x37efb8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x37efc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 71 | `0x37efc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x37efc8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 73 | `0x37efc8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x37efc8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x37efc8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x37efc8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x37efc8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x37efc8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x37efc8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x37efc8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x37efc8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x37efc8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x37efc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x37efc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x37efc8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x37efc8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x37efc8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x37efc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x37efd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| 90 | `0x37efdc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 91 | `0x37efe0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 92 | `0x37efe0` | **CBRANCH** | `` | `(ram, 0x37f0c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 93 | `0x37eff0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 94 | `0x37eff0` | **CBRANCH** | `` | `(ram, 0x37f0c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 95 | `0x37eff4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000450, 8)` | Load value from memory address |
| 96 | `0x37eff4` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x37eff4` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x37eff8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x37eff8` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x37eff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000148, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x37f000` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 102 | `0x37f000` | **CBRANCH** | `` | `(ram, 0x37f034, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x37f004` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x37f004` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x37f004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000158, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x37f00c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 107 | `0x37f00c` | **CBRANCH** | `` | `(ram, 0x37f068, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x37f010` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000170, 8)` | Load value from memory address |
| 109 | `0x37f010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x37f010` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x37f014` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 112 | `0x37f014` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 113 | `0x37f014` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x37f014` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x37f014` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000178, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x37f014` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000188, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x37f018` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8)` | Load value from memory address |
| 118 | `0x37f018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x37f018` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x37f020` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 121 | `0x37f024` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 122 | `0x37f028` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 123 | `0x37f02c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 124 | `0x37f030` | **BRANCH** | `` | `(ram, 0x37f0a0, 1)` | Unconditional jump to target address |
| 125 | `0x37f034` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x37f034` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x37f034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x37f03c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 129 | `0x37f03c` | **CBRANCH** | `` | `(ram, 0x37f080, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x37f040` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x37f040` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x37f040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x37f044` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x37f044` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x37f044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x37f048` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8)` | Load value from memory address |
| 137 | `0x37f048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x37f048` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x37f04c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x37f04c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x37f04c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x37f054` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 143 | `0x37f058` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 144 | `0x37f05c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 145 | `0x37f060` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 146 | `0x37f064` | **BRANCH** | `` | `(ram, 0x37f0a0, 1)` | Unconditional jump to target address |
| 147 | `0x37f068` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x37f068` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x37f068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x37f06c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000210, 8)` | Load value from memory address |
| 151 | `0x37f06c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 152 | `0x37f06c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x37f06c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x37f06c` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x37f06c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000218, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x37f070` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x37f070` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x37f070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000228, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x37f078` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000078, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 160 | `0x37f07c` | **BRANCH** | `` | `(ram, 0x37f094, 1)` | Unconditional jump to target address |
| 161 | `0x37f080` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x37f080` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x37f080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000238, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x37f084` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000250, 8)` | Load value from memory address |
| 165 | `0x37f084` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 166 | `0x37f084` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x37f084` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x37f084` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x37f084` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000258, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x37f088` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x37f088` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x37f088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000268, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x37f094` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 174 | `0x37f094` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x37f094` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x37f094` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x37f094` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x37f094` | **MULTIEQUAL** | `(unique, 0x10000078, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x37f098` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 180 | `0x37f09c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 181 | `0x37f0a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 182 | `0x37f0a0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x37f0a0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x37f0a0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x37f0a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 186 | `0x37f0a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 187 | `0x37f0a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 188 | `0x37f0a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 189 | `0x37f0ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c170, 8), (register, 0x5000, 4)` | Direct function call |
| 190 | `0x37f0ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x37f0ac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x37f0ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x37f0ac` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x37f0ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x37f0ac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x37f0ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x37f0ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x37f0ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x37f0ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x37f0ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x37f0ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x37f0ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x37f0ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x37f0ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x37f0ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x37f0b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 207 | `0x37f0b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 208 | `0x37f0b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 209 | `0x37f0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000278, 8), (register, 0x5020, 4)` | Store value to memory address |
| 210 | `0x37f0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 211 | `0x37f0bc` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x37f0bc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x37f0c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 214 | `0x37f0c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x37f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x37f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x37f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x37f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x37f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x37f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x37f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x37f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x37f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x37f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x37f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x37f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x37f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x37f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x37f0c4` | **PIECE** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff94, 4)` | Concatenate two values into a larger one |
| 230 | `0x37f0c4` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 231 | `0x37f0c4` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 232 | `0x37f0c8` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 233 | `0x37f0cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c8, 8)` | Load value from memory address |
| 234 | `0x37f0cc` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x37f0cc` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x37f0dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 237 | `0x37f0e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x37f0e4` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x37f0e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000298, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x37f0ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x37f0f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 242 | `0x37f0f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 243 | `0x37f0f8` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x37f0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x37f0fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 246 | `0x37f104` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 247 | `0x37f104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x37f104` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x37f108` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 250 | `0x37f110` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x37f110` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x37f110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x37f114` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 254 | `0x37f11c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x37f11c` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x37f11c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x37f120` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 258 | `0x37f128` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8)` | Load value from memory address |
| 259 | `0x37f128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x37f128` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x37f12c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 262 | `0x37f134` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x37f134` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x37f134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000300, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x37f138` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 266 | `0x37f140` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x37f140` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x37f140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000310, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x37f144` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 270 | `0x37f148` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 271 | `0x37f14c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 272 | `0x37f154` | **CALL** | `` | `(ram, 0x37e8fc, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 273 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x37f154` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x37f15c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 301 | `0x37f160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 302 | `0x37f160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x37f168` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x37f168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x37f16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000530, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 306 | `0x37f16c` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x37f16c` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 308 | `0x37f16c` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x37f16c` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x37f16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000538, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 311 | `0x37f174` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000338, 8)` | Load value from memory address |
| 312 | `0x37f174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x37f174` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x37f178` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000340, 8)` | Load value from memory address |
| 315 | `0x37f178` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 316 | `0x37f178` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x37f178` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x37f17c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| 319 | `0x37f17c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 320 | `0x37f180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000350, 8), (register, 0x5000, 4)` | Store value to memory address |
| 321 | `0x37f180` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x37f188` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000360, 8)` | Load value from memory address |
| 323 | `0x37f188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x37f188` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x37f18c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point multiplication |
| 326 | `0x37f18c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 327 | `0x37f190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 328 | `0x37f190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x37f198` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000378, 8)` | Load value from memory address |
| 330 | `0x37f198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x37f198` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x37f19c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| 333 | `0x37f19c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 334 | `0x37f1a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 335 | `0x37f1a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x37f1a8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 337 | `0x37f1a8` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x37f1a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000388, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x37f1ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 340 | `0x37f1ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 341 | `0x37f1b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000398, 8), (register, 0x5000, 4)` | Store value to memory address |
| 342 | `0x37f1b0` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x37f1b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 344 | `0x37f1b8` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x37f1b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x37f1bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 347 | `0x37f1bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 348 | `0x37f1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 349 | `0x37f1c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x37f1c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x37f1c8` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x37f1c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x37f1cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point multiplication |
| 354 | `0x37f1cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 355 | `0x37f1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 356 | `0x37f1d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x37f1d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 358 | `0x37f1d8` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x37f1d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x37f1dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 361 | `0x37f1dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 362 | `0x37f1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 363 | `0x37f1e0` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x37f1e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 365 | `0x37f1e8` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x37f1e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x37f1ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 368 | `0x37f1ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 369 | `0x37f1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 370 | `0x37f1f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x37f1f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 372 | `0x37f1f8` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x37f1f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x37f1fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 375 | `0x37f1fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 376 | `0x37f200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 377 | `0x37f200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x37f21c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| angle | (register, 0x4010, 8) | ? | — | 259 | 259 | 0 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 826 | 1641 | 815 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 800 | 1641 | 841 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 921 | 1641 | 720 |
| center | (register, 0x4018, 8) | ? | — | 2297 | 2369 | 72 |
| fVar8 | (register, 0x5000, 4) | ? | — | 288 | 364 | 76 |
| fVar8 | (register, 0x5000, 4) | ? | — | 656 | 704 | 48 |
| fVar8 | (register, 0x5000, 4) | ? | — | 608 | 656 | 48 |
| fVar8 | (register, 0x5040, 4) | ? | — | 821 | 1521 | 700 |
| fVar8 | (register, 0x5040, 4) | ? | — | 782 | 1521 | 739 |
| fVar8 | (register, 0x5040, 4) | ? | — | 903 | 1521 | 618 |
| fVar8 | (register, 0x5100, 4) | ? | — | 125 | 262 | 137 |
| fVar9 | (register, 0x5080, 4) | ? | — | 826 | 1601 | 775 |
| fVar9 | (register, 0x5080, 4) | ? | — | 794 | 1601 | 807 |
| fVar9 | (register, 0x5080, 4) | ? | — | 915 | 1601 | 686 |
| fVar9 | (register, 0x5120, 4) | ? | — | 385 | 1908 | 1523 |
| fVar9 | (register, 0x5120, 4) | ? | — | 374 | 1908 | 1534 |
| fVar9 | (register, 0x5120, 4) | ? | — | 826 | 1908 | 1082 |
| fVar9 | (register, 0x5120, 4) | ? | — | 886 | 1908 | 1022 |
| RVar3 | (register, 0x5020, 4) | ? | — | 222 | 1832 | 1610 |
| RVar3 | (register, 0x5020, 4) | ? | — | 1424 | 1832 | 408 |
| RVar3 | (register, 0x5020, 4) | ? | — | 209 | 1832 | 1623 |
| fVar4 | (unique, 0x10000078, 4) | ? | — | 810 | 2014 | 1204 |
| fVar4 | (register, 0x5000, 4) | ? | — | 832 | 2014 | 1182 |
| fVar4 | (register, 0x5020, 4) | ? | — | 315 | 2014 | 1699 |
| fVar4 | (register, 0x5040, 4) | ? | — | 688 | 736 | 48 |
| fVar4 | (register, 0x5040, 4) | ? | — | 640 | 688 | 48 |
| fVar4 | (register, 0x5100, 4) | ? | — | 392 | 1913 | 1521 |
| fVar4 | (register, 0x5100, 4) | ? | — | 379 | 1913 | 1534 |
| fVar4 | (register, 0x5100, 4) | ? | — | 816 | 1913 | 1097 |
| fVar4 | (register, 0x5100, 4) | ? | — | 891 | 1913 | 1022 |
| RVar5 | (register, 0x5040, 4) | ? | — | 230 | 1524 | 1294 |
| RVar5 | (register, 0x5040, 4) | ? | — | 168 | 1524 | 1356 |
| RVar5 | (register, 0x5040, 4) | ? | — | 214 | 1524 | 1310 |
| fVar6 | (register, 0x5000, 4) | ? | — | 232 | 253 | 21 |
| fVar6 | (register, 0x5020, 4) | ? | — | 294 | 881 | 587 |
| fVar6 | (register, 0x5020, 4) | ? | — | 672 | 720 | 48 |
| fVar6 | (register, 0x5020, 4) | ? | — | 624 | 672 | 48 |
| fVar6 | (register, 0x5060, 4) | ? | — | 821 | 1561 | 740 |
| fVar6 | (register, 0x5060, 4) | ? | — | 788 | 1561 | 773 |
| fVar6 | (register, 0x5060, 4) | ? | — | 909 | 1561 | 652 |
| fVar6 | (register, 0x5080, 4) | ? | — | 199 | 214 | 15 |
| fVar6 | (register, 0x5140, 4) | ? | — | 390 | 1903 | 1513 |
| fVar6 | (register, 0x5140, 4) | ? | — | 369 | 1903 | 1534 |
| fVar6 | (register, 0x5140, 4) | ? | — | 821 | 1903 | 1082 |
| fVar6 | (register, 0x5140, 4) | ? | — | 896 | 1903 | 1007 |
| local_a0 | (stack, 0xffffffffffffff94, 8) | ? | — | 2138 | 2363 | 225 |
| local_a0 | (stack, 0xffffffffffffff94, 8) | ? | — | 2138 | 2138 | 0 |
| local_60 | (register, 0x5000, 4) | ? | — | 70 | 2140 | 2070 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 204 | 2141 | 1937 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2141 | 2144 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2142 | 2144 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2143 | 2144 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2143 | 2143 | 0 |
| RVar1 | (register, 0x5000, 4) | ? | — | 138 | 2019 | 1881 |
| RVar1 | (register, 0x5000, 4) | ? | — | 395 | 406 | 11 |
| RVar2 | (register, 0x5000, 4) | ? | — | 220 | 1823 | 1603 |
| RVar2 | (register, 0x5000, 4) | ? | — | 1178 | 1823 | 645 |
| RVar2 | (register, 0x5000, 4) | ? | — | 204 | 1823 | 1619 |
| local_e0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2070 | 2070 | 0 |
| local_e0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2070 | 2071 | 1 |
| local_e0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2071 | 2074 | 3 |
| local_e0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2072 | 2074 | 2 |
| local_e0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2073 | 2074 | 1 |
| local_e0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2073 | 2367 | 294 |
| matrix | (register, 0x4000, 8) | ? | — | 570 | 2325 | 1755 |
| unitAxis | (register, 0x4008, 8) | ? | — | 2234 | 2278 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| angle | RwReal * | 1 |
| center | RwV3d * | 1 |
| matrix | RwMatrix * | 1 |
| unitAxis | RwV3d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matrix | RwMatrix * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x50a0, 4) | 0x37f094 | FLOAT_ADD@0x37f09c |
| fVar8 | (register, 0x5040, 4) | 0x37f094 | FLOAT_ADD@0x37f098 |
| fVar9 | (register, 0x5080, 4) | 0x37f094 | FLOAT_ADD@0x37f09c |
| fVar9 | (register, 0x5120, 4) | 0x37f0a0 | FLOAT_MULT@0x37f0a0, FLOAT_MULT@0x37f0a0, FLOAT_MULT@0x37f0b4 |
| RVar3 | (register, 0x5020, 4) | 0x37efb8 | STORE@0x37efb8 |
| fVar4 | (unique, 0x10000078, 4) | 0x37f094 | FLOAT_ADD@0x37f078 |
| fVar4 | (register, 0x5100, 4) | 0x37f0a0 | FLOAT_MULT@0x37f0a8, FLOAT_MULT@0x37f0a8, FLOAT_MULT@0x37f0b8 |
| RVar5 | (register, 0x5040, 4) | 0x37efb8 | STORE@0x37efc4 |
| fVar6 | (register, 0x5060, 4) | 0x37f094 | FLOAT_ADD@0x37f098 |
| fVar6 | (register, 0x5140, 4) | 0x37f0a0 | FLOAT_MULT@0x37f0a4, FLOAT_MULT@0x37f0a4, FLOAT_MULT@0x37f0b0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x37f0c4 | INDIRECT@0x37f154 |
| RVar2 | (register, 0x5000, 4) | 0x37efb8 | STORE@0x37efb8 |
| local_e0 | (stack, 0xffffffffffffff50, 8) | 0x37f0c4 | INDIRECT@0x37f154 |

### SSA Def-Use Graph

Nodes: 67 | Edges: 225

## Decompiler AST

Nodes: 773 | Edges: 772

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37ef00 | — |
| block_1 | BlockNode | B1 | 0x37ef9c | — |
| block_2 | BlockNode | B2 | 0x37efb8 | — |
| block_3 | BlockNode | B3 | 0x37efe4 | — |
| block_4 | BlockNode | B4 | 0x37eff4 | — |
| block_5 | BlockNode | B5 | 0x37f034 | — |
| block_6 | BlockNode | B6 | 0x37f080 | — |
| block_7 | BlockNode | B7 | 0x37f040 | — |
| block_8 | BlockNode | B8 | 0x37f004 | — |
| block_9 | BlockNode | B9 | 0x37f068 | — |
| block_10 | BlockNode | B10 | 0x37f094 | — |
| block_11 | BlockNode | B11 | 0x37f010 | — |
| block_12 | BlockNode | B12 | 0x37f0a0 | — |
| block_13 | BlockNode | B13 | 0x37f0c4 | — |
| stmt_0 | StmtNode | assignment | 0x37ef00 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37ef24 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff6c, 4) (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x37ef28 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff2c, 4) (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | load | 0x37ef2c | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x37ef2c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37ef2c | 5 |
| expr_11 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37ef2c | 6 |
| expr_13 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37ef2c | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000098, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37ef2c | 8 |
| expr_17 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x37ef30 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x37ef30 | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37ef30 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37ef30 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37ef30 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b8, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37ef30 | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x37ef34 | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000438, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37ef34 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37ef34 | 17 |
| expr_35 | ExprNode | (unique, 0x10000438, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x37ef38 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37ef40 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | load | 0x37ef48 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37ef48 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37ef48 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x37ef4c | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37ef4c | 24 |
| expr_49 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37ef4c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37ef50 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37ef54 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37ef5c | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | load | 0x37ef64 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37ef64 | 30 |
| expr_61 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37ef64 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x37ef68 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37ef68 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37ef68 | 34 |
| expr_69 | ExprNode | (unique, 0x10000120, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37ef74 | 35 |
| expr_71 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (const, 0xbf800000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37ef78 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | call | 0x37ef80 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (ram, 0x32ce20, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x37ef80 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x8a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x37ef80 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x8a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x37ef80 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x8a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x37ef80 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x8a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x37ef80 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x8a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x37ef80 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x8a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37ef80 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x8a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37ef80 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x8a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37ef80 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x8a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37ef80 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x8a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x37ef80 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x8a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x37ef80 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x8a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x37ef80 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x8a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x37ef80 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x8a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x37ef80 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5000, 4), (const, 0x8a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x37ef80 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0x8a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x37ef88 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37ef90 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x37ef94 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x37ef98 | 57 |
| expr_115 | ExprNode | None (ram, 0x37efb8, 1), (unique, 0x10000080, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x37ef98 | 58 |
| expr_117 | ExprNode | (unique, 0x10000080, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x37efa8 | 59 |
| expr_119 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x37efac | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37efb0 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37efb4 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_126 | StmtNode | store | 0x37efb8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | store | 0x37efb8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x37efb8 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x37efb8 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x37efb8 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x37efb8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000128, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37efb8 | 69 |
| expr_139 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | store | 0x37efc4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x37efc4 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x37efc8 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x37efc8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xe8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x37efc8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xe8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x37efc8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xe8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x37efc8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xe8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x37efc8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xe8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x37efc8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xe8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x37efc8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xe8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x37efc8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xe8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x37efc8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xe8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x37efc8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xe8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x37efc8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xe8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x37efc8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xe8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x37efc8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xe8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x37efc8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xe8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x37efc8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x37efc8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xe8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x37efd8 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42652ee0, 4) | — | — |
| stmt_180 | StmtNode | store | 0x37efdc | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x37efe0 | 91 |
| expr_183 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x37efe0 | 92 |
| expr_185 | ExprNode | None (ram, 0x37f0c4, 1), (unique, 0x2800, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x37eff0 | 93 |
| expr_187 | ExprNode | (unique, 0x2800, 1) (const, 0x3c23d70a, 4), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x37eff0 | 94 |
| expr_189 | ExprNode | None (ram, 0x37f0c4, 1), (unique, 0x2800, 1) | — | — |
| stmt_190 | StmtNode | load | 0x37eff4 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000450, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x37eff4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x37eff4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x37eff8 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x37eff8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x37eff8 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000148, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x37f000 | 101 |
| expr_203 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x37f000 | 102 |
| expr_205 | ExprNode | None (ram, 0x37f034, 1), (unique, 0x2b00, 1) | — | — |
| stmt_206 | StmtNode | load | 0x37f004 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x37f004 | 104 |
| expr_209 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x37f004 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000158, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37f00c | 106 |
| expr_213 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x37f00c | 107 |
| expr_215 | ExprNode | None (ram, 0x37f068, 1), (unique, 0x2b00, 1) | — | — |
| stmt_216 | StmtNode | load | 0x37f010 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000170, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x37f010 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x37f010 | 110 |
| expr_221 | ExprNode | (unique, 0x10000170, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | load | 0x37f014 | 111 |
| expr_223 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_224 | StmtNode | load | 0x37f014 | 112 |
| expr_225 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x37f014 | 113 |
| expr_227 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x37f014 | 114 |
| expr_229 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x37f014 | 115 |
| expr_231 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000178, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x37f014 | 116 |
| expr_233 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000188, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | load | 0x37f018 | 117 |
| expr_235 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100001a0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37f018 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x37f018 | 119 |
| expr_239 | ExprNode | (unique, 0x100001a0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x37f020 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x37f024 | 121 |
| expr_243 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x37f028 | 122 |
| expr_245 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x37f02c | 123 |
| expr_247 | ExprNode | (register, 0x5100, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x37f030 | 124 |
| expr_249 | ExprNode | None (ram, 0x37f0a0, 1) | — | — |
| stmt_250 | StmtNode | load | 0x37f034 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x37f034 | 126 |
| expr_253 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x37f034 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x37f03c | 128 |
| expr_257 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x37f03c | 129 |
| expr_259 | ExprNode | None (ram, 0x37f080, 1), (unique, 0x2b00, 1) | — | — |
| stmt_260 | StmtNode | load | 0x37f040 | 130 |
| expr_261 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x37f040 | 131 |
| expr_263 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x37f040 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b8, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | load | 0x37f044 | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x37f044 | 134 |
| expr_269 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x37f044 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c8, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | load | 0x37f048 | 136 |
| expr_273 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100001e0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x37f048 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x37f048 | 138 |
| expr_277 | ExprNode | (unique, 0x100001e0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | load | 0x37f04c | 139 |
| expr_279 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x37f04c | 140 |
| expr_281 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x37f04c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e8, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x37f054 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x37f058 | 143 |
| expr_287 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x37f05c | 144 |
| expr_289 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x37f060 | 145 |
| expr_291 | ExprNode | (register, 0x5140, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x37f064 | 146 |
| expr_293 | ExprNode | None (ram, 0x37f0a0, 1) | — | — |
| stmt_294 | StmtNode | load | 0x37f068 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x37f068 | 148 |
| expr_297 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x37f068 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f8, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | load | 0x37f06c | 150 |
| expr_301 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000210, 8) | — | — |
| stmt_302 | StmtNode | load | 0x37f06c | 151 |
| expr_303 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x37f06c | 152 |
| expr_305 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x37f06c | 153 |
| expr_307 | ExprNode | (unique, 0x10000210, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x37f06c | 154 |
| expr_309 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x37f06c | 155 |
| expr_311 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000218, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | load | 0x37f070 | 156 |
| expr_313 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x37f070 | 157 |
| expr_315 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x37f070 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000228, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x37f078 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (unique, 0x10000078, 4), (const, 0x3f800000, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x37f07c | 160 |
| expr_321 | ExprNode | None (ram, 0x37f094, 1) | — | — |
| stmt_322 | StmtNode | load | 0x37f080 | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x37f080 | 162 |
| expr_325 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x37f080 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000238, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | load | 0x37f084 | 164 |
| expr_329 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000250, 8) | — | — |
| stmt_330 | StmtNode | load | 0x37f084 | 165 |
| expr_331 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x37f084 | 166 |
| expr_333 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x37f084 | 167 |
| expr_335 | ExprNode | (unique, 0x10000250, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x37f084 | 168 |
| expr_337 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x37f084 | 169 |
| expr_339 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000258, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | load | 0x37f088 | 170 |
| expr_341 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x37f088 | 171 |
| expr_343 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x37f088 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000268, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x37f094 | 173 |
| expr_347 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x37f094 | 174 |
| expr_349 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x37f094 | 175 |
| expr_351 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x37f094 | 176 |
| expr_353 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x37f094 | 177 |
| expr_355 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x37f094 | 178 |
| expr_357 | ExprNode | (unique, 0x10000078, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x37f098 | 179 |
| expr_359 | ExprNode | (register, 0x5140, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x37f09c | 180 |
| expr_361 | ExprNode | (register, 0x5120, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x37f0a0 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x37f0a0 | 182 |
| expr_365 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_366 | StmtNode | assignment | 0x37f0a0 | 183 |
| expr_367 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_368 | StmtNode | assignment | 0x37f0a0 | 184 |
| expr_369 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_370 | StmtNode | assignment | 0x37f0a4 | 185 |
| expr_371 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x37f0a4 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x37f0a8 | 187 |
| expr_375 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x37f0a8 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_378 | StmtNode | call | 0x37f0ac | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (ram, 0x31c170, 8), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x37f0ac | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x18b, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x37f0ac | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x18b, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x37f0ac | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x18b, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x37f0ac | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x18b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x37f0ac | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x18b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x37f0ac | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x18b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x37f0ac | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x18b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x37f0ac | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x18b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x37f0ac | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x18b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x37f0ac | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x18b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x37f0ac | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x18b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x37f0ac | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x18b, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x37f0ac | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x18b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x37f0ac | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x18b, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x37f0ac | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x18b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x37f0ac | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x18b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x37f0b0 | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x37f0b4 | 207 |
| expr_415 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x37f0b8 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | store | 0x37f0bc | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000278, 8), (register, 0x5020, 4) | — | — |
| stmt_420 | StmtNode | store | 0x37f0bc | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x37f0bc | 211 |
| expr_423 | ExprNode | (unique, 0x10000278, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x37f0bc | 212 |
| expr_425 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | store | 0x37f0c0 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x37f0c0 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x37f0c4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x37f0c4 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x37f0c4 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x37f0c4 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x37f0c4 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x37f0c4 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x37f0c4 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x37f0c4 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x37f0c4 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x37f0c4 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x37f0c4 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x37f0c4 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x37f0c4 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x37f0c4 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x37f0c4 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x37f0c4 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x37f0c4 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x37f0c8 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x0, 4) | — | — |
| stmt_466 | StmtNode | load | 0x37f0cc | 233 |
| expr_467 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004c8, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x37f0cc | 234 |
| expr_469 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x37f0cc | 235 |
| expr_471 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x37f0dc | 236 |
| expr_473 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_474 | StmtNode | load | 0x37f0e4 | 237 |
| expr_475 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x37f0e4 | 238 |
| expr_477 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x37f0e4 | 239 |
| expr_479 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000298, 8), (const, 0x4, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x37f0ec | 240 |
| expr_481 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x37f0f0 | 241 |
| expr_483 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_484 | StmtNode | load | 0x37f0f8 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37ef00 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 1 | 0x37ef24 | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x1, 4) | inferred |
| 2 | 0x37ef28 | (stack, 0xffffffffffffff2c, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffff2c, 4) | (const, 0x1, 4) | inferred |
| 3 | 0x37ef2c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x37ef2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 5 | 0x37ef2c | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x37ef2c | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x37ef2c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000098, 8), (const, 0x4, 8) | inferred |
| 8 | 0x37ef2c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 9 | 0x37ef30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x37ef30 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x37ef30 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x37ef30 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x37ef30 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b8, 8), (const, 0x4, 8) | inferred |
| 14 | 0x37ef30 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 15 | 0x37ef34 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000438, 8) | exact |
| 16 | 0x37ef34 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x37ef34 | (unique, 0x10000438, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x37ef38 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 19 | 0x37ef40 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x37ef48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 21 | 0x37ef48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x37ef48 | (unique, 0x100000f0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x37ef4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x37ef4c | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x37ef4c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8), (const, 0x8, 8) | inferred |
| 26 | 0x37ef50 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 27 | 0x37ef54 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 28 | 0x37ef5c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x37ef64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x37ef64 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x37ef64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x4, 8) | inferred |
| 32 | 0x37ef68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 33 | 0x37ef68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 34 | 0x37ef68 | (unique, 0x10000120, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x37ef74 | (register, 0x5100, 4) = float_add((register, 0x5040, 4), (const, 0xbf800000, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (const, 0xbf800000, 4) | inferred |
| 36 | 0x37ef78 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x37ef80 | (register, 0x5000, 4) = (ram, 0x32ce20, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x32ce20, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x37ef80 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x8a, 4) | inferred |
| 39 | 0x37ef80 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x8a, 4) | inferred |
| 40 | 0x37ef80 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x8a, 4) | inferred |
| 41 | 0x37ef80 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x8a, 4) | inferred |
| 42 | 0x37ef80 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x8a, 4) | inferred |
| 43 | 0x37ef80 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x8a, 4) | inferred |
| 44 | 0x37ef80 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x8a, 4) | inferred |
| 45 | 0x37ef80 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x8a, 4) | inferred |
| 46 | 0x37ef80 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x8a, 4) | inferred |
| 47 | 0x37ef80 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8a, 4) | inferred |
| 48 | 0x37ef80 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x8a, 4) | inferred |
| 49 | 0x37ef80 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x8a, 4) | inferred |
| 50 | 0x37ef80 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x8a, 4) | inferred |
| 51 | 0x37ef80 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x8a, 4) | inferred |
| 52 | 0x37ef80 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5000, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4), (const, 0x8a, 4) | inferred |
| 53 | 0x37ef80 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x8a, 4) | inferred |
| 54 | 0x37ef88 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x37ef90 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x37ef94 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x37ef98 | if ((unique, 0x10000080, 1)) goto (ram, 0x37efb8, 1) |  | (ram, 0x37efb8, 1), (unique, 0x10000080, 1) | inferred |
| 58 | 0x37ef98 | (unique, 0x10000080, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x10000080, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x37efa8 | (register, 0x5080, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x37efac | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 61 | 0x37efb0 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 62 | 0x37efb4 | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 63 | 0x37efb8 | *((unique, 0x10000128, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (register, 0x5000, 4) | exact |
| 64 | 0x37efb8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 65 | 0x37efb8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x37efb8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x37efb8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x37efb8 | (unique, 0x10000128, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 69 | 0x37efb8 | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 70 | 0x37efc4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 71 | 0x37efc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 72 | 0x37efc8 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 73 | 0x37efc8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xe8, 4) | inferred |
| 74 | 0x37efc8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xe8, 4) | inferred |
| 75 | 0x37efc8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xe8, 4) | inferred |
| 76 | 0x37efc8 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xe8, 4) | inferred |
| 77 | 0x37efc8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xe8, 4) | inferred |
| 78 | 0x37efc8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xe8, 4) | inferred |
| 79 | 0x37efc8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xe8, 4) | inferred |
| 80 | 0x37efc8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xe8, 4) | inferred |
| 81 | 0x37efc8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xe8, 4) | inferred |
| 82 | 0x37efc8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe8, 4) | inferred |
| 83 | 0x37efc8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xe8, 4) | inferred |
| 84 | 0x37efc8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xe8, 4) | inferred |
| 85 | 0x37efc8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xe8, 4) | inferred |
| 86 | 0x37efc8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xe8, 4) | inferred |
| 87 | 0x37efc8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4) | inferred |
| 88 | 0x37efc8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe8, 4) | inferred |
| 89 | 0x37efd8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42652ee0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42652ee0, 4) | inferred |
| 90 | 0x37efdc | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 91 | 0x37efe0 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5100, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 92 | 0x37efe0 | if ((unique, 0x2800, 1)) goto (ram, 0x37f0c4, 1) |  | (ram, 0x37f0c4, 1), (unique, 0x2800, 1) | inferred |
| 93 | 0x37eff0 | (unique, 0x2800, 1) = float_less((const, 0x3c23d70a, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3c23d70a, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x37eff0 | if ((unique, 0x2800, 1)) goto (ram, 0x37f0c4, 1) |  | (ram, 0x37f0c4, 1), (unique, 0x2800, 1) | inferred |
| 95 | 0x37eff4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000450, 8) | exact |
| 96 | 0x37eff4 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x37eff4 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 98 | 0x37eff8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x37eff8 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 100 | 0x37eff8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000148, 8), (const, 0x4, 8) | inferred |
| 101 | 0x37f000 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x37f000 | if ((unique, 0x2b00, 1)) goto (ram, 0x37f034, 1) |  | (ram, 0x37f034, 1), (unique, 0x2b00, 1) | inferred |
| 103 | 0x37f004 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x37f004 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 105 | 0x37f004 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000158, 8), (const, 0x8, 8) | inferred |
| 106 | 0x37f00c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x37f00c | if ((unique, 0x2b00, 1)) goto (ram, 0x37f068, 1) |  | (ram, 0x37f068, 1), (unique, 0x2b00, 1) | inferred |
| 108 | 0x37f010 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000170, 8) | exact |
| 109 | 0x37f010 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 110 | 0x37f010 | (unique, 0x10000170, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x37f014 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 112 | 0x37f014 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 113 | 0x37f014 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x37f014 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x37f014 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000178, 8), (const, 0x4, 8) | inferred |
| 116 | 0x37f014 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000188, 8), (const, 0x8, 8) | inferred |
| 117 | 0x37f018 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100001a0, 8) | exact |
| 118 | 0x37f018 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 119 | 0x37f018 | (unique, 0x100001a0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x37f020 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 121 | 0x37f024 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x37f028 | (register, 0x5120, 4) = float_add((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 123 | 0x37f02c | (register, 0x5100, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5100, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 124 | 0x37f030 | branch((ram, 0x37f0a0, 1)) |  | (ram, 0x37f0a0, 1) | inferred |
| 125 | 0x37f034 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x37f034 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 127 | 0x37f034 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 128 | 0x37f03c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x37f03c | if ((unique, 0x2b00, 1)) goto (ram, 0x37f080, 1) |  | (ram, 0x37f080, 1), (unique, 0x2b00, 1) | inferred |
| 130 | 0x37f040 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x37f040 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 132 | 0x37f040 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b8, 8), (const, 0x8, 8) | inferred |
| 133 | 0x37f044 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x37f044 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 135 | 0x37f044 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c8, 8), (const, 0x4, 8) | inferred |
| 136 | 0x37f048 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100001e0, 8) | exact |
| 137 | 0x37f048 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 138 | 0x37f048 | (unique, 0x100001e0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x37f04c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x37f04c | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x37f04c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e8, 8), (const, 0x4, 8) | inferred |
| 142 | 0x37f054 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 143 | 0x37f058 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x37f05c | (register, 0x5100, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 145 | 0x37f060 | (register, 0x5140, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5140, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 146 | 0x37f064 | branch((ram, 0x37f0a0, 1)) |  | (ram, 0x37f0a0, 1) | inferred |
| 147 | 0x37f068 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x37f068 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x37f068 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f8, 8), (const, 0x8, 8) | inferred |
| 150 | 0x37f06c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000210, 8) | exact |
| 151 | 0x37f06c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 152 | 0x37f06c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 153 | 0x37f06c | (unique, 0x10000210, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 154 | 0x37f06c | (unique, 0x10000218, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 155 | 0x37f06c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000218, 8), (const, 0x4, 8) | inferred |
| 156 | 0x37f070 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x37f070 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 158 | 0x37f070 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000228, 8), (const, 0x8, 8) | inferred |
| 159 | 0x37f078 | (register, 0x5000, 4) = float_add((unique, 0x10000078, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x10000078, 4), (const, 0x3f800000, 4) | inferred |
| 160 | 0x37f07c | branch((ram, 0x37f094, 1)) |  | (ram, 0x37f094, 1) | inferred |
| 161 | 0x37f080 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x37f080 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x37f080 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000238, 8), (const, 0x8, 8) | inferred |
| 164 | 0x37f084 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000250, 8) | exact |
| 165 | 0x37f084 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 166 | 0x37f084 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 167 | 0x37f084 | (unique, 0x10000250, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 168 | 0x37f084 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 169 | 0x37f084 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000258, 8), (const, 0x4, 8) | inferred |
| 170 | 0x37f088 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x37f088 | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 172 | 0x37f088 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000268, 8), (const, 0x8, 8) | inferred |
| 173 | 0x37f094 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 174 | 0x37f094 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 175 | 0x37f094 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 176 | 0x37f094 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 177 | 0x37f094 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 178 | 0x37f094 | (unique, 0x10000078, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x10000078, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x37f098 | (register, 0x5140, 4) = float_add((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 180 | 0x37f09c | (register, 0x5120, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5120, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 181 | 0x37f0a0 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 182 | 0x37f0a0 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 183 | 0x37f0a0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 184 | 0x37f0a0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 185 | 0x37f0a4 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 186 | 0x37f0a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 187 | 0x37f0a8 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 188 | 0x37f0a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 189 | 0x37f0ac | (register, 0x5000, 4) = (ram, 0x31c170, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31c170, 8), (register, 0x5000, 4) | inferred |
| 190 | 0x37f0ac | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x18b, 4) | inferred |
| 191 | 0x37f0ac | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x18b, 4) | inferred |
| 192 | 0x37f0ac | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x18b, 4) | inferred |
| 193 | 0x37f0ac | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x18b, 4) | inferred |
| 194 | 0x37f0ac | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x18b, 4) | inferred |
| 195 | 0x37f0ac | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x18b, 4) | inferred |
| 196 | 0x37f0ac | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x18b, 4) | inferred |
| 197 | 0x37f0ac | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x18b, 4) | inferred |
| 198 | 0x37f0ac | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x18b, 4) | inferred |
| 199 | 0x37f0ac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x18b, 4) | inferred |
| 200 | 0x37f0ac | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x18b, 4) | inferred |
| 201 | 0x37f0ac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x18b, 4) | inferred |
| 202 | 0x37f0ac | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x18b, 4) | inferred |
| 203 | 0x37f0ac | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x18b, 4) | inferred |
| 204 | 0x37f0ac | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x18b, 4) | inferred |
| 205 | 0x37f0ac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x18b, 4) | inferred |
| 206 | 0x37f0b0 | (register, 0x5020, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 207 | 0x37f0b4 | (register, 0x5040, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 208 | 0x37f0b8 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 209 | 0x37f0bc | *((unique, 0x10000278, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000278, 8), (register, 0x5020, 4) | exact |
| 210 | 0x37f0bc | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 211 | 0x37f0bc | (unique, 0x10000278, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 212 | 0x37f0bc | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 213 | 0x37f0c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 214 | 0x37f0c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 215 | 0x37f0c4 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 216 | 0x37f0c4 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 217 | 0x37f0c4 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 218 | 0x37f0c4 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 219 | 0x37f0c4 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 220 | 0x37f0c4 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 221 | 0x37f0c4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 222 | 0x37f0c4 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 223 | 0x37f0c4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 224 | 0x37f0c4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 225 | 0x37f0c4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 226 | 0x37f0c4 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 227 | 0x37f0c4 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 228 | 0x37f0c4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 229 | 0x37f0c4 | (stack, 0xffffffffffffff94, 8) = piece((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 230 | 0x37f0c4 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 231 | 0x37f0c4 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 232 | 0x37f0c8 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 233 | 0x37f0cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004c8, 8) | exact |
| 234 | 0x37f0cc | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x37f0cc | (unique, 0x100004c8, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 236 | 0x37f0dc | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 237 | 0x37f0e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x37f0e4 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x37f0e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000298, 8), (const, 0x4, 8) | inferred |
| 240 | 0x37f0ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 241 | 0x37f0f0 | (register, 0x5000, 4) = float_sub((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 242 | 0x37f0f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 243 | 0x37f0f8 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x37f0f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b0, 8), (const, 0x8, 8) | inferred |
| 245 | 0x37f0fc | (register, 0x5000, 4) = float_sub((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 246 | 0x37f104 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 247 | 0x37f104 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 248 | 0x37f104 | (unique, 0x100002c8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x37f108 | (register, 0x5000, 4) = float_sub((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 250 | 0x37f110 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x37f110 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002d0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 252 | 0x37f110 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d0, 8), (const, 0x4, 8) | inferred |
| 253 | 0x37f114 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 254 | 0x37f11c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x37f11c | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 256 | 0x37f11c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e0, 8), (const, 0x8, 8) | inferred |
| 257 | 0x37f120 | (register, 0x5000, 4) = float_sub((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 258 | 0x37f128 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002f8, 8) | exact |
| 259 | 0x37f128 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 260 | 0x37f128 | (unique, 0x100002f8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x37f12c | (register, 0x5000, 4) = float_sub((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 262 | 0x37f134 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x37f134 | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 264 | 0x37f134 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000300, 8), (const, 0x4, 8) | inferred |
| 265 | 0x37f138 | (register, 0x5000, 4) = float_sub((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 266 | 0x37f140 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x37f140 | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 268 | 0x37f140 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000310, 8), (const, 0x8, 8) | inferred |
| 269 | 0x37f144 | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x1, 4) | inferred |
| 270 | 0x37f148 | (stack, 0xffffffffffffff2c, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffff2c, 4) | (const, 0x1, 4) | inferred |
| 271 | 0x37f14c | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 272 | 0x37f154 | (ram, 0x37e8fc, 8)((register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x37e8fc, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 273 | 0x37f154 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x236, 4) | inferred |
| 274 | 0x37f154 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x236, 4) | inferred |
| 275 | 0x37f154 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x236, 4) | inferred |
| 276 | 0x37f154 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x236, 4) | inferred |
| 277 | 0x37f154 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x236, 4) | inferred |
| 278 | 0x37f154 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x236, 4) | inferred |
| 279 | 0x37f154 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x236, 4) | inferred |
| 280 | 0x37f154 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x236, 4) | inferred |
| 281 | 0x37f154 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x236, 4) | inferred |
| 282 | 0x37f154 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x236, 4) | inferred |
| 283 | 0x37f154 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x236, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x236, 4) | inferred |
| 284 | 0x37f154 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x236, 4) | inferred |
| 285 | 0x37f154 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x236, 4) | inferred |
| 286 | 0x37f154 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5000, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4), (const, 0x236, 4) | inferred |
| 287 | 0x37f154 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5000, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4), (const, 0x236, 4) | inferred |
| 288 | 0x37f154 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x236, 4) | inferred |
| 289 | 0x37f154 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x236, 4) | inferred |
| 290 | 0x37f154 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5000, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5000, 4), (const, 0x236, 4) | inferred |
| 291 | 0x37f154 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x236, 4) | inferred |
| 292 | 0x37f154 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x236, 4) | inferred |
| 293 | 0x37f154 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5000, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5000, 4), (const, 0x236, 4) | inferred |
| 294 | 0x37f154 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x236, 4) | inferred |
| 295 | 0x37f154 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x236, 4) | inferred |
| 296 | 0x37f154 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x236, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x236, 4) | inferred |
| 297 | 0x37f154 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x236, 4) | inferred |
| 298 | 0x37f154 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x236, 4) | inferred |
| 299 | 0x37f154 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x236, 4) | inferred |
| 300 | 0x37f15c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 301 | 0x37f160 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff58, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4) | exact |
| 302 | 0x37f160 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 303 | 0x37f168 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x37f168 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 305 | 0x37f16c | *((unique, 0x10000530, 8)) = (stack, 0xffffffffffffff50, 4) |  | (const, 0x1b1, 4), (unique, 0x10000530, 8), (stack, 0xfffffffffffff... | exact |
| 306 | 0x37f16c | (stack, 0xffffffffffffff50, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x0, 4) | inferred |
| 307 | 0x37f16c | (stack, 0xffffffffffffff54, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x4, 4) | inferred |
| 308 | 0x37f16c | (unique, 0x10000530, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 309 | 0x37f16c | (unique, 0x10000538, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0x10000538, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 310 | 0x37f16c | *((unique, 0x10000538, 8)) = (stack, 0xffffffffffffff54, 4) |  | (const, 0x1b1, 4), (unique, 0x10000538, 8), (stack, 0xfffffffffffff... | exact |
| 311 | 0x37f174 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000338, 8) | exact |
| 312 | 0x37f174 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 313 | 0x37f174 | (unique, 0x10000338, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 314 | 0x37f178 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000340, 8) | exact |
| 315 | 0x37f178 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 316 | 0x37f178 | (unique, 0x10000340, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 317 | 0x37f178 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 318 | 0x37f17c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff20, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 319 | 0x37f17c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 320 | 0x37f180 | *((unique, 0x10000350, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000350, 8), (register, 0x5000, 4) | exact |
| 321 | 0x37f180 | (unique, 0x10000350, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 322 | 0x37f188 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000360, 8) | exact |
| 323 | 0x37f188 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 324 | 0x37f188 | (unique, 0x10000360, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x37f18c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff24, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 326 | 0x37f18c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 327 | 0x37f190 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 328 | 0x37f190 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 329 | 0x37f198 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000378, 8) | exact |
| 330 | 0x37f198 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 331 | 0x37f198 | (unique, 0x10000378, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x37f19c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffff28, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 333 | 0x37f19c | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 334 | 0x37f1a0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 335 | 0x37f1a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 336 | 0x37f1a8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 337 | 0x37f1a8 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 338 | 0x37f1a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000388, 8), (const, 0x4, 8) | inferred |
| 339 | 0x37f1ac | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (stack, 0xffffffffffffff30, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 340 | 0x37f1ac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 341 | 0x37f1b0 | *((unique, 0x10000398, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000398, 8), (register, 0x5000, 4) | exact |
| 342 | 0x37f1b0 | (unique, 0x10000398, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 343 | 0x37f1b8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 344 | 0x37f1b8 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 345 | 0x37f1b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a0, 8), (const, 0x4, 8) | inferred |
| 346 | 0x37f1bc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (stack, 0xffffffffffffff34, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 347 | 0x37f1bc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 348 | 0x37f1c0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 349 | 0x37f1c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 350 | 0x37f1c8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 351 | 0x37f1c8 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003b8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 352 | 0x37f1c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b8, 8), (const, 0x4, 8) | inferred |
| 353 | 0x37f1cc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (stack, 0xffffffffffffff38, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 354 | 0x37f1cc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 355 | 0x37f1d0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 356 | 0x37f1d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 357 | 0x37f1d8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 358 | 0x37f1d8 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 359 | 0x37f1d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d0, 8), (const, 0x8, 8) | inferred |
| 360 | 0x37f1dc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (stack, 0xffffffffffffff40, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 361 | 0x37f1dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 362 | 0x37f1e0 | *((unique, 0x100003e0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e0, 8), (register, 0x5000, 4) | exact |
| 363 | 0x37f1e0 | (unique, 0x100003e0, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 364 | 0x37f1e8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 365 | 0x37f1e8 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 366 | 0x37f1e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e8, 8), (const, 0x8, 8) | inferred |
| 367 | 0x37f1ec | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffff44, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 368 | 0x37f1ec | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 369 | 0x37f1f0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 370 | 0x37f1f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 371 | 0x37f1f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 372 | 0x37f1f8 | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 373 | 0x37f1f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000400, 8), (const, 0x8, 8) | inferred |
| 374 | 0x37f1fc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 375 | 0x37f1fc | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 376 | 0x37f200 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 377 | 0x37f200 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 378 | 0x37f21c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x37ef00\n0x37ef98"]
    BB1["Block 1\n0x37ef9c\n0x37efb4"]
    BB2["Block 2\n0x37efb8\n0x37efe0"]
    BB3["Block 3\n0x37efe4\n0x37eff0"]
    BB4["Block 4\n0x37eff4\n0x37f000"]
    BB5["Block 5\n0x37f034\n0x37f03c"]
    BB6["Block 6\n0x37f080\n0x37f090"]
    BB7["Block 7\n0x37f040\n0x37f064"]
    BB8["Block 8\n0x37f004\n0x37f00c"]
    BB9["Block 9\n0x37f068\n0x37f07c"]
    BB10["Block 10\n0x37f094\n0x37f09c"]
    BB11["Block 11\n0x37f010\n0x37f030"]
    BB12["Block 12\n0x37f0a0\n0x37f0c0"]
    BB13["Block 13\n0x37f0c4\n0x37f21c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37ef00 | 0x37ef98 | 0 | 2 |
| 1 | 0x37ef9c | 0x37efb4 | 1 | 1 |
| 2 | 0x37efb8 | 0x37efe0 | 2 | 2 |
| 3 | 0x37efe4 | 0x37eff0 | 1 | 2 |
| 4 | 0x37eff4 | 0x37f000 | 1 | 2 |
| 5 | 0x37f034 | 0x37f03c | 1 | 2 |
| 6 | 0x37f080 | 0x37f090 | 1 | 1 |
| 7 | 0x37f040 | 0x37f064 | 1 | 1 |
| 8 | 0x37f004 | 0x37f00c | 1 | 2 |
| 9 | 0x37f068 | 0x37f07c | 1 | 1 |
| 10 | 0x37f094 | 0x37f09c | 2 | 1 |
| 11 | 0x37f010 | 0x37f030 | 1 | 1 |
| 12 | 0x37f0a0 | 0x37f0c0 | 3 | 1 |
| 13 | 0x37f0c4 | 0x37f21c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x37ef00\n0x37ef9b"]
    BB1["Block 1\n0x37ef9c\n0x37efb7"]
    BB2["Block 2\n0x37efb8\n0x37efe3"]
    BB3["Block 3\n0x37efe4\n0x37eff3"]
    BB4["Block 4\n0x37eff4\n0x37f003"]
    BB5["Block 5\n0x37f004\n0x37f00f"]
    BB6["Block 6\n0x37f010\n0x37f033"]
    BB7["Block 7\n0x37f034\n0x37f03f"]
    BB8["Block 8\n0x37f040\n0x37f067"]
    BB9["Block 9\n0x37f068\n0x37f07f"]
    BB10["Block 10\n0x37f080\n0x37f093"]
    BB11["Block 11\n0x37f094\n0x37f09f"]
    BB12["Block 12\n0x37f0a0\n0x37f0c3"]
    BB13["Block 13\n0x37f0c4\n0x37f21f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37ef00 | 0x37ef9b | 39 |
| 1 | 0x37ef9c | 0x37efb7 | 7 |
| 2 | 0x37efb8 | 0x37efe3 | 11 |
| 3 | 0x37efe4 | 0x37eff3 | 4 |
| 4 | 0x37eff4 | 0x37f003 | 4 |
| 5 | 0x37f004 | 0x37f00f | 3 |
| 6 | 0x37f010 | 0x37f033 | 9 |
| 7 | 0x37f034 | 0x37f03f | 3 |
| 8 | 0x37f040 | 0x37f067 | 10 |
| 9 | 0x37f068 | 0x37f07f | 6 |
| 10 | 0x37f080 | 0x37f093 | 5 |
| 11 | 0x37f094 | 0x37f09f | 3 |
| 12 | 0x37f0a0 | 0x37f0c3 | 9 |
| 13 | 0x37f0c4 | 0x37f21f | 87 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 4 | 10 |
| 8 | 11 |
| 4 | 12 |
| 2 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | angle | RwReal * |
| parameter | center | RwV3d * |
| parameter | matrix | RwMatrix * |
| parameter | unitAxis | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ce20, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x31c170, 8) |
| global_write | addr: (unique, 0x10000278, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x37e8fc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000530, 8) |
| global_write | addr: (unique, 0x10000538, 8) |
| global_write | addr: (unique, 0x10000350, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000398, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixQueryRotate["RwMatrixQueryRotate"]
    RwMatrixQueryRotate_caller["RwMatrixQueryRotate"]
    RwMatrixQueryRotate_caller --> RwMatrixQueryRotate
    RwV3dLength_callee["RwV3dLength"]
    RwMatrixQueryRotate -->|"call"| RwV3dLength_callee
    atan2f_callee["atan2f"]
    RwMatrixQueryRotate -->|"call"| atan2f_callee
    _rwInvSqrt_callee["_rwInvSqrt"]
    RwMatrixQueryRotate -->|"call"| _rwInvSqrt_callee
    MatrixInvertGeneric_callee["MatrixInvertGeneric"]
    RwMatrixQueryRotate -->|"call"| MatrixInvertGeneric_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwMatrixQueryRotate` | `—` | `0x32dfe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dLength` | `—` | `0x32ce20` | `0x37ef80` | No | Yes | RwV3dLength |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x37efc8` | No | Yes | atan2f |
| `_rwInvSqrt` | `—` | `0x31c170` | `0x37f0ac` | No | Yes | _rwInvSqrt |
| `MatrixInvertGeneric` | `—` | `0x37e8fc` | `0x37f154` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9480a0` | — | — | DATA | No | Yes |
| `0x32dfec` | RwMatrixQueryRotate | — | COMPUTED_CALL | Yes | Yes |
| `0x8694a0` | — | — | INDIRECTION | No | Yes |
| `0x891ba0` | — | — | DATA | No | Yes |
