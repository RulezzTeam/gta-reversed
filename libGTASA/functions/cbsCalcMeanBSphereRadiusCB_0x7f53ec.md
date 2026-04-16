# Function: `cbsCalcMeanBSphereRadiusCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f53ec` |
| **Signature** | `RpAtomic * cbsCalcMeanBSphereRadiusCB(RpAtomic * pAtomic, void * data)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x7f53ec` .. `0x7f54cb` |

## Function Metadata

**Comment:**

handy.cpp:330
DWARF DIE: 12ccbdf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f53ec
 * Signature: RpAtomic * cbsCalcMeanBSphereRadiusCB(RpAtomic * pAtomic, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpAtomicResyncInterpolatedSphere @ 0x3218d0 | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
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
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: void * | void
 * TYPE: RpClump * | RpClump
 * TYPE: uint | uint
 * TYPE: float | float
 */

/* handy.cpp:330
   DWARF DIE: 12ccbdf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * cbsCalcMeanBSphereRadiusCB(RpAtomic *pAtomic,void *data)

{
  RwMatrix *matrix;
  uint uVar1;
  RpClump *pRVar2;
  float fVar3;
  float fVar4;
  RwV3d local_40;
  
                    /* Unresolved local var: RwSphere * TestSphere@[???]
                       Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: RwSphere * AtomicSphere@[???]
                       Unresolved local var: float PQlen@[???]
                       Unresolved local var: CVector AtomicCenter@[???]
                       Unresolved local var: CVector PQ@[???] */
  uVar1 = (pAtomic->interpolator).flags;
  pRVar2 = pAtomic->clump;
  if ((uVar1 >> 1 & 1) != 0) {
    _rpAtomicResyncInterpolatedSphere(pAtomic);
    uVar1 = (pAtomic->interpolator).flags;
  }
  if (b_cbsUseLTM == false) {
    if ((uVar1 >> 1 & 1) != 0) {
      _rpAtomicResyncInterpolatedSphere(pAtomic);
    }
    matrix = (RwMatrix *)((long)(pRVar2->object).parent + 0x20);
  }
  else {
    if ((uVar1 >> 1 & 1) != 0) {
      _rpAtomicResyncInterpolatedSphere(pAtomic);
    }
    matrix = RwFrameGetLTM((pRVar2->object).parent);
  }
  RwV3dTransformPoints(&local_40,&(pAtomic->boundingSphere).center,1,matrix);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar3 = local_40.y - (float)*(undefined8 *)((long)data + 4);
  fVar4 = local_40.z - (float)((ulong)*(undefined8 *)((long)data + 4) >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar3 = (pAtomic->boundingSphere).radius +
          SQRT(fVar3 * fVar3 + (local_40.x - *(float *)data) * (local_40.x - *(float *)data) +
               fVar4 * fVar4);
  if (*(float *)((long)data + 0xc) < fVar3) {
    *(float *)((long)data + 0xc) = fVar3;
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f53ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f5404` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 2 | `0x7f5404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f5404` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f5408` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7f5408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f5410` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7f5410` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x7f5410` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x7f5410` | **CBRANCH** | `` | `(ram, 0x7f5420, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7f5418` | **CALL** | `` | `(ram, 0x3218d0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x7f5418` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f5418` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f5418` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f541c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 15 | `0x7f541c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f541c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7f5420` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7f5420` | **MULTIEQUAL** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7f5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7f5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7f5428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7f542c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x98f5f4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x7f542c` | **CBRANCH** | `` | `(ram, 0x7f544c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7f5430` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x7f5430` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 26 | `0x7f5430` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x7f5430` | **CBRANCH** | `` | `(ram, 0x7f543c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7f5438` | **CALL** | `` | `(ram, 0x3218d0, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x7f5438` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f5438` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7f5438` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7f543c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x7f543c` | **MULTIEQUAL** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7f543c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7f543c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7f543c` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7f543c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7f5440` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x7f5440` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7f5440` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7f5440` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7f5448` | **BRANCH** | `` | `(ram, 0x7f5460, 1)` | Unconditional jump to target address |
| 43 | `0x7f544c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x7f544c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 45 | `0x7f544c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x7f544c` | **CBRANCH** | `` | `(ram, 0x7f5458, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7f5454` | **CALL** | `` | `(ram, 0x3218d0, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x7f5454` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7f5454` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7f5454` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f5458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x7f5458` | **MULTIEQUAL** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7f5458` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7f5458` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7f5458` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7f5458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000087, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7f545c` | **INT_ADD** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000c7, 8), (const, 0x20, 8)` | Integer addition |
| 58 | `0x7f545c` | **CAST** | `(unique, 0x100000c7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 59 | `0x7f545c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 60 | `0x7f5460` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7f5460` | **MULTIEQUAL** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7f5460` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7f5460` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7f546c` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x8, 8), (unique, 0x100000d7, 8), (con...` | Direct function call |
| 65 | `0x7f546c` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7f546c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7f546c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7f546c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x7f5470` | **INT_ADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x4, 8)` | Integer addition |
| 70 | `0x7f5470` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 71 | `0x7f5470` | **CAST** | `(unique, 0x100000df, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 72 | `0x7f5470` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 73 | `0x7f5478` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 74 | `0x7f5478` | **CAST** | `(unique, 0x100000ef, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 75 | `0x7f5480` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x7f5480` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7f5480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7f5484` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 79 | `0x7f5484` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 80 | `0x7f5484` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x7f5484` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100000bf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x7f5484` | **SUBPIECE** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x7f5484` | **SUBPIECE** | `(register, 0x5064, 4)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x7f5484` | **INT_RIGHT** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000f7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x7f5484` | **CAST** | `(unique, 0x100000f7, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 86 | `0x7f5488` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 87 | `0x7f5488` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 88 | `0x7f548c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 89 | `0x7f5490` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 90 | `0x7f5490` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 91 | `0x7f5498` | **INT_ADD** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (const, 0xc, 8)` | Integer addition |
| 92 | `0x7f5498` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x7f5498` | **CAST** | `(unique, 0x100000ff, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 94 | `0x7f5498` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 95 | `0x7f549c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 96 | `0x7f54a0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 97 | `0x7f54a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 98 | `0x7f54a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 99 | `0x7f54ac` | **CBRANCH** | `` | `(ram, 0x7f54b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 100 | `0x7f54b0` | **INT_ADD** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0xc, 8)` | Integer addition |
| 101 | `0x7f54b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 102 | `0x7f54b0` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7f54b0` | **CAST** | `(unique, 0x1000010f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 104 | `0x7f54b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000117, 8)` | Type cast without changing bit representation |
| 105 | `0x7f54b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 106 | `0x7f54b4` | **MULTIEQUAL** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7f54c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 108 | `0x7f54c8` | **COPY** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc4, 8) | ? | — | 635 | 643 | 8 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | ? | — | 635 | 643 | 8 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | ? | — | 636 | 643 | 7 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | ? | — | 637 | 641 | 4 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | ? | — | 638 | 641 | 3 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | ? | — | 638 | 640 | 2 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | ? | — | 636 | 642 | 6 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | ? | — | 640 | 642 | 2 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | ? | — | 639 | 640 | 1 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | ? | — | 521 | 639 | 118 |
| pAtomic | (register, 0x4000, 8) | ? | — | 40 | 716 | 676 |
| matrix | (unique, 0x23700, 8) | ? | — | 346 | 723 | 377 |
| matrix | (register, 0x4000, 8) | ? | — | 68 | 346 | 278 |
| matrix | (register, 0x4018, 8) | ? | — | 75 | 346 | 271 |
| data | (register, 0x4008, 8) | ? | — | 725 | 731 | 6 |
| pRVar2 | (register, 0x40b0, 8) | ? | — | 31 | 714 | 683 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 28 | 606 | 578 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 42 | 606 | 564 |
| uVar1 | (register, 0x4040, 4) | ? | — | 57 | 606 | 549 |
| fVar4 | (register, 0x5024, 4) | ? | — | 105 | 110 | 5 |
| fVar3 | (register, 0x5000, 4) | ? | — | 142 | 611 | 469 |
| fVar3 | (register, 0x5020, 4) | ? | — | 104 | 109 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| matrix | RwMatrix * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc4, 8) | 0x7f5420 | INDIRECT@0x7f5454, MULTIEQUAL@0x7f5458, INDIRECT@0x7f5438, MULTIEQUAL@0x7f543c |
| local_40 | (stack, 0xffffffffffffffc4, 8) | 0x7f543c | INDIRECT@0x7f5440 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | 0x7f5458 | MULTIEQUAL@0x7f5460 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | 0x7f5460 | INDIRECT@0x7f546c |
| matrix | (register, 0x4018, 8) | 0x7f5460 | CALL@0x7f546c |
| uVar1 | (register, 0x4040, 4) | 0x7f5420 | INT_RIGHT@0x7f544c, INT_RIGHT@0x7f5430 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 63

## Decompiler AST

Nodes: 231 | Edges: 230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f53ec | — |
| block_1 | BlockNode | B1 | 0x7f5414 | — |
| block_2 | BlockNode | B2 | 0x7f5420 | — |
| block_3 | BlockNode | B3 | 0x7f544c | — |
| block_4 | BlockNode | B4 | 0x7f5450 | — |
| block_5 | BlockNode | B5 | 0x7f5458 | — |
| block_6 | BlockNode | B6 | 0x7f5430 | — |
| block_7 | BlockNode | B7 | 0x7f5434 | — |
| block_8 | BlockNode | B8 | 0x7f543c | — |
| block_9 | BlockNode | B9 | 0x7f5460 | — |
| block_10 | BlockNode | B10 | 0x7f54b0 | — |
| block_11 | BlockNode | B11 | 0x7f54b4 | — |
| stmt_0 | StmtNode | assignment | 0x7f53ec | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7f5404 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f5404 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f5404 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7f5408 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f5408 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f5410 | 6 |
| expr_13 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f5410 | 7 |
| expr_15 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f5410 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7f5410 | 9 |
| expr_19 | ExprNode | None (ram, 0x7f5420, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7f5418 | 10 |
| expr_21 | ExprNode | None (ram, 0x3218d0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f5418 | 11 |
| expr_23 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0x28, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f5418 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f5418 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x28, 4) | — | — |
| stmt_28 | StmtNode | load | 0x7f541c | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f541c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f541c | 16 |
| expr_33 | ExprNode | (unique, 0x10000067, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f5420 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f5420 | 18 |
| expr_37 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f5420 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x7f5420 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x7f5428 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f542c | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0x98f5f4, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x7f542c | 23 |
| expr_47 | ExprNode | None (ram, 0x7f544c, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f5430 | 24 |
| expr_49 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f5430 | 25 |
| expr_51 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f5430 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7f5430 | 27 |
| expr_55 | ExprNode | None (ram, 0x7f543c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | call | 0x7f5438 | 28 |
| expr_57 | ExprNode | None (ram, 0x3218d0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f5438 | 29 |
| expr_59 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0x40, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f5438 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f5438 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x40, 4) | — | — |
| stmt_64 | StmtNode | load | 0x7f543c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f543c | 33 |
| expr_67 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f543c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x7f543c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x7f543c | 36 |
| expr_73 | ExprNode | (unique, 0x10000077, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f543c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x7f5440 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f5440 | 39 |
| expr_79 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0x44, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f5440 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x44, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f5440 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x44, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x7f5448 | 42 |
| expr_85 | ExprNode | None (ram, 0x7f5460, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f544c | 43 |
| expr_87 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f544c | 44 |
| expr_89 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f544c | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x7f544c | 46 |
| expr_93 | ExprNode | None (ram, 0x7f5458, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | call | 0x7f5454 | 47 |
| expr_95 | ExprNode | None (ram, 0x3218d0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f5454 | 48 |
| expr_97 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0xc6, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f5454 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc6, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f5454 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0xc6, 4) | — | — |
| stmt_102 | StmtNode | load | 0x7f5458 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f5458 | 52 |
| expr_105 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f5458 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x7f5458 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x7f5458 | 55 |
| expr_111 | ExprNode | (unique, 0x10000087, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f5458 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000087, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f545c | 57 |
| expr_115 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000c7, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f545c | 58 |
| expr_117 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f545c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f5460 | 60 |
| expr_121 | ExprNode | (register, 0x4018, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f5460 | 61 |
| expr_123 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f5460 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x7f5460 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | call | 0x7f546c | 64 |
| expr_129 | ExprNode | None (ram, 0x331990, 8), (register, 0x8, 8), (unique, 0x100000d7, 8), (const,... | — | — |
| stmt_130 | StmtNode | assignment | 0x7f546c | 65 |
| expr_131 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0x4b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f546c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x4b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f546c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x4b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f546c | 68 |
| expr_137 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f5470 | 69 |
| expr_139 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | load | 0x7f5470 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f5470 | 71 |
| expr_143 | ExprNode | (unique, 0x100000df, 8) (register, 0x4008, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f5470 | 72 |
| expr_145 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7f5478 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f5478 | 74 |
| expr_149 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | load | 0x7f5480 | 75 |
| expr_151 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f5480 | 76 |
| expr_153 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f5480 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8), (const, 0xc, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f5484 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f5484 | 79 |
| expr_159 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (register, 0x5024, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f5484 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f5484 | 81 |
| expr_163 | ExprNode | (register, 0x5024, 4) (unique, 0x100000bf, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f5484 | 82 |
| expr_165 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffffc4, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f5484 | 83 |
| expr_167 | ExprNode | (register, 0x5064, 4) (stack, 0xffffffffffffffc4, 8), (const, 0x4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f5484 | 84 |
| expr_169 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000f7, 8), (const, 0x20, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f5484 | 85 |
| expr_171 | ExprNode | (unique, 0x100000f7, 8) (register, 0x5020, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f5488 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f5488 | 87 |
| expr_175 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f548c | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f5490 | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f5490 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f5498 | 91 |
| expr_183 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (const, 0xc, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7f5498 | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f5498 | 93 |
| expr_187 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4008, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f5498 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000107, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f549c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f54a0 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f54a4 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f54a8 | 98 |
| expr_197 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x7f54ac | 99 |
| expr_199 | ExprNode | None (ram, 0x7f54b4, 1), (register, 0x100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f54b0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0xc, 8) | — | — |
| stmt_202 | StmtNode | store | 0x7f54b0 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f54b0 | 102 |
| expr_205 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0xa2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f54b0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4008, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f54b0 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000117, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f54b4 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f54b4 | 106 |
| expr_213 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1) | — | — |
| stmt_214 | StmtNode | return | 0x7f54c8 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f54c8 | 108 |
| expr_217 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f53ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x7f5404 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 2 | 0x7f5404 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 3 | 0x7f5404 | (unique, 0x1000004f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f5408 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7f5408 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 6 | 0x7f5410 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x7f5410 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 8 | 0x7f5410 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x7f5410 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f5420, 1) |  | (ram, 0x7f5420, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x7f5418 | (ram, 0x3218d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3218d0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x7f5418 | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0x28, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0x28, 4) | inferred |
| 12 | 0x7f5418 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x28, 4) | inferred |
| 13 | 0x7f5418 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x28, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x28, 4) | inferred |
| 14 | 0x7f541c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 15 | 0x7f541c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 16 | 0x7f541c | (unique, 0x10000067, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7f5420 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 18 | 0x7f5420 | (ram, 0x98f5f4, 1) = phi((ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1) | inferred |
| 19 | 0x7f5420 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 20 | 0x7f5420 | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8) | inferred |
| 21 | 0x7f5428 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 22 | 0x7f542c | (unique, 0x31500, 1) = int_equal((ram, 0x98f5f4, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x98f5f4, 1), (const, 0x0, 1) | inferred |
| 23 | 0x7f542c | if ((unique, 0x31500, 1)) goto (ram, 0x7f544c, 1) |  | (ram, 0x7f544c, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x7f5430 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 25 | 0x7f5430 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 26 | 0x7f5430 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x7f5430 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f543c, 1) |  | (ram, 0x7f543c, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x7f5438 | (ram, 0x3218d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3218d0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x7f5438 | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0x40, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0x40, 4) | inferred |
| 30 | 0x7f5438 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x40, 4) | inferred |
| 31 | 0x7f5438 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x40, 4) | inferred |
| 32 | 0x7f543c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x7f543c | (ram, 0x98f5f4, 1) = phi((ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1) | inferred |
| 34 | 0x7f543c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 35 | 0x7f543c | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8) | inferred |
| 36 | 0x7f543c | (unique, 0x10000077, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7f543c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 38 | 0x7f5440 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x7f5440 | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0x44, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0x44, 4) | inferred |
| 40 | 0x7f5440 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x44, 4) | inferred |
| 41 | 0x7f5440 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x44, 4) | inferred |
| 42 | 0x7f5448 | branch((ram, 0x7f5460, 1)) |  | (ram, 0x7f5460, 1) | inferred |
| 43 | 0x7f544c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 44 | 0x7f544c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 45 | 0x7f544c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x7f544c | if ((unique, 0x30c00, 1)) goto (ram, 0x7f5458, 1) |  | (ram, 0x7f5458, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x7f5454 | (ram, 0x3218d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3218d0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x7f5454 | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0xc6, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0xc6, 4) | inferred |
| 49 | 0x7f5454 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc6, 4) | inferred |
| 50 | 0x7f5454 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0xc6, 4) | inferred |
| 51 | 0x7f5458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x7f5458 | (ram, 0x98f5f4, 1) = phi((ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1) | inferred |
| 53 | 0x7f5458 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 54 | 0x7f5458 | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8) | inferred |
| 55 | 0x7f5458 | (unique, 0x10000087, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7f5458 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000087, 8), (const, 0x8, 8) | inferred |
| 57 | 0x7f545c | (unique, 0x100000cf, 8) = (unique, 0x100000c7, 8) + (const, 0x20, 8) | (unique, 0x100000cf, 8) | (unique, 0x100000c7, 8), (const, 0x20, 8) | exact |
| 58 | 0x7f545c | (unique, 0x100000c7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000c7, 8) | (register, 0x4040, 8) | inferred |
| 59 | 0x7f545c | (unique, 0x23700, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0x23700, 8) | (unique, 0x100000cf, 8) | inferred |
| 60 | 0x7f5460 | (register, 0x4018, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4018, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x7f5460 | (ram, 0x98f5f4, 1) = phi((ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1) | inferred |
| 62 | 0x7f5460 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 63 | 0x7f5460 | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8) | inferred |
| 64 | 0x7f546c | (ram, 0x331990, 8)((register, 0x8, 8), (unique, 0x100000d7, 8), (const, 0x1, 4), (register, 0x4018, 8)) |  | (ram, 0x331990, 8), (register, 0x8, 8), (unique, 0x100000d7, 8), (c... | inferred |
| 65 | 0x7f546c | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0x4b, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0x4b, 4) | inferred |
| 66 | 0x7f546c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x4b, 4) | inferred |
| 67 | 0x7f546c | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x4b, 4) | inferred |
| 68 | 0x7f546c | (unique, 0x100000d7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000d7, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 69 | 0x7f5470 | (unique, 0x100000e7, 8) = (unique, 0x100000df, 8) + (const, 0x4, 8) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x4, 8) | exact |
| 70 | 0x7f5470 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 71 | 0x7f5470 | (unique, 0x100000df, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000df, 8) | (register, 0x4008, 8) | inferred |
| 72 | 0x7f5470 | (unique, 0xcb00, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000e7, 8) | inferred |
| 73 | 0x7f5478 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 74 | 0x7f5478 | (unique, 0x100000ef, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ef, 8) | (register, 0x4008, 8) | inferred |
| 75 | 0x7f5480 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x7f5480 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 77 | 0x7f5480 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000097, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8), (const, 0xc, 8) | inferred |
| 78 | 0x7f5484 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x7f5484 | (register, 0x5024, 4) = float_sub((register, 0x5064, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (register, 0x5024, 4) | inferred |
| 80 | 0x7f5484 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 81 | 0x7f5484 | (register, 0x5024, 4) = subpiece((unique, 0x100000bf, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100000bf, 8), (const, 0x0, 4) | inferred |
| 82 | 0x7f5484 | (register, 0x5060, 4) = subpiece((stack, 0xffffffffffffffc4, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffc4, 8), (const, 0x0, 4) | inferred |
| 83 | 0x7f5484 | (register, 0x5064, 4) = subpiece((stack, 0xffffffffffffffc4, 8), (const, 0x4, 4)) | (register, 0x5064, 4) | (stack, 0xffffffffffffffc4, 8), (const, 0x4, 4) | inferred |
| 84 | 0x7f5484 | (unique, 0x100000bf, 8) = int_right((unique, 0x100000f7, 8), (const, 0x20, 4)) | (unique, 0x100000bf, 8) | (unique, 0x100000f7, 8), (const, 0x20, 4) | inferred |
| 85 | 0x7f5484 | (unique, 0x100000f7, 8) = cast((register, 0x5020, 8)) | (unique, 0x100000f7, 8) | (register, 0x5020, 8) | inferred |
| 86 | 0x7f5488 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 87 | 0x7f5488 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 88 | 0x7f548c | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x7f5490 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x7f5490 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 91 | 0x7f5498 | (unique, 0x10000107, 8) = (unique, 0x100000ff, 8) + (const, 0xc, 8) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (const, 0xc, 8) | exact |
| 92 | 0x7f5498 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x7f5498 | (unique, 0x100000ff, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ff, 8) | (register, 0x4008, 8) | inferred |
| 94 | 0x7f5498 | (unique, 0xc000, 8) = cast((unique, 0x10000107, 8)) | (unique, 0xc000, 8) | (unique, 0x10000107, 8) | inferred |
| 95 | 0x7f549c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 96 | 0x7f54a0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 97 | 0x7f54a4 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x7f54a8 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x7f54ac | if ((register, 0x100, 1)) goto (ram, 0x7f54b4, 1) |  | (ram, 0x7f54b4, 1), (register, 0x100, 1) | inferred |
| 100 | 0x7f54b0 | (unique, 0x10000117, 8) = (unique, 0x1000010f, 8) + (const, 0xc, 8) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0xc, 8) | exact |
| 101 | 0x7f54b0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 102 | 0x7f54b0 | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0xa2, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0xa2, 4) | inferred |
| 103 | 0x7f54b0 | (unique, 0x1000010f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000010f, 8) | (register, 0x4008, 8) | inferred |
| 104 | 0x7f54b0 | (unique, 0xc000, 8) = cast((unique, 0x10000117, 8)) | (unique, 0xc000, 8) | (unique, 0x10000117, 8) | inferred |
| 105 | 0x7f54b4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x7f54b4 | (ram, 0x98f5f4, 1) = phi((ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1) | inferred |
| 107 | 0x7f54c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x7f54c8 | (ram, 0x98f5f4, 1) = copy((ram, 0x98f5f4, 1)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7f53ec\n0x7f5410"]
    BB1["Block 1\n0x7f5414\n0x7f541c"]
    BB2["Block 2\n0x7f5420\n0x7f542c"]
    BB3["Block 3\n0x7f544c\n0x7f544c"]
    BB4["Block 4\n0x7f5450\n0x7f5454"]
    BB5["Block 5\n0x7f5458\n0x7f545c"]
    BB6["Block 6\n0x7f5430\n0x7f5430"]
    BB7["Block 7\n0x7f5434\n0x7f5438"]
    BB8["Block 8\n0x7f543c\n0x7f5448"]
    BB9["Block 9\n0x7f5460\n0x7f54ac"]
    BB10["Block 10\n0x7f54b0\n0x7f54b0"]
    BB11["Block 11\n0x7f54b4\n0x7f54c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f53ec | 0x7f5410 | 0 | 2 |
| 1 | 0x7f5414 | 0x7f541c | 1 | 1 |
| 2 | 0x7f5420 | 0x7f542c | 2 | 2 |
| 3 | 0x7f544c | 0x7f544c | 1 | 2 |
| 4 | 0x7f5450 | 0x7f5454 | 1 | 1 |
| 5 | 0x7f5458 | 0x7f545c | 2 | 1 |
| 6 | 0x7f5430 | 0x7f5430 | 1 | 2 |
| 7 | 0x7f5434 | 0x7f5438 | 1 | 1 |
| 8 | 0x7f543c | 0x7f5448 | 2 | 1 |
| 9 | 0x7f5460 | 0x7f54ac | 2 | 2 |
| 10 | 0x7f54b0 | 0x7f54b0 | 1 | 1 |
| 11 | 0x7f54b4 | 0x7f54c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7f53ec\n0x7f5413"]
    BB1["Block 1\n0x7f5414\n0x7f541f"]
    BB2["Block 2\n0x7f5420\n0x7f542f"]
    BB3["Block 3\n0x7f5430\n0x7f5433"]
    BB4["Block 4\n0x7f5434\n0x7f543b"]
    BB5["Block 5\n0x7f543c\n0x7f544b"]
    BB6["Block 6\n0x7f544c\n0x7f544f"]
    BB7["Block 7\n0x7f5450\n0x7f5457"]
    BB8["Block 8\n0x7f5458\n0x7f545f"]
    BB9["Block 9\n0x7f5460\n0x7f54af"]
    BB10["Block 10\n0x7f54b0\n0x7f54b3"]
    BB11["Block 11\n0x7f54b4\n0x7f54cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f53ec | 0x7f5413 | 10 |
| 1 | 0x7f5414 | 0x7f541f | 3 |
| 2 | 0x7f5420 | 0x7f542f | 4 |
| 3 | 0x7f5430 | 0x7f5433 | 1 |
| 4 | 0x7f5434 | 0x7f543b | 2 |
| 5 | 0x7f543c | 0x7f544b | 4 |
| 6 | 0x7f544c | 0x7f544f | 1 |
| 7 | 0x7f5450 | 0x7f5457 | 2 |
| 8 | 0x7f5458 | 0x7f545f | 2 |
| 9 | 0x7f5460 | 0x7f54af | 20 |
| 10 | 0x7f54b0 | 0x7f54b3 | 1 |
| 11 | 0x7f54b4 | 0x7f54cb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3218d0, 8) |
| call_arg | callee: (ram, 0x3218d0, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x3218d0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    cbsCalcMeanBSphereRadiusCB["cbsCalcMeanBSphereRadiusCB"]
    _rpAtomicResyncInterpolatedSphere_callee["_rpAtomicResyncInterpolatedSphere"]
    cbsCalcMeanBSphereRadiusCB -->|"call"| _rpAtomicResyncInterpolatedSphere_callee
    _rpAtomicResyncInterpolatedSphere_callee["_rpAtomicResyncInterpolatedSphere"]
    cbsCalcMeanBSphereRadiusCB -->|"call"| _rpAtomicResyncInterpolatedSphere_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    cbsCalcMeanBSphereRadiusCB -->|"call"| RwFrameGetLTM_callee
    _rpAtomicResyncInterpolatedSphere_callee["_rpAtomicResyncInterpolatedSphere"]
    cbsCalcMeanBSphereRadiusCB -->|"call"| _rpAtomicResyncInterpolatedSphere_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    cbsCalcMeanBSphereRadiusCB -->|"call"| RwV3dTransformPoints_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpAtomicResyncInterpolatedSphere` | `—` | `0x3218d0` | `0x7f5418` | No | Yes | _rpAtomicResyncInterpolatedSphere |
| `_rpAtomicResyncInterpolatedSphere` | `—` | `0x3218d0` | `0x7f5438` | No | Yes | _rpAtomicResyncInterpolatedSphere |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7f5440` | No | Yes | RwFrameGetLTM |
| `_rpAtomicResyncInterpolatedSphere` | `—` | `0x3218d0` | `0x7f5454` | No | Yes | _rpAtomicResyncInterpolatedSphere |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x7f546c` | No | Yes | RwV3dTransformPoints |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8871f0` | — | — | INDIRECTION | No | Yes |
| `0x90ddb0` | — | — | DATA | No | Yes |
| `0x7f5280` | RpClumpGetBoundingSphere | — | PARAM | No | Yes |
