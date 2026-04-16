# Function: `RwMatrixRotateOneMinusCosineSine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37e574` |
| **Signature** | `RwMatrix * RwMatrixRotateOneMinusCosineSine(RwMatrix * matrix, RwV3d * unitAxis, RwReal oneMinusCosine, RwReal sine, RwOpCombineType combineOp)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x37e574` .. `0x37e70f` |

## Function Metadata

**Comment:**

bamatrix.cpp:1263
DWARF DIE: 12f2d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37e574
 * Signature: RwMatrix * RwMatrixRotateOneMinusCosineSine(RwMatrix * matrix, RwV3d * unitAxis, RwReal oneMinusCosine, RwReal sine, RwOpCombineType combineOp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: undefined * | undefined
 * TYPE: float | float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwOpCombineType | RwOpCombineType
 */

/* bamatrix.cpp:1263
   DWARF DIE: 12f2d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrix *
RwMatrixRotateOneMinusCosineSine
          (RwMatrix *matrix,RwV3d *unitAxis,RwReal oneMinusCosine,RwReal sine,
          RwOpCombineType combineOp)

{
  RwUInt32 RVar1;
  RwMatrix *pRVar2;
  RwMatrix *pRVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  RwError local_a0;
  undefined4 uStack_98;
  undefined1[16] local_90;
  undefined8 uStack_88;
  undefined1[16] local_80;
  undefined8 uStack_78;
  undefined1[16] local_70;
  undefined8 uStack_68;
  RwMatrix local_60;
  
                    /* Unresolved local var: RwV3d vLeading@[???]
                       Unresolved local var: RwV3d vCrossed@[???]
                       Unresolved local var: RwV3d vScaled@[???]
                       Unresolved local var: RwMatrix mLocal@[???]
                       Unresolved local var: RwMatrix mRotate@[???] */
  fVar5 = unitAxis->x;
  fVar6 = unitAxis->y;
  fVar7 = unitAxis->z;
  local_60.at.y = fVar6 * fVar7 * oneMinusCosine;
  local_60.at.x = fVar5 * fVar7 * oneMinusCosine;
  local_60.up.x = fVar5 * fVar6 * oneMinusCosine;
  local_60.right.x = 1.0 - oneMinusCosine * (1.0 - fVar5 * fVar5);
  local_60.up.y = 1.0 - oneMinusCosine * (1.0 - fVar6 * fVar6);
  local_60.at.z = 1.0 - oneMinusCosine * (1.0 - fVar7 * fVar7);
  local_60.right.y = local_60.up.x + fVar7 * sine;
  local_60.right.z = local_60.at.x - fVar6 * sine;
  local_60.up.x = local_60.up.x - fVar7 * sine;
  local_60.up.z = fVar5 * sine + local_60.at.y;
  local_60.at.x = fVar6 * sine + local_60.at.x;
  local_60.at.y = local_60.at.y - fVar5 * sine;
  local_60.pos.x = 0.0;
  local_60.pos.y = 0.0;
  local_60.pos.z = 0.0;
  local_60.flags = 3;
  if (combineOp == rwCOMBINEPOSTCONCAT) {
                    /* Begin: inline RwMatrix * RwMatrixMultiply(RwMatrix * dst, RwMatrix * src1,
                       RwMatrix * src2)
                       Begin: lexical_block_0_0
                       Unresolved local var: RwInt32 matrixIn2Flags@[???]
                       Unresolved local var: RwInt32 matrixIn1Flags@[???] */
    RVar1 = matrix->flags;
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: RwInt32 matrixFlags@[???] */
    pRVar3 = &local_60;
    pcVar4 = *(code **)((long)RwEngineInstance + (long)_ZL12matrixModule_0 + 0x10);
    pRVar2 = matrix;
  }
  else {
    if (combineOp != rwCOMBINEPRECONCAT) {
      if (combineOp == rwCOMBINEREPLACE) {
        *(ulong *)&(matrix->pos).z = (ulong)local_60.pad3 << 0x20;
        (matrix->pos).x = 0.0;
        (matrix->pos).y = 0.0;
        *(ulong *)&(matrix->at).z = CONCAT44(local_60.pad2,local_60.at.z);
        (matrix->at).x = local_60.at.x;
        (matrix->at).y = local_60.at.y;
        *(ulong *)&(matrix->up).z = CONCAT44(local_60.pad1,local_60.up.z);
        (matrix->up).x = local_60.up.x;
        (matrix->up).y = local_60.up.y;
        *(ulong *)&(matrix->right).z = CONCAT44(3,local_60.right.z);
        (matrix->right).x = local_60.right.x;
        (matrix->right).y = local_60.right.y;
        return matrix;
      }
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_a0.pluginID = 0;
      local_a0.errorCode = _rwerror(-0x7ffffffd,"Invalid combination type");
      RwErrorSet(&local_a0);
      return (RwMatrix *)0x0;
    }
                    /* Begin: inline RwMatrix * RwMatrixMultiply(RwMatrix * dst, RwMatrix * src1,
                       RwMatrix * src2)
                       Begin: lexical_block_1_0
                       Unresolved local var: RwInt32 matrixIn1Flags@[???]
                       Unresolved local var: RwInt32 matrixIn2Flags@[???] */
    RVar1 = matrix->flags;
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: RwInt32 matrixFlags@[???] */
    pcVar4 = *(code **)((long)RwEngineInstance + (long)_ZL12matrixModule_0 + 0x10);
    pRVar2 = &local_60;
    pRVar3 = matrix;
  }
  (*pcVar4)(&local_a0,pRVar2,pRVar3);
  *(undefined8 *)&(matrix->pos).z = uStack_68;
  (matrix->pos).x = (RwReal)(undefined4)local_70;
  (matrix->pos).y = (RwReal)local_70._4_4_;
  *(undefined8 *)&(matrix->at).z = uStack_78;
  (matrix->at).x = (RwReal)(undefined4)local_80;
  (matrix->at).y = (RwReal)local_80._4_4_;
  *(undefined8 *)&(matrix->up).z = uStack_88;
  (matrix->up).x = (RwReal)(undefined4)local_90;
  (matrix->up).y = (RwReal)local_90._4_4_;
  *(ulong *)&(matrix->right).z = CONCAT44(RVar1,uStack_98) & 0x3ffffffff;
  (matrix->right).x = (RwReal)local_a0.pluginID;
  (matrix->right).y = (RwReal)local_a0.errorCode;
  return matrix;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37e574` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x37e574` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37e584` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000134, 8)` | Load value from memory address |
| 3 | `0x37e584` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x37e584` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x37e584` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37e588` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x37e588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x37e594` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 9 | `0x37e594` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 10 | `0x37e598` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 11 | `0x37e59c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 12 | `0x37e5a0` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 13 | `0x37e5a4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 14 | `0x37e5a4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 15 | `0x37e5a8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 16 | `0x37e5a8` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 17 | `0x37e5ac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 18 | `0x37e5b0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 19 | `0x37e5b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 20 | `0x37e5b8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 21 | `0x37e5bc` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 22 | `0x37e5c0` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5260, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 23 | `0x37e5c4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 24 | `0x37e5c4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 25 | `0x37e5cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 26 | `0x37e5d0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 27 | `0x37e5d0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 28 | `0x37e5d4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 29 | `0x37e5d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 30 | `0x37e5dc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5240, 4), (register, 0x5020, 4)` | Floating-point addition |
| 31 | `0x37e5e0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5220, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 32 | `0x37e5e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5240, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 33 | `0x37e5e8` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 34 | `0x37e5ec` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point addition |
| 35 | `0x37e5f0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 36 | `0x37e608` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x37e60c` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x37e60c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x37e610` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 40 | `0x37e614` | **CBRANCH** | `` | `(ram, 0x37e648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x37e618` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 42 | `0x37e61c` | **CBRANCH** | `` | `(ram, 0x37e67c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x37e620` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x37e620` | **CBRANCH** | `` | `(ram, 0x37e6d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x37e624` | **INT_LEFT** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000114, 8), (const, 0x20, 4)` | Left bit shift |
| 46 | `0x37e624` | **INT_ZEXT** | `(unique, 0x10000114, 8)` | `(stack, 0xffffffffffffffdc, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x37e628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a5, 8), (unique, 0x100000f3, 8)` | Store value to memory address |
| 48 | `0x37e628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000285, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x37e628` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x37e628` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x37e628` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x37e628` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x37e628` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x37e628` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000154, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x37e628` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x37e628` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x37e628` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x37e628` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x1000028d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x37e628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x37e628` | **CAST** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 61 | `0x37e62c` | **PIECE** | `(unique, 0x100000e3, 8)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 62 | `0x37e630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ad, 8), (unique, 0x100000e3, 8)` | Store value to memory address |
| 63 | `0x37e630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a5, 8), (register, 0x5080, 4)` | Store value to memory address |
| 64 | `0x37e630` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x37e630` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x37e630` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x37e630` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x37e630` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x37e630` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000016c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x37e630` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x37e630` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000029d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x37e630` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x37e630` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x37e630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b5, 8), (register, 0x5060, 4)` | Store value to memory address |
| 75 | `0x37e630` | **CAST** | `(unique, 0x100003ad, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 76 | `0x37e634` | **PIECE** | `(unique, 0x100000d3, 8)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x5200, 4)` | Concatenate two values into a larger one |
| 77 | `0x37e638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b5, 8), (unique, 0x100000d3, 8)` | Store value to memory address |
| 78 | `0x37e638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8), (register, 0x5020, 4)` | Store value to memory address |
| 79 | `0x37e638` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x37e638` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x37e638` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x37e638` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x37e638` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x37e638` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000184, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x37e638` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x37e638` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x37e638` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x37e638` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100002cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x37e638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 90 | `0x37e638` | **CAST** | `(unique, 0x100003b5, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 91 | `0x37e63c` | **PIECE** | `(unique, 0x100000c3, 8)` | `(const, 0x3, 4), (register, 0x50c0, 4)` | Concatenate two values into a larger one |
| 92 | `0x37e640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bd, 8), (unique, 0x100000c3, 8)` | Store value to memory address |
| 93 | `0x37e640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 94 | `0x37e640` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x37e640` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x37e640` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x37e640` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x37e640` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x37e640` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000019c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x37e640` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x37e640` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x37e640` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x37e640` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x37e640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f5, 8), (register, 0x5040, 4)` | Store value to memory address |
| 105 | `0x37e640` | **CAST** | `(unique, 0x100003bd, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 106 | `0x37e654` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a870, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x37e658` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x37e658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x37e664` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x37e670` | **INT_ADD** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000395, 8), (unique, 0x100001bc, 8)` | Integer addition |
| 111 | `0x37e670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x37e670` | **INT_ADD** | `(unique, 0x100001bc, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 113 | `0x37e670` | **CAST** | `(unique, 0x10000395, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 114 | `0x37e670` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000039d, 8)` | Type cast without changing bit representation |
| 115 | `0x37e678` | **BRANCH** | `` | `(ram, 0x37e6ac, 1)` | Unconditional jump to target address |
| 116 | `0x37e678` | **COPY** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 117 | `0x37e688` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a870, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x37e68c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x37e68c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x37e698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x37e6a4` | **INT_ADD** | `(unique, 0x100003cd, 8)` | `(unique, 0x100003c5, 8), (unique, 0x100001d4, 8)` | Integer addition |
| 122 | `0x37e6a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x37e6a4` | **INT_ADD** | `(unique, 0x100001d4, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 124 | `0x37e6a4` | **CAST** | `(unique, 0x100003c5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 125 | `0x37e6a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003cd, 8)` | Type cast without changing bit representation |
| 126 | `0x37e6a8` | **COPY** | `(unique, 0x1000037d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 127 | `0x37e6a8` | **COPY** | `(unique, 0x1000038d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 128 | `0x37e6ac` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x8, 8), (register, 0x4008, 8), (re...` | Indirect (virtual/computed) function call |
| 129 | `0x37e6ac` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000037d, 8), (unique, 0x10000385, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x37e6ac` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x1000038d, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x37e6ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x37e6ac` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x37e6ac` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x50c0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5040, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x50c0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5020, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x50e0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5200, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5080, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5060, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x37e6ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x37e6ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x37e6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 158 | `0x37e6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000305, 8), (unique, 0x100003dd, 4)` | Store value to memory address |
| 159 | `0x37e6b8` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x37e6b8` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x37e6b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x37e6b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x37e6b8` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x37e6b8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x100001e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x37e6b8` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x37e6b8` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x37e6b8` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x37e6b8` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x37e6b8` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x37e6b8` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000030d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x37e6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000315, 8), (unique, 0x100003e1, 4)` | Store value to memory address |
| 172 | `0x37e6b8` | **CAST** | `(unique, 0x100003d5, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 173 | `0x37e6b8` | **CAST** | `(unique, 0x100003dd, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| 174 | `0x37e6b8` | **CAST** | `(unique, 0x100003e1, 4)` | `(stack, 0xffffffffffffff94, 4)` | Type cast without changing bit representation |
| 175 | `0x37e6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 176 | `0x37e6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000325, 8), (unique, 0x100003ed, 4)` | Store value to memory address |
| 177 | `0x37e6c0` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x37e6c0` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x37e6c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x37e6c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x37e6c0` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x37e6c0` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x100001fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x37e6c0` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x37e6c0` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x37e6c0` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x37e6c0` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x37e6c0` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x37e6c0` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x1000032d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x37e6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000335, 8), (unique, 0x100003f1, 4)` | Store value to memory address |
| 190 | `0x37e6c0` | **CAST** | `(unique, 0x100003e5, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 191 | `0x37e6c0` | **CAST** | `(unique, 0x100003ed, 4)` | `(stack, 0xffffffffffffff80, 4)` | Type cast without changing bit representation |
| 192 | `0x37e6c0` | **CAST** | `(unique, 0x100003f1, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| 193 | `0x37e6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 194 | `0x37e6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000345, 8), (unique, 0x100003fd, 4)` | Store value to memory address |
| 195 | `0x37e6c8` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x37e6c8` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x37e6c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x37e6c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x37e6c8` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x37e6c8` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000214, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x37e6c8` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x37e6c8` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x37e6c8` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x37e6c8` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x1000033d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x37e6c8` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x37e6c8` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x1000034d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x37e6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000355, 8), (unique, 0x10000401, 4)` | Store value to memory address |
| 208 | `0x37e6c8` | **CAST** | `(unique, 0x100003f5, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 209 | `0x37e6c8` | **CAST** | `(unique, 0x100003fd, 4)` | `(stack, 0xffffffffffffff70, 4)` | Type cast without changing bit representation |
| 210 | `0x37e6c8` | **CAST** | `(unique, 0x10000401, 4)` | `(stack, 0xffffffffffffff74, 4)` | Type cast without changing bit representation |
| 211 | `0x37e6cc` | **INT_AND** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000010c, 8), (const, 0x3ffffffff, 8)` | Bitwise AND |
| 212 | `0x37e6cc` | **PIECE** | `(unique, 0x1000010c, 8)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 213 | `0x37e6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000405, 8), (unique, 0x100000b3, 8)` | Store value to memory address |
| 214 | `0x37e6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000365, 8), (unique, 0x1000040d, 4)` | Store value to memory address |
| 215 | `0x37e6d0` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x37e6d0` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x37e6d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x37e6d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x37e6d0` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x37e6d0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000022c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x37e6d0` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x37e6d0` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x37e6d0` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x37e6d0` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x1000036d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x37e6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000375, 8), (unique, 0x10000411, 4)` | Store value to memory address |
| 226 | `0x37e6d0` | **CAST** | `(unique, 0x10000405, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 227 | `0x37e6d0` | **CAST** | `(unique, 0x1000040d, 4)` | `(stack, 0xffffffffffffff60, 4)` | Type cast without changing bit representation |
| 228 | `0x37e6d0` | **CAST** | `(unique, 0x10000411, 4)` | `(stack, 0xffffffffffffff64, 4)` | Type cast without changing bit representation |
| 229 | `0x37e6e4` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 230 | `0x37e6e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000003, 4), (unique, 0x1000011c, 8)` | Direct function call |
| 231 | `0x37e6e8` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x37e6e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x37e6e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x50c0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x37e6e8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5040, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x37e6e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x50c0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x37e6e8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x37e6e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5020, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x37e6e8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x50e0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x37e6e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5200, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x37e6e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5080, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x37e6e8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5060, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x37e6e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x37e6e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x37e6e8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x37e6e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x37e6e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x37e6e8` | **COPY** | `(unique, 0x1000011c, 8)` | `(const, 0x813dd4, 8)` | Direct copy/assignment of a value |
| 248 | `0x37e6f4` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x8, 8)` | Direct function call |
| 249 | `0x37e6f4` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x37e6f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x37e6f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x4000, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x37e6f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x37e6f4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x37e6f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x37e6f4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x37e6f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x37e6f4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x37e6f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x37e6f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x37e6f4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x37e6f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x37e6f4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x37e6f4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x37e6f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x37e6f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x37e6fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 267 | `0x37e6fc` | **COPY** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 268 | `0x37e6fc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 269 | `0x37e6fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 270 | `0x37e6fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 271 | `0x37e70c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 272 | `0x37e70c` | **COPY** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 273 | `0x37e70c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 274 | `0x37e70c` | **COPY** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 275 | `0x37e70c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 276 | `0x37e70c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 277 | `0x37e70c` | **COPY** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 278 | `0x37e70c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 279 | `0x37e70c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar4 | (register, 0x4040, 8) | ? | — | 288 | 512 | 224 |
| pcVar4 | (register, 0x4040, 8) | ? | — | 284 | 512 | 228 |
| pcVar4 | (register, 0x4040, 8) | ? | — | 346 | 512 | 166 |
| fVar5 | (register, 0x5060, 4) | ? | — | 21 | 65 | 44 |
| pRVar2 | (unique, 0x1000037d, 8) | ? | — | 493 | 1065 | 572 |
| pRVar2 | (unique, 0x10000385, 8) | ? | — | 493 | 1066 | 573 |
| pRVar2 | (register, 0x4008, 8) | ? | — | 288 | 493 | 205 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 506 | 985 | 479 |
| pRVar3 | (unique, 0x1000038d, 8) | ? | — | 506 | 1067 | 561 |
| pRVar3 | (register, 0x4010, 8) | ? | — | 288 | 506 | 218 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 771 | 929 | 158 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 262 | 771 | 509 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 324 | 771 | 447 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 831 | 831 | 0 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 393 | 831 | 438 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 823 | 823 | 0 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 396 | 823 | 427 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 815 | 815 | 0 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 399 | 815 | 416 |
| uStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 803 | 803 | 0 |
| uStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 803 | 929 | 126 |
| local_a0 | (register, 0x4000, 4) | ? | — | 247 | 800 | 553 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 798 | 798 | 0 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 798 | 1087 | 289 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 800 | 800 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 827 | 827 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 827 | 1038 | 211 |
| local_60 | (register, 0x5000, 4) | ? | — | 113 | 882 | 769 |
| local_60 | (stack, 0xffffffffffffffc8, 4) | ? | — | 881 | 881 | 0 |
| local_60 | (stack, 0xffffffffffffffc8, 4) | ? | — | 882 | 883 | 1 |
| local_60 | (stack, 0xffffffffffffffc8, 4) | ? | — | 883 | 883 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 811 | 811 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 811 | 1052 | 241 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 819 | 819 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 819 | 1045 | 226 |
| matrix | (register, 0x4000, 8) | ? | — | 210 | 1067 | 857 |
| unitAxis | (register, 0x4008, 8) | ? | — | 969 | 971 | 2 |
| oneMinusCosine | (register, 0x5000, 4) | ? | — | 80 | 112 | 32 |
| sine | (register, 0x5020, 4) | ? | — | 65 | 75 | 10 |
| combineOp | (register, 0x4010, 4) | ? | — | 105 | 183 | 78 |
| fVar6 | (register, 0x5080, 4) | ? | — | 27 | 70 | 43 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 33 | 75 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 1 |
| unitAxis | RwV3d * | 1 |
| oneMinusCosine | typedef RwReal float | 1 |
| sine | typedef RwReal float | 1 |
| combineOp | RwOpCombineType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matrix | RwMatrix * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar4 | (register, 0x4040, 8) | 0x37e6ac | CALLIND@0x37e6ac |
| pRVar2 | (register, 0x4008, 8) | 0x37e6ac | CALLIND@0x37e6ac |
| pRVar3 | (register, 0x4010, 8) | 0x37e6ac | CALLIND@0x37e6ac |
| RVar1 | (unique, 0x48f00, 4) | 0x37e6ac | PIECE@0x37e6cc |

### SSA Def-Use Graph

Nodes: 42 | Edges: 125

## Decompiler AST

Nodes: 569 | Edges: 568

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37e574 | — |
| block_1 | BlockNode | B1 | 0x37e648 | — |
| block_2 | BlockNode | B2 | 0x37e618 | — |
| block_3 | BlockNode | B3 | 0x37e620 | — |
| block_4 | BlockNode | B4 | 0x37e6d8 | — |
| block_5 | BlockNode | B5 | 0x37e624 | — |
| block_6 | BlockNode | B6 | 0x37e67c | — |
| block_7 | BlockNode | B7 | 0x37e6ac | — |
| stmt_0 | StmtNode | assignment | 0x37e574 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37e574 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37e584 | 2 |
| expr_5 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000134, 8) | — | — |
| stmt_6 | StmtNode | load | 0x37e584 | 3 |
| expr_7 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37e584 | 4 |
| expr_9 | ExprNode | (unique, 0x10000134, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37e584 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x37e588 | 6 |
| expr_13 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37e588 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37e594 | 8 |
| expr_17 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37e594 | 9 |
| expr_19 | ExprNode | (register, 0x50c0, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37e598 | 10 |
| expr_21 | ExprNode | (register, 0x5220, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37e59c | 11 |
| expr_23 | ExprNode | (register, 0x5240, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37e5a0 | 12 |
| expr_25 | ExprNode | (register, 0x5260, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37e5a4 | 13 |
| expr_27 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37e5a4 | 14 |
| expr_29 | ExprNode | (register, 0x50e0, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37e5a8 | 15 |
| expr_31 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37e5a8 | 16 |
| expr_33 | ExprNode | (register, 0x5200, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37e5ac | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37e5b0 | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37e5b4 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37e5b8 | 20 |
| expr_41 | ExprNode | (register, 0x50a0, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37e5bc | 21 |
| expr_43 | ExprNode | (register, 0x5220, 4) (register, 0x5240, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37e5c0 | 22 |
| expr_45 | ExprNode | (register, 0x5240, 4) (register, 0x5260, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37e5c4 | 23 |
| expr_47 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37e5c4 | 24 |
| expr_49 | ExprNode | (register, 0x50c0, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37e5cc | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x37e5d0 | 26 |
| expr_53 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37e5d0 | 27 |
| expr_55 | ExprNode | (register, 0x50e0, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37e5d4 | 28 |
| expr_57 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37e5d4 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x37e5dc | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (register, 0x5240, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37e5e0 | 31 |
| expr_63 | ExprNode | (register, 0x50c0, 4) (register, 0x5220, 4), (register, 0x5080, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x37e5e4 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5240, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x37e5e8 | 33 |
| expr_67 | ExprNode | (register, 0x5200, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37e5ec | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5220, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37e5f0 | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37e608 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37e60c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37e60c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x37e610 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x3, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x37e614 | 40 |
| expr_81 | ExprNode | None (ram, 0x37e648, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x37e618 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x37e61c | 42 |
| expr_85 | ExprNode | None (ram, 0x37e67c, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x37e620 | 43 |
| expr_87 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x37e620 | 44 |
| expr_89 | ExprNode | None (ram, 0x37e6d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x37e624 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000114, 8), (const, 0x20, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37e624 | 46 |
| expr_93 | ExprNode | (unique, 0x10000114, 8) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_94 | StmtNode | store | 0x37e628 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a5, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_96 | StmtNode | store | 0x37e628 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000285, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x37e628 | 49 |
| expr_99 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x17d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x37e628 | 50 |
| expr_101 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x17e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x37e628 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x17d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x37e628 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x17e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x37e628 | 53 |
| expr_107 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37e628 | 54 |
| expr_109 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000154, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x37e628 | 55 |
| expr_111 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x37e628 | 56 |
| expr_113 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37e628 | 57 |
| expr_115 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37e628 | 58 |
| expr_117 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000028d, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x37e628 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x37e628 | 60 |
| expr_121 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37e62c | 61 |
| expr_123 | ExprNode | (unique, 0x100000e3, 8) (stack, 0xffffffffffffffcc, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | store | 0x37e630 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ad, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_126 | StmtNode | store | 0x37e630 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a5, 8), (register, 0x5080, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x37e630 | 64 |
| expr_129 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x180, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x37e630 | 65 |
| expr_131 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x181, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x37e630 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x180, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x37e630 | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x181, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x37e630 | 68 |
| expr_137 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37e630 | 69 |
| expr_139 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000016c, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37e630 | 70 |
| expr_141 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x37e630 | 71 |
| expr_143 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000029d, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x37e630 | 72 |
| expr_145 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x37e630 | 73 |
| expr_147 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100002ad, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | store | 0x37e630 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b5, 8), (register, 0x5060, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x37e630 | 75 |
| expr_151 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x10000063, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x37e634 | 76 |
| expr_153 | ExprNode | (unique, 0x100000d3, 8) (stack, 0xffffffffffffffbc, 4), (register, 0x5200, 4) | — | — |
| stmt_154 | StmtNode | store | 0x37e638 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b5, 8), (unique, 0x100000d3, 8) | — | — |
| stmt_156 | StmtNode | store | 0x37e638 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c5, 8), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x37e638 | 79 |
| expr_159 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x183, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x37e638 | 80 |
| expr_161 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x184, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x37e638 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x183, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x37e638 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x184, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x37e638 | 83 |
| expr_167 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x37e638 | 84 |
| expr_169 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000184, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x37e638 | 85 |
| expr_171 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x37e638 | 86 |
| expr_173 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x37e638 | 87 |
| expr_175 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x37e638 | 88 |
| expr_177 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100002cd, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | store | 0x37e638 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d5, 8), (register, 0x50e0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x37e638 | 90 |
| expr_181 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x37e63c | 91 |
| expr_183 | ExprNode | (unique, 0x100000c3, 8) (const, 0x3, 4), (register, 0x50c0, 4) | — | — |
| stmt_184 | StmtNode | store | 0x37e640 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bd, 8), (unique, 0x100000c3, 8) | — | — |
| stmt_186 | StmtNode | store | 0x37e640 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e5, 8), (register, 0x50c0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x37e640 | 94 |
| expr_189 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x186, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x37e640 | 95 |
| expr_191 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x187, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x37e640 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x186, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x37e640 | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x187, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x37e640 | 98 |
| expr_197 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x37e640 | 99 |
| expr_199 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000019c, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x37e640 | 100 |
| expr_201 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x37e640 | 101 |
| expr_203 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x37e640 | 102 |
| expr_205 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37e640 | 103 |
| expr_207 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002ed, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | store | 0x37e640 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f5, 8), (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x37e640 | 105 |
| expr_211 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x10000073, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37e654 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (ram, 0x99a870, 4) | — | — |
| stmt_214 | StmtNode | load | 0x37e658 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x37e658 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x37e664 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x37e670 | 110 |
| expr_221 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000395, 8), (unique, 0x100001bc, 8) | — | — |
| stmt_222 | StmtNode | load | 0x37e670 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x37e670 | 112 |
| expr_225 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x37e670 | 113 |
| expr_227 | ExprNode | (unique, 0x10000395, 8) (ram, 0x99a358, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x37e670 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039d, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x37e678 | 115 |
| expr_231 | ExprNode | None (ram, 0x37e6ac, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x37e678 | 116 |
| expr_233 | ExprNode | (unique, 0x10000385, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x37e688 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (ram, 0x99a870, 4) | — | — |
| stmt_236 | StmtNode | load | 0x37e68c | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x37e68c | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x37e698 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x37e6a4 | 121 |
| expr_243 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100003c5, 8), (unique, 0x100001d4, 8) | — | — |
| stmt_244 | StmtNode | load | 0x37e6a4 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x37e6a4 | 123 |
| expr_247 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x37e6a4 | 124 |
| expr_249 | ExprNode | (unique, 0x100003c5, 8) (ram, 0x99a358, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x37e6a4 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003cd, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x37e6a8 | 126 |
| expr_253 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x37e6a8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000038d, 8) (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | call | 0x37e6ac | 128 |
| expr_257 | ExprNode | None (register, 0x4040, 8), (register, 0x8, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_258 | StmtNode | assignment | 0x37e6ac | 129 |
| expr_259 | ExprNode | (register, 0x4008, 8) (unique, 0x1000037d, 8), (unique, 0x10000385, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x37e6ac | 130 |
| expr_261 | ExprNode | (register, 0x4010, 8) (unique, 0x1000038d, 8), (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x37e6ac | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x37e6ac | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x37e6ac | 133 |
| expr_267 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x120, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x37e6ac | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x120, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x37e6ac | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x120, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x37e6ac | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x120, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x37e6ac | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x120, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x37e6ac | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x120, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x37e6ac | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x120, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x37e6ac | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x120, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x37e6ac | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x120, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x37e6ac | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x120, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x37e6ac | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x50c0, 4), (const, 0x120, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x37e6ac | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5040, 4), (const, 0x120, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x37e6ac | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x50c0, 4), (const, 0x120, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x37e6ac | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x120, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x37e6ac | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5020, 4), (const, 0x120, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x37e6ac | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x50e0, 4), (const, 0x120, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x37e6ac | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5200, 4), (const, 0x120, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x37e6ac | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5080, 4), (const, 0x120, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x37e6ac | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5060, 4), (const, 0x120, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x37e6ac | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (const, 0x120, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x37e6ac | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x120, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x37e6ac | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x120, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x37e6ac | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x120, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x37e6ac | 156 |
| expr_313 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x120, 4) | — | — |
| stmt_314 | StmtNode | store | 0x37e6b8 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d5, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_316 | StmtNode | store | 0x37e6b8 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000305, 8), (unique, 0x100003dd, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x37e6b8 | 159 |
| expr_319 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x189, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x37e6b8 | 160 |
| expr_321 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x18a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x37e6b8 | 161 |
| expr_323 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x189, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x37e6b8 | 162 |
| expr_325 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x18a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x37e6b8 | 163 |
| expr_327 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x37e6b8 | 164 |
| expr_329 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x100001e4, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x37e6b8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x37e6b8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x37e6b8 | 167 |
| expr_335 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x37e6b8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x37e6b8 | 169 |
| expr_339 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x37e6b8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000030d, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | store | 0x37e6b8 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000315, 8), (unique, 0x100003e1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x37e6b8 | 172 |
| expr_345 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x37e6b8 | 173 |
| expr_347 | ExprNode | (unique, 0x100003dd, 4) (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x37e6b8 | 174 |
| expr_349 | ExprNode | (unique, 0x100003e1, 4) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_350 | StmtNode | store | 0x37e6c0 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e5, 8), (stack, 0xffffffffffffff88, 8) | — | — |
| stmt_352 | StmtNode | store | 0x37e6c0 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000325, 8), (unique, 0x100003ed, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x37e6c0 | 177 |
| expr_355 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x18c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x37e6c0 | 178 |
| expr_357 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x18d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x37e6c0 | 179 |
| expr_359 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x18c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x37e6c0 | 180 |
| expr_361 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x18d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x37e6c0 | 181 |
| expr_363 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x37e6c0 | 182 |
| expr_365 | ExprNode | (unique, 0x10000083, 8) (unique, 0x100001fc, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x37e6c0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x37e6c0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x37e6c0 | 185 |
| expr_371 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x37e6c0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000325, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x37e6c0 | 187 |
| expr_375 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x37e6c0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000032d, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | store | 0x37e6c0 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000335, 8), (unique, 0x100003f1, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x37e6c0 | 190 |
| expr_381 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x10000083, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x37e6c0 | 191 |
| expr_383 | ExprNode | (unique, 0x100003ed, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x37e6c0 | 192 |
| expr_385 | ExprNode | (unique, 0x100003f1, 4) (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_386 | StmtNode | store | 0x37e6c8 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f5, 8), (stack, 0xffffffffffffff78, 8) | — | — |
| stmt_388 | StmtNode | store | 0x37e6c8 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000345, 8), (unique, 0x100003fd, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x37e6c8 | 195 |
| expr_391 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x18f, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x37e6c8 | 196 |
| expr_393 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x190, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x37e6c8 | 197 |
| expr_395 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x18f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x37e6c8 | 198 |
| expr_397 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x190, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x37e6c8 | 199 |
| expr_399 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x37e6c8 | 200 |
| expr_401 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000214, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x37e6c8 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x37e6c8 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x37e6c8 | 203 |
| expr_407 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x37e6c8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000033d, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x37e6c8 | 205 |
| expr_411 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x37e6c8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000034d, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | store | 0x37e6c8 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000355, 8), (unique, 0x10000401, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x37e6c8 | 208 |
| expr_417 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x37e6c8 | 209 |
| expr_419 | ExprNode | (unique, 0x100003fd, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x37e6c8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000401, 4) (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x37e6cc | 211 |
| expr_423 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000010c, 8), (const, 0x3ffffffff, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x37e6cc | 212 |
| expr_425 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x48f00, 4), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_426 | StmtNode | store | 0x37e6d0 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000405, 8), (unique, 0x100000b3, 8) | — | — |
| stmt_428 | StmtNode | store | 0x37e6d0 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000365, 8), (unique, 0x1000040d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x37e6d0 | 215 |
| expr_431 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x192, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x37e6d0 | 216 |
| expr_433 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x193, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x37e6d0 | 217 |
| expr_435 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x192, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x37e6d0 | 218 |
| expr_437 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x193, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x37e6d0 | 219 |
| expr_439 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x37e6d0 | 220 |
| expr_441 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000022c, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x37e6d0 | 221 |
| expr_443 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x37e6d0 | 222 |
| expr_445 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000035d, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x37e6d0 | 223 |
| expr_447 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x37e6d0 | 224 |
| expr_449 | ExprNode | (unique, 0x10000375, 8) (unique, 0x1000036d, 8), (const, 0x4, 8) | — | — |
| stmt_450 | StmtNode | store | 0x37e6d0 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000375, 8), (unique, 0x10000411, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x37e6d0 | 226 |
| expr_453 | ExprNode | (unique, 0x10000405, 8) (unique, 0x10000093, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x37e6d0 | 227 |
| expr_455 | ExprNode | (unique, 0x1000040d, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x37e6d0 | 228 |
| expr_457 | ExprNode | (unique, 0x10000411, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x37e6e4 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff60, 4) (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | call | 0x37e6e8 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000003, 4), (unique, 0x... | — | — |
| stmt_462 | StmtNode | assignment | 0x37e6e8 | 231 |
| expr_463 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0xf7, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x37e6e8 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xf7, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x37e6e8 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x50c0, 4), (const, 0xf7, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x37e6e8 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5040, 4), (const, 0xf7, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x37e6e8 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x50c0, 4), (const, 0xf7, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x37e6e8 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xf7, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x37e6e8 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5020, 4), (const, 0xf7, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x37e6e8 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x50e0, 4), (const, 0xf7, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x37e6e8 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5200, 4), (const, 0xf7, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x37e6e8 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5080, 4), (const, 0xf7, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x37e6e8 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5060, 4), (const, 0xf7, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x37e6e8 | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (const, 0xf7, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x37e6e8 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xf7, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x37e6e8 | 244 |
| expr_489 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xf7, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x37e6e8 | 245 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37e574 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x37e574 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x37e584 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000134, 8) | exact |
| 3 | 0x37e584 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x37e584 | (unique, 0x10000134, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x37e584 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 6 | 0x37e588 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x37e588 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 8 | 0x37e594 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 9 | 0x37e594 | (register, 0x50c0, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 10 | 0x37e598 | (register, 0x5220, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5220, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 11 | 0x37e59c | (register, 0x5240, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5240, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 12 | 0x37e5a0 | (register, 0x5260, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5260, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 13 | 0x37e5a4 | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 14 | 0x37e5a4 | (register, 0x50e0, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x50e0, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 15 | 0x37e5a8 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 16 | 0x37e5a8 | (register, 0x5200, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5200, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 17 | 0x37e5ac | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x37e5b0 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x37e5b4 | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x37e5b8 | (register, 0x50a0, 4) = float_mult((register, 0x5220, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x37e5bc | (register, 0x5220, 4) = float_mult((register, 0x5240, 4), (register, 0x5000, 4)) | (register, 0x5220, 4) | (register, 0x5240, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x37e5c0 | (register, 0x5240, 4) = float_mult((register, 0x5260, 4), (register, 0x5000, 4)) | (register, 0x5240, 4) | (register, 0x5260, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x37e5c4 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 24 | 0x37e5c4 | (register, 0x50c0, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 25 | 0x37e5cc | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 26 | 0x37e5d0 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 27 | 0x37e5d0 | (register, 0x50e0, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x50e0, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 28 | 0x37e5d4 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 29 | 0x37e5d4 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 30 | 0x37e5dc | (register, 0x5040, 4) = float_add((register, 0x5240, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5240, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x37e5e0 | (register, 0x50c0, 4) = float_sub((register, 0x5220, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5220, 4), (register, 0x5080, 4) | inferred |
| 32 | 0x37e5e4 | (register, 0x5020, 4) = float_sub((register, 0x5240, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5240, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x37e5e8 | (register, 0x5200, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 34 | 0x37e5ec | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5220, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5220, 4) | inferred |
| 35 | 0x37e5f0 | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 36 | 0x37e608 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x37e60c | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x37e60c | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x37e610 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x3, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x3, 4) | inferred |
| 40 | 0x37e614 | if ((register, 0x108, 1)) goto (ram, 0x37e648, 1) |  | (ram, 0x37e648, 1), (register, 0x108, 1) | inferred |
| 41 | 0x37e618 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 42 | 0x37e61c | if ((register, 0x108, 1)) goto (ram, 0x37e67c, 1) |  | (ram, 0x37e67c, 1), (register, 0x108, 1) | inferred |
| 43 | 0x37e620 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 44 | 0x37e620 | if ((unique, 0x31300, 1)) goto (ram, 0x37e6d8, 1) |  | (ram, 0x37e6d8, 1), (unique, 0x31300, 1) | inferred |
| 45 | 0x37e624 | (unique, 0x100000f3, 8) = int_left((unique, 0x10000114, 8), (const, 0x20, 4)) | (unique, 0x100000f3, 8) | (unique, 0x10000114, 8), (const, 0x20, 4) | inferred |
| 46 | 0x37e624 | (unique, 0x10000114, 8) = int_zext((stack, 0xffffffffffffffdc, 4)) | (unique, 0x10000114, 8) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 47 | 0x37e628 | *((unique, 0x100003a5, 8)) = (unique, 0x100000f3, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a5, 8), (unique, 0x100000f3, 8) | exact |
| 48 | 0x37e628 | *((unique, 0x10000285, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000285, 8), (const, 0x0, 4) | exact |
| 49 | 0x37e628 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x17d, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x17d, 4) | inferred |
| 50 | 0x37e628 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x17e, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x17e, 4) | inferred |
| 51 | 0x37e628 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17d, 4) | inferred |
| 52 | 0x37e628 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17e, 4) | inferred |
| 53 | 0x37e628 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 54 | 0x37e628 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x8, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000154, 8), (const, 0x8, 8) | inferred |
| 55 | 0x37e628 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 56 | 0x37e628 | (unique, 0x10000285, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 57 | 0x37e628 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 58 | 0x37e628 | (unique, 0x10000295, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x4, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000028d, 8), (const, 0x4, 8) | inferred |
| 59 | 0x37e628 | *((unique, 0x10000295, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 4) | exact |
| 60 | 0x37e628 | (unique, 0x100003a5, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000005b, 8) | inferred |
| 61 | 0x37e62c | (unique, 0x100000e3, 8) = piece((stack, 0xffffffffffffffcc, 4), (register, 0x5000, 4)) | (unique, 0x100000e3, 8) | (stack, 0xffffffffffffffcc, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x37e630 | *((unique, 0x100003ad, 8)) = (unique, 0x100000e3, 8) |  | (const, 0x1b1, 4), (unique, 0x100003ad, 8), (unique, 0x100000e3, 8) | exact |
| 63 | 0x37e630 | *((unique, 0x100002a5, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a5, 8), (register, 0x5080, 4) | exact |
| 64 | 0x37e630 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x180, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x180, 4) | inferred |
| 65 | 0x37e630 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x181, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x181, 4) | inferred |
| 66 | 0x37e630 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x180, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x180, 4) | inferred |
| 67 | 0x37e630 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x181, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x181, 4) | inferred |
| 68 | 0x37e630 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 69 | 0x37e630 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x8, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000016c, 8), (const, 0x8, 8) | inferred |
| 70 | 0x37e630 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 71 | 0x37e630 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x1000029d, 8), (const, 0x0, 8) | inferred |
| 72 | 0x37e630 | (unique, 0x100002ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002ad, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 73 | 0x37e630 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x4, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100002ad, 8), (const, 0x4, 8) | inferred |
| 74 | 0x37e630 | *((unique, 0x100002b5, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b5, 8), (register, 0x5060, 4) | exact |
| 75 | 0x37e630 | (unique, 0x100003ad, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x100003ad, 8) | (unique, 0x10000063, 8) | inferred |
| 76 | 0x37e634 | (unique, 0x100000d3, 8) = piece((stack, 0xffffffffffffffbc, 4), (register, 0x5200, 4)) | (unique, 0x100000d3, 8) | (stack, 0xffffffffffffffbc, 4), (register, 0x5200, 4) | inferred |
| 77 | 0x37e638 | *((unique, 0x100003b5, 8)) = (unique, 0x100000d3, 8) |  | (const, 0x1b1, 4), (unique, 0x100003b5, 8), (unique, 0x100000d3, 8) | exact |
| 78 | 0x37e638 | *((unique, 0x100002c5, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c5, 8), (register, 0x5020, 4) | exact |
| 79 | 0x37e638 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x183, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x183, 4) | inferred |
| 80 | 0x37e638 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x184, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x184, 4) | inferred |
| 81 | 0x37e638 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x183, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x183, 4) | inferred |
| 82 | 0x37e638 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x184, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x184, 4) | inferred |
| 83 | 0x37e638 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 84 | 0x37e638 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x8, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000184, 8), (const, 0x8, 8) | inferred |
| 85 | 0x37e638 | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 86 | 0x37e638 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 87 | 0x37e638 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 88 | 0x37e638 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x4, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100002cd, 8), (const, 0x4, 8) | inferred |
| 89 | 0x37e638 | *((unique, 0x100002d5, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d5, 8), (register, 0x50e0, 4) | exact |
| 90 | 0x37e638 | (unique, 0x100003b5, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x100003b5, 8) | (unique, 0x1000006b, 8) | inferred |
| 91 | 0x37e63c | (unique, 0x100000c3, 8) = piece((const, 0x3, 4), (register, 0x50c0, 4)) | (unique, 0x100000c3, 8) | (const, 0x3, 4), (register, 0x50c0, 4) | inferred |
| 92 | 0x37e640 | *((unique, 0x100003bd, 8)) = (unique, 0x100000c3, 8) |  | (const, 0x1b1, 4), (unique, 0x100003bd, 8), (unique, 0x100000c3, 8) | exact |
| 93 | 0x37e640 | *((unique, 0x100002e5, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e5, 8), (register, 0x50c0, 4) | exact |
| 94 | 0x37e640 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x186, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x186, 4) | inferred |
| 95 | 0x37e640 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x187, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x187, 4) | inferred |
| 96 | 0x37e640 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x186, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x186, 4) | inferred |
| 97 | 0x37e640 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x187, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x187, 4) | inferred |
| 98 | 0x37e640 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x37e640 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x8, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000019c, 8), (const, 0x8, 8) | inferred |
| 100 | 0x37e640 | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x37e640 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 102 | 0x37e640 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x37e640 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x4, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002ed, 8), (const, 0x4, 8) | inferred |
| 104 | 0x37e640 | *((unique, 0x100002f5, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f5, 8), (register, 0x5040, 4) | exact |
| 105 | 0x37e640 | (unique, 0x100003bd, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x100003bd, 8) | (unique, 0x10000073, 8) | inferred |
| 106 | 0x37e654 | (register, 0x4048, 8) = int_sext((ram, 0x99a870, 4)) | (register, 0x4048, 8) | (ram, 0x99a870, 4) | inferred |
| 107 | 0x37e658 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x37e658 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 109 | 0x37e664 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 110 | 0x37e670 | (unique, 0x1000039d, 8) = (unique, 0x10000395, 8) + (unique, 0x100001bc, 8) | (unique, 0x1000039d, 8) | (unique, 0x10000395, 8), (unique, 0x100001bc, 8) | exact |
| 111 | 0x37e670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x37e670 | (unique, 0x100001bc, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x100001bc, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 113 | 0x37e670 | (unique, 0x10000395, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000395, 8) | (ram, 0x99a358, 8) | inferred |
| 114 | 0x37e670 | (unique, 0xc200, 8) = cast((unique, 0x1000039d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039d, 8) | inferred |
| 115 | 0x37e678 | branch((ram, 0x37e6ac, 1)) |  | (ram, 0x37e6ac, 1) | inferred |
| 116 | 0x37e678 | (unique, 0x10000385, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x37e688 | (register, 0x4048, 8) = int_sext((ram, 0x99a870, 4)) | (register, 0x4048, 8) | (ram, 0x99a870, 4) | inferred |
| 118 | 0x37e68c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x37e68c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 120 | 0x37e698 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 121 | 0x37e6a4 | (unique, 0x100003cd, 8) = (unique, 0x100003c5, 8) + (unique, 0x100001d4, 8) | (unique, 0x100003cd, 8) | (unique, 0x100003c5, 8), (unique, 0x100001d4, 8) | exact |
| 122 | 0x37e6a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x37e6a4 | (unique, 0x100001d4, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x100001d4, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 124 | 0x37e6a4 | (unique, 0x100003c5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003c5, 8) | (ram, 0x99a358, 8) | inferred |
| 125 | 0x37e6a4 | (unique, 0xc200, 8) = cast((unique, 0x100003cd, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cd, 8) | inferred |
| 126 | 0x37e6a8 | (unique, 0x1000037d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000037d, 8) | (unique, 0x23700, 8) | inferred |
| 127 | 0x37e6a8 | (unique, 0x1000038d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000038d, 8) | (register, 0x4000, 8) | inferred |
| 128 | 0x37e6ac | (register, 0x4040, 8)((register, 0x8, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (register, 0x4040, 8), (register, 0x8, 8), (register, 0x4008, 8), (... | inferred |
| 129 | 0x37e6ac | (register, 0x4008, 8) = phi((unique, 0x1000037d, 8), (unique, 0x10000385, 8)) | (register, 0x4008, 8) | (unique, 0x1000037d, 8), (unique, 0x10000385, 8) | inferred |
| 130 | 0x37e6ac | (register, 0x4010, 8) = phi((unique, 0x1000038d, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (unique, 0x1000038d, 8), (unique, 0x23700, 8) | inferred |
| 131 | 0x37e6ac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 132 | 0x37e6ac | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 133 | 0x37e6ac | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x120, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x120, 4) | inferred |
| 134 | 0x37e6ac | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x120, 4) | inferred |
| 135 | 0x37e6ac | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x120, 4) | inferred |
| 136 | 0x37e6ac | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x120, 4) | inferred |
| 137 | 0x37e6ac | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x120, 4) | inferred |
| 138 | 0x37e6ac | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x120, 4) | inferred |
| 139 | 0x37e6ac | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x120, 4) | inferred |
| 140 | 0x37e6ac | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x120, 4) | inferred |
| 141 | 0x37e6ac | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x120, 4) | inferred |
| 142 | 0x37e6ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x120, 4) | inferred |
| 143 | 0x37e6ac | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x50c0, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x50c0, 4), (const, 0x120, 4) | inferred |
| 144 | 0x37e6ac | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5040, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5040, 4), (const, 0x120, 4) | inferred |
| 145 | 0x37e6ac | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x50c0, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x50c0, 4), (const, 0x120, 4) | inferred |
| 146 | 0x37e6ac | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x120, 4) | inferred |
| 147 | 0x37e6ac | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5020, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5020, 4), (const, 0x120, 4) | inferred |
| 148 | 0x37e6ac | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x50e0, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x50e0, 4), (const, 0x120, 4) | inferred |
| 149 | 0x37e6ac | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5200, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5200, 4), (const, 0x120, 4) | inferred |
| 150 | 0x37e6ac | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5080, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5080, 4), (const, 0x120, 4) | inferred |
| 151 | 0x37e6ac | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5060, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5060, 4), (const, 0x120, 4) | inferred |
| 152 | 0x37e6ac | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0x120, 4) | inferred |
| 153 | 0x37e6ac | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x120, 4) | inferred |
| 154 | 0x37e6ac | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x120, 4) | inferred |
| 155 | 0x37e6ac | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x120, 4) | inferred |
| 156 | 0x37e6ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x120, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x120, 4) | inferred |
| 157 | 0x37e6b8 | *((unique, 0x100003d5, 8)) = (stack, 0xffffffffffffff98, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d5, 8), (stack, 0xfffffffffffff... | exact |
| 158 | 0x37e6b8 | *((unique, 0x10000305, 8)) = (unique, 0x100003dd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000305, 8), (unique, 0x100003dd, 4) | exact |
| 159 | 0x37e6b8 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x189, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x189, 4) | inferred |
| 160 | 0x37e6b8 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x18a, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x18a, 4) | inferred |
| 161 | 0x37e6b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x189, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x189, 4) | inferred |
| 162 | 0x37e6b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18a, 4) | inferred |
| 163 | 0x37e6b8 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 164 | 0x37e6b8 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x8, 8)) | (unique, 0x1000007b, 8) | (unique, 0x100001e4, 8), (const, 0x8, 8) | inferred |
| 165 | 0x37e6b8 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | inferred |
| 166 | 0x37e6b8 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | inferred |
| 167 | 0x37e6b8 | (unique, 0x100002fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 168 | 0x37e6b8 | (unique, 0x10000305, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 169 | 0x37e6b8 | (unique, 0x1000030d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000030d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 170 | 0x37e6b8 | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x4, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000030d, 8), (const, 0x4, 8) | inferred |
| 171 | 0x37e6b8 | *((unique, 0x10000315, 8)) = (unique, 0x100003e1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000315, 8), (unique, 0x100003e1, 4) | exact |
| 172 | 0x37e6b8 | (unique, 0x100003d5, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x100003d5, 8) | (unique, 0x1000007b, 8) | inferred |
| 173 | 0x37e6b8 | (unique, 0x100003dd, 4) = cast((stack, 0xffffffffffffff90, 4)) | (unique, 0x100003dd, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 174 | 0x37e6b8 | (unique, 0x100003e1, 4) = cast((stack, 0xffffffffffffff94, 4)) | (unique, 0x100003e1, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 175 | 0x37e6c0 | *((unique, 0x100003e5, 8)) = (stack, 0xffffffffffffff88, 8) |  | (const, 0x1b1, 4), (unique, 0x100003e5, 8), (stack, 0xfffffffffffff... | exact |
| 176 | 0x37e6c0 | *((unique, 0x10000325, 8)) = (unique, 0x100003ed, 4) |  | (const, 0x1b1, 4), (unique, 0x10000325, 8), (unique, 0x100003ed, 4) | exact |
| 177 | 0x37e6c0 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x18c, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x18c, 4) | inferred |
| 178 | 0x37e6c0 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x18d, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x18d, 4) | inferred |
| 179 | 0x37e6c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18c, 4) | inferred |
| 180 | 0x37e6c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18d, 4) | inferred |
| 181 | 0x37e6c0 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 182 | 0x37e6c0 | (unique, 0x10000083, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x8, 8)) | (unique, 0x10000083, 8) | (unique, 0x100001fc, 8), (const, 0x8, 8) | inferred |
| 183 | 0x37e6c0 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 4) | inferred |
| 184 | 0x37e6c0 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 4) | inferred |
| 185 | 0x37e6c0 | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 186 | 0x37e6c0 | (unique, 0x10000325, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 187 | 0x37e6c0 | (unique, 0x1000032d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000032d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 188 | 0x37e6c0 | (unique, 0x10000335, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x4, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000032d, 8), (const, 0x4, 8) | inferred |
| 189 | 0x37e6c0 | *((unique, 0x10000335, 8)) = (unique, 0x100003f1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000335, 8), (unique, 0x100003f1, 4) | exact |
| 190 | 0x37e6c0 | (unique, 0x100003e5, 8) = cast((unique, 0x10000083, 8)) | (unique, 0x100003e5, 8) | (unique, 0x10000083, 8) | inferred |
| 191 | 0x37e6c0 | (unique, 0x100003ed, 4) = cast((stack, 0xffffffffffffff80, 4)) | (unique, 0x100003ed, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 192 | 0x37e6c0 | (unique, 0x100003f1, 4) = cast((stack, 0xffffffffffffff84, 4)) | (unique, 0x100003f1, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 193 | 0x37e6c8 | *((unique, 0x100003f5, 8)) = (stack, 0xffffffffffffff78, 8) |  | (const, 0x1b1, 4), (unique, 0x100003f5, 8), (stack, 0xfffffffffffff... | exact |
| 194 | 0x37e6c8 | *((unique, 0x10000345, 8)) = (unique, 0x100003fd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000345, 8), (unique, 0x100003fd, 4) | exact |
| 195 | 0x37e6c8 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x18f, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x18f, 4) | inferred |
| 196 | 0x37e6c8 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x190, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x190, 4) | inferred |
| 197 | 0x37e6c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18f, 4) | inferred |
| 198 | 0x37e6c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x190, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x190, 4) | inferred |
| 199 | 0x37e6c8 | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 200 | 0x37e6c8 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x8, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000214, 8), (const, 0x8, 8) | inferred |
| 201 | 0x37e6c8 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | inferred |
| 202 | 0x37e6c8 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | inferred |
| 203 | 0x37e6c8 | (unique, 0x1000033d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 204 | 0x37e6c8 | (unique, 0x10000345, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000033d, 8), (const, 0x0, 8) | inferred |
| 205 | 0x37e6c8 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 206 | 0x37e6c8 | (unique, 0x10000355, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x4, 8)) | (unique, 0x10000355, 8) | (unique, 0x1000034d, 8), (const, 0x4, 8) | inferred |
| 207 | 0x37e6c8 | *((unique, 0x10000355, 8)) = (unique, 0x10000401, 4) |  | (const, 0x1b1, 4), (unique, 0x10000355, 8), (unique, 0x10000401, 4) | exact |
| 208 | 0x37e6c8 | (unique, 0x100003f5, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0x100003f5, 8) | (unique, 0x1000008b, 8) | inferred |
| 209 | 0x37e6c8 | (unique, 0x100003fd, 4) = cast((stack, 0xffffffffffffff70, 4)) | (unique, 0x100003fd, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 210 | 0x37e6c8 | (unique, 0x10000401, 4) = cast((stack, 0xffffffffffffff74, 4)) | (unique, 0x10000401, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 211 | 0x37e6cc | (unique, 0x100000b3, 8) = int_and((unique, 0x1000010c, 8), (const, 0x3ffffffff, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1000010c, 8), (const, 0x3ffffffff, 8) | inferred |
| 212 | 0x37e6cc | (unique, 0x1000010c, 8) = piece((unique, 0x48f00, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x1000010c, 8) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 213 | 0x37e6d0 | *((unique, 0x10000405, 8)) = (unique, 0x100000b3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000405, 8), (unique, 0x100000b3, 8) | exact |
| 214 | 0x37e6d0 | *((unique, 0x10000365, 8)) = (unique, 0x1000040d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000365, 8), (unique, 0x1000040d, 4) | exact |
| 215 | 0x37e6d0 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x192, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x192, 4) | inferred |
| 216 | 0x37e6d0 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x193, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x193, 4) | inferred |
| 217 | 0x37e6d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x192, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x192, 4) | inferred |
| 218 | 0x37e6d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x193, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x193, 4) | inferred |
| 219 | 0x37e6d0 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x37e6d0 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x8, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000022c, 8), (const, 0x8, 8) | inferred |
| 221 | 0x37e6d0 | (unique, 0x1000035d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x37e6d0 | (unique, 0x10000365, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 223 | 0x37e6d0 | (unique, 0x1000036d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x37e6d0 | (unique, 0x10000375, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x4, 8)) | (unique, 0x10000375, 8) | (unique, 0x1000036d, 8), (const, 0x4, 8) | inferred |
| 225 | 0x37e6d0 | *((unique, 0x10000375, 8)) = (unique, 0x10000411, 4) |  | (const, 0x1b1, 4), (unique, 0x10000375, 8), (unique, 0x10000411, 4) | exact |
| 226 | 0x37e6d0 | (unique, 0x10000405, 8) = cast((unique, 0x10000093, 8)) | (unique, 0x10000405, 8) | (unique, 0x10000093, 8) | inferred |
| 227 | 0x37e6d0 | (unique, 0x1000040d, 4) = cast((stack, 0xffffffffffffff60, 4)) | (unique, 0x1000040d, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 228 | 0x37e6d0 | (unique, 0x10000411, 4) = cast((stack, 0xffffffffffffff64, 4)) | (unique, 0x10000411, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 229 | 0x37e6e4 | (stack, 0xffffffffffffff60, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x0, 4) | inferred |
| 230 | 0x37e6e8 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000003, 4), (unique, 0x1000011c, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000003, 4), (unique, 0x1000011c, 8) | inferred |
| 231 | 0x37e6e8 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0xf7, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0xf7, 4) | inferred |
| 232 | 0x37e6e8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xf7, 4) | inferred |
| 233 | 0x37e6e8 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x50c0, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x50c0, 4), (const, 0xf7, 4) | inferred |
| 234 | 0x37e6e8 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5040, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5040, 4), (const, 0xf7, 4) | inferred |
| 235 | 0x37e6e8 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x50c0, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x50c0, 4), (const, 0xf7, 4) | inferred |
| 236 | 0x37e6e8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xf7, 4) | inferred |
| 237 | 0x37e6e8 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5020, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5020, 4), (const, 0xf7, 4) | inferred |
| 238 | 0x37e6e8 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x50e0, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x50e0, 4), (const, 0xf7, 4) | inferred |
| 239 | 0x37e6e8 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5200, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5200, 4), (const, 0xf7, 4) | inferred |
| 240 | 0x37e6e8 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5080, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5080, 4), (const, 0xf7, 4) | inferred |
| 241 | 0x37e6e8 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5060, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5060, 4), (const, 0xf7, 4) | inferred |
| 242 | 0x37e6e8 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0xf7, 4) | inferred |
| 243 | 0x37e6e8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xf7, 4) | inferred |
| 244 | 0x37e6e8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xf7, 4) | inferred |
| 245 | 0x37e6e8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xf7, 4) | inferred |
| 246 | 0x37e6e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf7, 4) | inferred |
| 247 | 0x37e6e8 | (unique, 0x1000011c, 8) = copy((const, 0x813dd4, 8)) | (unique, 0x1000011c, 8) | (const, 0x813dd4, 8) | inferred |
| 248 | 0x37e6f4 | (ram, 0x31c910, 8)((register, 0x8, 8)) |  | (ram, 0x31c910, 8), (register, 0x8, 8) | inferred |
| 249 | 0x37e6f4 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0xfc, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0xfc, 4) | inferred |
| 250 | 0x37e6f4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xfc, 4) | inferred |
| 251 | 0x37e6f4 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x4000, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x4000, 4), (const, 0xfc, 4) | inferred |
| 252 | 0x37e6f4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xfc, 4) | inferred |
| 253 | 0x37e6f4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xfc, 4) | inferred |
| 254 | 0x37e6f4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xfc, 4) | inferred |
| 255 | 0x37e6f4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xfc, 4) | inferred |
| 256 | 0x37e6f4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xfc, 4) | inferred |
| 257 | 0x37e6f4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xfc, 4) | inferred |
| 258 | 0x37e6f4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4) | inferred |
| 259 | 0x37e6f4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xfc, 4) | inferred |
| 260 | 0x37e6f4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xfc, 4) | inferred |
| 261 | 0x37e6f4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xfc, 4) | inferred |
| 262 | 0x37e6f4 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xfc, 4) | inferred |
| 263 | 0x37e6f4 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xfc, 4) | inferred |
| 264 | 0x37e6f4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xfc, 4) | inferred |
| 265 | 0x37e6f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfc, 4) | inferred |
| 266 | 0x37e6fc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 267 | 0x37e6fc | (ram, 0x99a870, 4) = copy((ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4) | inferred |
| 268 | 0x37e6fc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 269 | 0x37e6fc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 270 | 0x37e6fc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 271 | 0x37e70c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 272 | 0x37e70c | (ram, 0x99a870, 4) = copy((ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4) | inferred |
| 273 | 0x37e70c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 274 | 0x37e70c | (ram, 0x99a870, 4) = copy((ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4) | inferred |
| 275 | 0x37e70c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 276 | 0x37e70c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 277 | 0x37e70c | (ram, 0x99a870, 4) = copy((ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4) | inferred |
| 278 | 0x37e70c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 279 | 0x37e70c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x37e574\n0x37e614"]
    BB1["Block 1\n0x37e648\n0x37e678"]
    BB2["Block 2\n0x37e618\n0x37e61c"]
    BB3["Block 3\n0x37e620\n0x37e620"]
    BB4["Block 4\n0x37e6d8\n0x37e70c"]
    BB5["Block 5\n0x37e624\n0x37e70c"]
    BB6["Block 6\n0x37e67c\n0x37e6a8"]
    BB7["Block 7\n0x37e6ac\n0x37e70c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37e574 | 0x37e614 | 0 | 2 |
| 1 | 0x37e648 | 0x37e678 | 1 | 1 |
| 2 | 0x37e618 | 0x37e61c | 1 | 2 |
| 3 | 0x37e620 | 0x37e620 | 1 | 2 |
| 4 | 0x37e6d8 | 0x37e70c | 1 | 0 |
| 5 | 0x37e624 | 0x37e70c | 1 | 0 |
| 6 | 0x37e67c | 0x37e6a8 | 1 | 1 |
| 7 | 0x37e6ac | 0x37e70c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x37e574\n0x37e617"]
    BB1["Block 1\n0x37e618\n0x37e61f"]
    BB2["Block 2\n0x37e620\n0x37e623"]
    BB3["Block 3\n0x37e624\n0x37e647"]
    BB4["Block 4\n0x37e648\n0x37e67b"]
    BB5["Block 5\n0x37e67c\n0x37e6ab"]
    BB6["Block 6\n0x37e6ac\n0x37e6d7"]
    BB7["Block 7\n0x37e6d8\n0x37e6fb"]
    BB8["Block 8\n0x37e6fc\n0x37e70f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37e574 | 0x37e617 | 41 |
| 1 | 0x37e618 | 0x37e61f | 2 |
| 2 | 0x37e620 | 0x37e623 | 1 |
| 3 | 0x37e624 | 0x37e647 | 9 |
| 4 | 0x37e648 | 0x37e67b | 13 |
| 5 | 0x37e67c | 0x37e6ab | 12 |
| 6 | 0x37e6ac | 0x37e6d7 | 11 |
| 7 | 0x37e6d8 | 0x37e6fb | 9 |
| 8 | 0x37e6fc | 0x37e70f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | RwMatrix * |
| parameter | unitAxis | RwV3d * |
| parameter | oneMinusCosine | typedef RwReal float |
| parameter | sine | typedef RwReal float |
| parameter | combineOp | RwOpCombineType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100003a5, 8) |
| global_write | addr: (unique, 0x10000285, 8) |
| global_write | addr: (unique, 0x10000295, 8) |
| global_write | addr: (unique, 0x100003ad, 8) |
| global_write | addr: (unique, 0x100002a5, 8) |
| global_write | addr: (unique, 0x100002b5, 8) |
| global_write | addr: (unique, 0x100003b5, 8) |
| global_write | addr: (unique, 0x100002c5, 8) |
| global_write | addr: (unique, 0x100002d5, 8) |
| global_write | addr: (unique, 0x100003bd, 8) |
| global_write | addr: (unique, 0x100002e5, 8) |
| global_write | addr: (unique, 0x100002f5, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100003d5, 8) |
| global_write | addr: (unique, 0x10000305, 8) |
| global_write | addr: (unique, 0x10000315, 8) |
| global_write | addr: (unique, 0x100003e5, 8) |
| global_write | addr: (unique, 0x10000325, 8) |
| global_write | addr: (unique, 0x10000335, 8) |
| global_write | addr: (unique, 0x100003f5, 8) |
| global_write | addr: (unique, 0x10000345, 8) |
| global_write | addr: (unique, 0x10000355, 8) |
| global_write | addr: (unique, 0x10000405, 8) |
| global_write | addr: (unique, 0x10000365, 8) |
| global_write | addr: (unique, 0x10000375, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixRotateOneMinusCosineSine["RwMatrixRotateOneMinusCosineSine"]
    RwMatrixRotate_caller["RwMatrixRotate"]
    RwMatrixRotate_caller --> RwMatrixRotateOneMinusCosineSine
    None_callee[""]
    RwMatrixRotateOneMinusCosineSine --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwMatrixRotateOneMinusCosineSine -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwMatrixRotateOneMinusCosineSine -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwMatrixRotate` | `—` | `0x37e710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37e6ac` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x37e6e8` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37e6f4` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869468` | — | — | INDIRECTION | No | Yes |
| `0x891ac0` | — | — | DATA | No | Yes |
| `0x37e7a8` | RwMatrixRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
