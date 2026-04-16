# Function: `RpClumpGetBoundingSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f51f8` |
| **Signature** | `RpClump * RpClumpGetBoundingSphere(RpClump * pClump, RwSphere * pSphere, bool bUseLTM)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x7f51f8` .. `0x7f5327` |

## Function Metadata

**Comment:**

handy.cpp:380
DWARF DIE: 12cc75c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f51f8
 * Signature: RpClump * RpClumpGetBoundingSphere(RpClump * pClump, RwSphere * pSphere, bool bUseLTM)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpGetNumAtomics @ 0x319b30 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: RwMatrixInvert @ 0x325b40 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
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
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpClump * | RpClump
 * TYPE: RwSphere * | RwSphere
 * TYPE: bool | bool
 */

/* handy.cpp:380
   DWARF DIE: 12cc75c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpClump * RpClumpGetBoundingSphere(RpClump *pClump,RwSphere *pSphere,bool bUseLTM)

{
  RwInt32 RVar1;
  RwFrame *frame;
  RwMatrix *src;
  RpClump *pRVar2;
  RwMatrix RStack_90;
  RwV3d local_50;
  RwReal local_44;
  RwV3d local_40;
  
                    /* Unresolved local var: float NumAtomics@[???]
                       Unresolved local var: CVector CenterOfSphere@[???]
                       Unresolved local var: RwMatrix matW2L@[???]
                       Unresolved local var: RwSphere TestSphere@[???] */
  pRVar2 = (RpClump *)0x0;
  b_cbsUseLTM = bUseLTM;
  if ((pClump != (RpClump *)0x0) && (pSphere != (RwSphere *)0x0)) {
    (pSphere->center).x = 0.0;
    (pSphere->center).y = 0.0;
    *(undefined8 *)&(pSphere->center).z = 0;
    RVar1 = RpClumpGetNumAtomics(pClump);
    if (RVar1 < 1) {
      pRVar2 = (RpClump *)0x0;
    }
    else {
      local_40.x = 0.0;
      local_40.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_40.z = 0.0;
      RpClumpForAllAtomics(pClump,cbsCalcMeanBSphereCenterCB,&local_40);
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
      local_50.z = 1.0 / (float)RVar1;
      local_50.x = local_50.z * local_40.x;
      local_40.y = local_50.z * local_40.y;
      local_40.x = local_50.x;
      local_50.z = local_50.z * local_40.z;
      local_50.y = local_40.y;
      local_44 = 0.0;
      local_40.z = local_50.z;
      RpClumpForAllAtomics(pClump,cbsCalcMeanBSphereRadiusCB,&local_50);
      frame = (pClump->object).parent;
      if (b_cbsUseLTM == false) {
        src = &frame->modelling;
      }
      else {
        src = RwFrameGetLTM(frame);
      }
      RwMatrixInvert(&RStack_90,src);
      RwV3dTransformPoints(&local_50,&local_50,1,&RStack_90);
      pSphere->radius = local_44;
      (pSphere->center).z = local_50.z;
      (pSphere->center).x = local_50.x;
      (pSphere->center).y = local_50.y;
      pRVar2 = pClump;
    }
  }
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f51f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f51f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f5218` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x7f5228` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x7f5228` | **CBRANCH** | `` | `(ram, 0x7f5310, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7f5228` | **COPY** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x7f5228` | **COPY** | `(unique, 0x1000014d, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 7 | `0x7f522c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x7f522c` | **CBRANCH** | `` | `(ram, 0x7f5310, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7f5234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x7f5234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x7f5234` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(unique, 0x1000014d, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f5234` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f5234` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f5234` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7f5234` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f5234` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7f5234` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7f5234` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7f5234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x7f5234` | **CAST** | `(unique, 0x10000153, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 21 | `0x7f5238` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b30, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x7f5238` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7f5240` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 24 | `0x7f5240` | **CBRANCH** | `` | `(ram, 0x7f52cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7f5248` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 26 | `0x7f5250` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7f5258` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 28 | `0x7f5258` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x7f5258` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x7f525c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x7f5260` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000004c, 8), (...` | Direct function call |
| 32 | `0x7f5260` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f5260` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f5260` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f5260` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0x7f5328, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7f5264` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x7f526c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point division |
| 38 | `0x7f5274` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 39 | `0x7f5278` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x7f5284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7f528c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 42 | `0x7f5290` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 43 | `0x7f5290` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 44 | `0x7f5290` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 45 | `0x7f529c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 46 | `0x7f52a8` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 47 | `0x7f52a8` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 48 | `0x7f52a8` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 49 | `0x7f52ac` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x7f52b0` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000054, 8), (...` | Direct function call |
| 51 | `0x7f52b0` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7f52b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f52b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7f52b0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7f52b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7f52b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000014f, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7f52b0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0x7f53ec, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7f52b0` | **COPY** | `(unique, 0x1000014f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 59 | `0x7f52b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x7f52b8` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7f52b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7f52bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x98f5f4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 63 | `0x7f52bc` | **CBRANCH** | `` | `(ram, 0x7f52d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7f52c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 65 | `0x7f52c0` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7f52c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7f52c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7f52c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7f52c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7f52c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7f52c8` | **BRANCH** | `` | `(ram, 0x7f52d8, 1)` | Unconditional jump to target address |
| 72 | `0x7f52cc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x7f52d0` | **BRANCH** | `` | `(ram, 0x7f5310, 1)` | Unconditional jump to target address |
| 74 | `0x7f52d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7f52d8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7f52d8` | **MULTIEQUAL** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7f52d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7f52d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7f52d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7f52d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7f52d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7f52dc` | **CALL** | `` | `(ram, 0x325b40, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 83 | `0x7f52dc` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7f52dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7f52dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7f52dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7f52dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7f52dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7f52e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7f52e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7f52f0` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 92 | `0x7f52f0` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7f52f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7f52f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7f52f0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7f52f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7f52f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7f52fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffbc, 4)` | Store value to memory address |
| 99 | `0x7f52fc` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7f52fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7f5304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 102 | `0x7f5304` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7f5304` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7f5304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7f530c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 106 | `0x7f530c` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7f530c` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x7f530c` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x7f530c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7f530c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7f530c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7f530c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7f530c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 114 | `0x7f530c` | **COPY** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 115 | `0x7f5310` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000134, 8), (unique, 0x10000134, 8), (unique, 0x10000144...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7f5310` | **MULTIEQUAL** | `(ram, 0x98f5f4, 1)` | `(unique, 0x1000014d, 1), (unique, 0x1000014d, 1), (ram, 0x98f5f4, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7f5324` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 118 | `0x7f5324` | **COPY** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 163 | 587 | 424 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 587 | 592 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 588 | 592 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 589 | 592 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 589 | 590 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 203 | 590 | 387 |
| RVar1 | (register, 0x4000, 4) | ? | — | 47 | 61 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 600 | 693 | 93 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 593 | 600 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 598 | 601 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 601 | 606 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 602 | 606 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 603 | 606 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 603 | 604 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 604 | 604 | 0 |
| frame | (register, 0x4000, 8) | ? | — | 170 | 678 | 508 |
| src | (unique, 0x23700, 8) | ? | — | 385 | 678 | 293 |
| src | (register, 0x4000, 8) | ? | — | 174 | 385 | 211 |
| src | (register, 0x4008, 8) | ? | — | 179 | 385 | 206 |
| pRVar2 | (unique, 0x10000134, 8) | ? | — | 376 | 710 | 334 |
| pRVar2 | (unique, 0x10000144, 8) | ? | — | 376 | 712 | 336 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 240 | 376 | 136 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 248 | 376 | 128 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 571 | 700 | 129 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 571 | 576 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 572 | 576 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 573 | 576 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 573 | 574 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 574 | 704 | 130 |
| pSphere | (register, 0x4008, 8) | ? | — | 35 | 707 | 672 |
| pClump | (register, 0x4000, 8) | ? | — | 33 | 712 | 679 |
| bUseLTM | (register, 0x4010, 1) | ? | — | 714 | 714 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSphere | RwSphere * | 1 |
| pClump | RpClump * | 1 |
| bUseLTM | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frame | RwFrame * | (register, 0x4000, 8) |
| src | RwMatrix * | (register, 0x4000, 8) |
| pRVar2 | RpClump * | (register, 0x4000, 8) |
| pRVar2 | RpClump * | (register, 0x4000, 8) |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x7f52d8 | INDIRECT@0x7f52dc |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x7f52d8 | INDIRECT@0x7f52dc |
| src | (register, 0x4008, 8) | 0x7f52d8 | CALL@0x7f52dc |
| pRVar2 | (register, 0x4000, 8) | 0x7f5310 | RETURN@0x7f5324 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x7f52d8 | INDIRECT@0x7f52dc |

### SSA Def-Use Graph

Nodes: 32 | Edges: 80

## Decompiler AST

Nodes: 248 | Edges: 247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f51f8 | — |
| block_1 | BlockNode | B1 | 0x7f522c | — |
| block_2 | BlockNode | B2 | 0x7f5230 | — |
| block_3 | BlockNode | B3 | 0x7f52cc | — |
| block_4 | BlockNode | B4 | 0x7f5244 | — |
| block_5 | BlockNode | B5 | 0x7f52d4 | — |
| block_6 | BlockNode | B6 | 0x7f52c0 | — |
| block_7 | BlockNode | B7 | 0x7f52d8 | — |
| block_8 | BlockNode | B8 | 0x7f5310 | — |
| stmt_0 | StmtNode | assignment | 0x7f51f8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f51f8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f5218 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f5228 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7f5228 | 4 |
| expr_9 | ExprNode | None (ram, 0x7f5310, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f5228 | 5 |
| expr_11 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f5228 | 6 |
| expr_13 | ExprNode | (unique, 0x1000014d, 1) (register, 0x4010, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f522c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7f522c | 8 |
| expr_17 | ExprNode | None (ram, 0x7f5310, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | store | 0x7f5234 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x7f5234 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f5234 | 11 |
| expr_23 | ExprNode | (ram, 0x98f5f4, 1) (unique, 0x1000014d, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f5234 | 12 |
| expr_25 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0x2d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f5234 | 13 |
| expr_27 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f5234 | 14 |
| expr_29 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f5234 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f5234 | 16 |
| expr_33 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f5234 | 17 |
| expr_35 | ExprNode | (unique, 0x10000104, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f5234 | 18 |
| expr_37 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | store | 0x7f5234 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f5234 | 20 |
| expr_41 | ExprNode | (unique, 0x10000153, 8) (unique, 0x74100, 8) | — | — |
| stmt_42 | StmtNode | call | 0x7f5238 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x319b30, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f5238 | 22 |
| expr_45 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0x2f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f5240 | 23 |
| expr_47 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7f5240 | 24 |
| expr_49 | ExprNode | None (ram, 0x7f52cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f5248 | 25 |
| expr_51 | ExprNode | (register, 0x5100, 4) (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f5250 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f5258 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x7f5258 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f5258 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f525c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | call | 0x7f5260 | 31 |
| expr_63 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000004c, 8), (reg... | — | — |
| stmt_64 | StmtNode | assignment | 0x7f5260 | 32 |
| expr_65 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0x54, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f5260 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f5260 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x54, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f5260 | 35 |
| expr_71 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0x7f5328, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f5264 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f526c | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5100, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f5274 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f5278 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f5284 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f528c | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f5290 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x7f5290 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f5290 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f529c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f52a8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x7f52a8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f52a8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f52ac | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | call | 0x7f52b0 | 50 |
| expr_101 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000054, 8), (uni... | — | — |
| stmt_102 | StmtNode | assignment | 0x7f52b0 | 51 |
| expr_103 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0xa5, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f52b0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xa5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f52b0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0xa5, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f52b0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f52b0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f52b0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x1000014f, 4), (const, 0xa5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f52b0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0x7f53ec, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f52b0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000014f, 4) (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | load | 0x7f52b8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f52b8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f52b8 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f52bc | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (ram, 0x98f5f4, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x7f52bc | 63 |
| expr_127 | ExprNode | None (ram, 0x7f52d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | call | 0x7f52c0 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f52c0 | 65 |
| expr_131 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0xae, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f52c0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xae, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f52c0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xae, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f52c0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xae, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f52c0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xae, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f52c0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xae, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x7f52c8 | 71 |
| expr_143 | ExprNode | None (ram, 0x7f52d8, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f52cc | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x7f52d0 | 73 |
| expr_147 | ExprNode | None (ram, 0x7f5310, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f52d4 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f52d8 | 75 |
| expr_151 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f52d8 | 76 |
| expr_153 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f52d8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x7f52d8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x7f52d8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x7f52d8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x7f52d8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | call | 0x7f52dc | 82 |
| expr_165 | ExprNode | None (ram, 0x325b40, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f52dc | 83 |
| expr_167 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0xb3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f52dc | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xb3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f52dc | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f52dc | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f52dc | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xb3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f52dc | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f52e0 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f52e4 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_182 | StmtNode | call | 0x7f52f0 | 91 |
| expr_183 | ExprNode | None (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_184 | StmtNode | assignment | 0x7f52f0 | 92 |
| expr_185 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0xc5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f52f0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xc5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f52f0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f52f0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f52f0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xc5, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f52f0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4) | — | — |
| stmt_196 | StmtNode | store | 0x7f52fc | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f52fc | 99 |
| expr_199 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0xcb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f52fc | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_202 | StmtNode | store | 0x7f5304 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f5304 | 102 |
| expr_205 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0xd0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f5304 | 103 |
| expr_207 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f5304 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | store | 0x7f530c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f530c | 106 |
| expr_213 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0xd4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f530c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f530c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f530c | 109 |
| expr_219 | ExprNode | (unique, 0x10000114, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f530c | 110 |
| expr_221 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f530c | 111 |
| expr_223 | ExprNode | (unique, 0x10000124, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f530c | 112 |
| expr_225 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | store | 0x7f530c | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012c, 8), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f530c | 114 |
| expr_229 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f5310 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (unique, 0x10000134, 8), (unique, 0x10000134, 8), (uniq... | — | — |
| stmt_232 | StmtNode | assignment | 0x7f5310 | 116 |
| expr_233 | ExprNode | (ram, 0x98f5f4, 1) (unique, 0x1000014d, 1), (unique, 0x1000014d, 1), (ram, 0x... | — | — |
| stmt_234 | StmtNode | return | 0x7f5324 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f5324 | 118 |
| expr_237 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f51f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x7f51f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x7f5218 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x7f5228 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f5228 | if ((unique, 0x31600, 1)) goto (ram, 0x7f5310, 1) |  | (ram, 0x7f5310, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7f5228 | (unique, 0x10000134, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x7f5228 | (unique, 0x1000014d, 1) = copy((register, 0x4010, 1)) | (unique, 0x1000014d, 1) | (register, 0x4010, 1) | inferred |
| 7 | 0x7f522c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7f522c | if ((unique, 0x31600, 1)) goto (ram, 0x7f5310, 1) |  | (ram, 0x7f5310, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x7f5234 | *((unique, 0x100000fc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 4) | exact |
| 10 | 0x7f5234 | *((unique, 0x10000153, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 8) | exact |
| 11 | 0x7f5234 | (ram, 0x98f5f4, 1) = indirect((unique, 0x1000014d, 1), (const, 0x2b, 4)) | (ram, 0x98f5f4, 1) | (unique, 0x1000014d, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x7f5234 | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0x2d, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0x2d, 4) | inferred |
| 13 | 0x7f5234 | (unique, 0x10000074, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7f5234 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7f5234 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7f5234 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7f5234 | (unique, 0x10000104, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7f5234 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x4, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x4, 8) | inferred |
| 19 | 0x7f5234 | *((unique, 0x1000010c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 4) | exact |
| 20 | 0x7f5234 | (unique, 0x10000153, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000153, 8) | (unique, 0x74100, 8) | inferred |
| 21 | 0x7f5238 | (register, 0x4000, 4) = (ram, 0x319b30, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x319b30, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x7f5238 | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0x2f, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0x2f, 4) | inferred |
| 23 | 0x7f5240 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 24 | 0x7f5240 | if ((unique, 0x2400, 1)) goto (ram, 0x7f52cc, 1) |  | (ram, 0x7f52cc, 1), (unique, 0x2400, 1) | inferred |
| 25 | 0x7f5248 | (register, 0x5100, 4) = int2float((register, 0x4000, 4)) | (register, 0x5100, 4) | (register, 0x4000, 4) | inferred |
| 26 | 0x7f5250 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 27 | 0x7f5258 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 28 | 0x7f5258 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x7f5258 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x7f525c | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x7f5260 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000004c, 8), (register, 0x4010, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000004c, 8),... | inferred |
| 32 | 0x7f5260 | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0x54, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0x54, 4) | inferred |
| 33 | 0x7f5260 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x54, 4) | inferred |
| 34 | 0x7f5260 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x54, 4) | inferred |
| 35 | 0x7f5260 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5328, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0x7f5328, 8) | inferred |
| 36 | 0x7f5264 | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7f526c | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5100, 4) | inferred |
| 38 | 0x7f5274 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffffc0, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 39 | 0x7f5278 | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | inferred |
| 40 | 0x7f5284 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 41 | 0x7f528c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 42 | 0x7f5290 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 43 | 0x7f5290 | (stack, 0xffffffffffffffc4, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4) | inferred |
| 44 | 0x7f5290 | (stack, 0xffffffffffffffc0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4) | inferred |
| 45 | 0x7f529c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 46 | 0x7f52a8 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 47 | 0x7f52a8 | (stack, 0xffffffffffffffb0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4) | inferred |
| 48 | 0x7f52a8 | (stack, 0xffffffffffffffb4, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4) | inferred |
| 49 | 0x7f52ac | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x7f52b0 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000054, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000054, 8),... | inferred |
| 51 | 0x7f52b0 | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0xa5, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0xa5, 4) | inferred |
| 52 | 0x7f52b0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xa5, 4) | inferred |
| 53 | 0x7f52b0 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0xa5, 4) | inferred |
| 54 | 0x7f52b0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4) | inferred |
| 55 | 0x7f52b0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4) | inferred |
| 56 | 0x7f52b0 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x1000014f, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x1000014f, 4), (const, 0xa5, 4) | inferred |
| 57 | 0x7f52b0 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0x7f53ec, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0x7f53ec, 8) | inferred |
| 58 | 0x7f52b0 | (unique, 0x1000014f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000014f, 4) | (register, 0x5000, 4) | inferred |
| 59 | 0x7f52b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x7f52b8 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7f52b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 62 | 0x7f52bc | (unique, 0x31500, 1) = int_equal((ram, 0x98f5f4, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x98f5f4, 1), (const, 0x0, 1) | inferred |
| 63 | 0x7f52bc | if ((unique, 0x31500, 1)) goto (ram, 0x7f52d4, 1) |  | (ram, 0x7f52d4, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x7f52c0 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x7f52c0 | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0xae, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0xae, 4) | inferred |
| 66 | 0x7f52c0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xae, 4) | inferred |
| 67 | 0x7f52c0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xae, 4) | inferred |
| 68 | 0x7f52c0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xae, 4) | inferred |
| 69 | 0x7f52c0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xae, 4) | inferred |
| 70 | 0x7f52c0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xae, 4) | inferred |
| 71 | 0x7f52c8 | branch((ram, 0x7f52d8, 1)) |  | (ram, 0x7f52d8, 1) | inferred |
| 72 | 0x7f52cc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x7f52d0 | branch((ram, 0x7f5310, 1)) |  | (ram, 0x7f5310, 1) | inferred |
| 74 | 0x7f52d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 75 | 0x7f52d8 | (register, 0x4008, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x7f52d8 | (ram, 0x98f5f4, 1) = phi((ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1) | inferred |
| 77 | 0x7f52d8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 78 | 0x7f52d8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 79 | 0x7f52d8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 80 | 0x7f52d8 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 81 | 0x7f52d8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 82 | 0x7f52dc | (ram, 0x325b40, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x325b40, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 83 | 0x7f52dc | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0xb3, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0xb3, 4) | inferred |
| 84 | 0x7f52dc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xb3, 4) | inferred |
| 85 | 0x7f52dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb3, 4) | inferred |
| 86 | 0x7f52dc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb3, 4) | inferred |
| 87 | 0x7f52dc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb3, 4) | inferred |
| 88 | 0x7f52dc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb3, 4) | inferred |
| 89 | 0x7f52e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 90 | 0x7f52e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 91 | 0x7f52f0 | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (register, 0x8, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 92 | 0x7f52f0 | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0xc5, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0xc5, 4) | inferred |
| 93 | 0x7f52f0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc5, 4) | inferred |
| 94 | 0x7f52f0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc5, 4) | inferred |
| 95 | 0x7f52f0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4) | inferred |
| 96 | 0x7f52f0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xc5, 4) | inferred |
| 97 | 0x7f52f0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4) | inferred |
| 98 | 0x7f52fc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffbc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffbc, 4) | exact |
| 99 | 0x7f52fc | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0xcb, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0xcb, 4) | inferred |
| 100 | 0x7f52fc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 101 | 0x7f5304 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | exact |
| 102 | 0x7f5304 | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0xd0, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0xd0, 4) | inferred |
| 103 | 0x7f5304 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7f5304 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 105 | 0x7f530c | *((unique, 0x1000011c, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (stack, 0xfffffffffffff... | exact |
| 106 | 0x7f530c | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0xd4, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0xd4, 4) | inferred |
| 107 | 0x7f530c | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 4) | inferred |
| 108 | 0x7f530c | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 4) | inferred |
| 109 | 0x7f530c | (unique, 0x10000114, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7f530c | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7f530c | (unique, 0x10000124, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7f530c | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x4, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x4, 8) | inferred |
| 113 | 0x7f530c | *((unique, 0x1000012c, 8)) = (stack, 0xffffffffffffffb4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012c, 8), (stack, 0xfffffffffffff... | exact |
| 114 | 0x7f530c | (unique, 0x10000144, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8) | inferred |
| 115 | 0x7f5310 | (register, 0x4000, 8) = phi((unique, 0x10000134, 8), (unique, 0x10000134, 8), (unique, 0x10000144, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000134, 8), (unique, 0x10000134, 8), (unique, 0x100001... | inferred |
| 116 | 0x7f5310 | (ram, 0x98f5f4, 1) = phi((unique, 0x1000014d, 1), (unique, 0x1000014d, 1), (ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1)) | (ram, 0x98f5f4, 1) | (unique, 0x1000014d, 1), (unique, 0x1000014d, 1), (ram, 0x98f5f4, 1... | inferred |
| 117 | 0x7f5324 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x7f5324 | (ram, 0x98f5f4, 1) = copy((ram, 0x98f5f4, 1)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7f51f8\n0x7f5228"]
    BB1["Block 1\n0x7f522c\n0x7f522c"]
    BB2["Block 2\n0x7f5230\n0x7f5240"]
    BB3["Block 3\n0x7f52cc\n0x7f52d0"]
    BB4["Block 4\n0x7f5244\n0x7f52bc"]
    BB5["Block 5\n0x7f52d4\n0x7f52d4"]
    BB6["Block 6\n0x7f52c0\n0x7f52c8"]
    BB7["Block 7\n0x7f52d8\n0x7f530c"]
    BB8["Block 8\n0x7f5310\n0x7f5324"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f51f8 | 0x7f5228 | 0 | 2 |
| 1 | 0x7f522c | 0x7f522c | 1 | 2 |
| 2 | 0x7f5230 | 0x7f5240 | 1 | 2 |
| 3 | 0x7f52cc | 0x7f52d0 | 1 | 1 |
| 4 | 0x7f5244 | 0x7f52bc | 1 | 2 |
| 5 | 0x7f52d4 | 0x7f52d4 | 1 | 1 |
| 6 | 0x7f52c0 | 0x7f52c8 | 1 | 1 |
| 7 | 0x7f52d8 | 0x7f530c | 2 | 1 |
| 8 | 0x7f5310 | 0x7f5324 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7f51f8\n0x7f522b"]
    BB1["Block 1\n0x7f522c\n0x7f522f"]
    BB2["Block 2\n0x7f5230\n0x7f5243"]
    BB3["Block 3\n0x7f5244\n0x7f52bf"]
    BB4["Block 4\n0x7f52c0\n0x7f52cb"]
    BB5["Block 5\n0x7f52cc\n0x7f52d3"]
    BB6["Block 6\n0x7f52d4\n0x7f52d7"]
    BB7["Block 7\n0x7f52d8\n0x7f530f"]
    BB8["Block 8\n0x7f5310\n0x7f5327"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f51f8 | 0x7f522b | 13 |
| 1 | 0x7f522c | 0x7f522f | 1 |
| 2 | 0x7f5230 | 0x7f5243 | 5 |
| 3 | 0x7f5244 | 0x7f52bf | 31 |
| 4 | 0x7f52c0 | 0x7f52cb | 3 |
| 5 | 0x7f52cc | 0x7f52d3 | 2 |
| 6 | 0x7f52d4 | 0x7f52d7 | 1 |
| 7 | 0x7f52d8 | 0x7f530f | 14 |
| 8 | 0x7f5310 | 0x7f5327 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSphere | RwSphere * |
| parameter | pClump | RpClump * |
| parameter | bUseLTM | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| call_arg | callee: (ram, 0x319b30, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x325b40, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
| global_write | addr: (unique, 0x1000012c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpGetBoundingSphere["RpClumpGetBoundingSphere"]
    RpClumpGetBoundingSphere_caller["RpClumpGetBoundingSphere"]
    RpClumpGetBoundingSphere_caller --> RpClumpGetBoundingSphere
    RpClumpGetNumAtomics_callee["RpClumpGetNumAtomics"]
    RpClumpGetBoundingSphere -->|"call"| RpClumpGetNumAtomics_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    RpClumpGetBoundingSphere -->|"call"| RpClumpForAllAtomics_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    RpClumpGetBoundingSphere -->|"call"| RpClumpForAllAtomics_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RpClumpGetBoundingSphere -->|"call"| RwFrameGetLTM_callee
    RwMatrixInvert_callee["RwMatrixInvert"]
    RpClumpGetBoundingSphere -->|"call"| RwMatrixInvert_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    RpClumpGetBoundingSphere -->|"call"| RwV3dTransformPoints_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpGetBoundingSphere` | `—` | `0x32e9e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpGetNumAtomics` | `—` | `0x319b30` | `0x7f5238` | No | Yes | RpClumpGetNumAtomics |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7f5260` | No | Yes | RpClumpForAllAtomics |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7f52b0` | No | Yes | RpClumpForAllAtomics |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7f52c0` | No | Yes | RwFrameGetLTM |
| `RwMatrixInvert` | `—` | `0x325b40` | `0x7f52dc` | No | Yes | RwMatrixInvert |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x7f52f0` | No | Yes | RwV3dTransformPoints |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9485a0` | — | — | DATA | No | Yes |
| `0x32e9ec` | RpClumpGetBoundingSphere | — | COMPUTED_CALL | Yes | Yes |
| `0x8871e0` | — | — | INDIRECTION | No | Yes |
| `0x90dd68` | — | — | DATA | No | Yes |
