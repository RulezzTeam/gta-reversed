# Function: `SetComponentRotation`

> **Qualified Name:** `CVehicle::SetComponentRotation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ac308` |
| **Signature** | `void SetComponentRotation(CVehicle * this, RwFrame * pFrame, int32 nAxis, float fAngle, bool bSetRotate)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x7ac308` .. `0x7ac42b` |

## Function Metadata

**Comment:**

Vehicle.cpp:4558
DWARF DIE: 11c7e19
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetComponentRotation(CVehicle * this, RwFrame * pFrame, int32 nAxis, float fAngle, bool bSetRotate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ac308
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetComponentRotation(CVehicle * this, RwFrame * pFrame, int32 nAxis, float fAngle, bool bSetRotate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * CALLEE: SetRotateZ @ 0x32f6d0 | CMatrix
 * CALLEE: RotateZ @ 0x32b610 | CMatrix
 * CALLEE: SetRotateX @ 0x326560 | CMatrix
 * CALLEE: SetRotateY @ 0x32b0b0 | CMatrix
 * CALLEE: RotateX @ 0x31c330 | CMatrix
 * CALLEE: RotateY @ 0x31fcb0 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: RwFrame * | RwFrame
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:4558
   DWARF DIE: 11c7e19
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetComponentRotation(CVehicle * this, RwFrame * pFrame, int32
   nAxis, float fAngle, bool bSetRotate) */

void __thiscall
CVehicle::SetComponentRotation
          (CVehicle *this,RwFrame *pFrame,int32 nAxis,float fAngle,bool bSetRotate)

{
  float fVar1;
  float fVar2;
  float fVar3;
  CMatrix CStack_90;
  
                    /* Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: CVector posn@[???] */
  if (pFrame != (RwFrame *)0x0) {
                    /* Begin: inline void CMatrix(CMatrix * this) */
    CStack_90.m_pRwMat = (RwMatrix *)0x0;
    CStack_90.m_owner = 0;
    CMatrix::Attach(&CStack_90,&pFrame->modelling,false);
    fVar3 = CStack_90.tz;
    fVar1 = CStack_90.tx;
    fVar2 = CStack_90.ty;
    if (bSetRotate) {
      if (nAxis == 0) {
        CMatrix::SetRotateX(&CStack_90,fAngle);
      }
      else if (nAxis == 1) {
        CMatrix::SetRotateY(&CStack_90,fAngle);
      }
      else if (nAxis == 2) {
        CMatrix::SetRotateZ(&CStack_90,fAngle);
      }
    }
    else {
      CStack_90.tx = 0.0;
      CStack_90.ty = 0.0;
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      CStack_90.tz = 0.0;
      if (nAxis == 0) {
        CMatrix::RotateX(&CStack_90,fAngle);
      }
      else if (nAxis == 1) {
        CMatrix::RotateY(&CStack_90,fAngle);
      }
      else if (nAxis == 2) {
        CMatrix::RotateZ(&CStack_90,fAngle);
      }
    }
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    CStack_90.ty = fVar2 + CStack_90.ty;
    CStack_90.tx = fVar1 + CStack_90.tx;
    CStack_90.tz = fVar3 + CStack_90.tz;
    CMatrix::UpdateRW(&CStack_90);
    CMatrix::~CMatrix(&CStack_90);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ac308` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7ac308` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ac308` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7ac308` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ac308` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7ac308` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7ac308` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7ac308` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7ac308` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7ac32c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x7ac32c` | **CBRANCH** | `` | `(ram, 0x7ac414, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7ac330` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7ac33c` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x7ac340` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x7ac344` | **CALL** | `` | `(ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 15 | `0x7ac344` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7ac344` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7ac344` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7ac344` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7ac344` | **COPY** | `(unique, 0x100000cd, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 20 | `0x7ac348` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x7ac348` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x7ac348` | **COPY** | `(unique, 0x100000c5, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 23 | `0x7ac348` | **COPY** | `(unique, 0x100000c9, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 24 | `0x7ac350` | **CBRANCH** | `` | `(ram, 0x7ac378, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7ac354` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x7ac354` | **CBRANCH** | `` | `(ram, 0x7ac3a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7ac358` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 28 | `0x7ac35c` | **CBRANCH** | `` | `(ram, 0x7ac3b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7ac360` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 30 | `0x7ac364` | **CBRANCH** | `` | `(ram, 0x7ac3e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7ac370` | **CALL** | `` | `(ram, 0x32f6d0, 8), (register, 0x8, 8), (register, 0x5000, 4)` | Direct function call |
| 32 | `0x7ac370` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7ac370` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7ac370` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7ac370` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7ac374` | **BRANCH** | `` | `(ram, 0x7ac3e0, 1)` | Unconditional jump to target address |
| 37 | `0x7ac378` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 38 | `0x7ac378` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x7ac378` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x7ac37c` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x7ac380` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x7ac380` | **CBRANCH** | `` | `(ram, 0x7ac3c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7ac384` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 44 | `0x7ac388` | **CBRANCH** | `` | `(ram, 0x7ac3d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7ac38c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 46 | `0x7ac390` | **CBRANCH** | `` | `(ram, 0x7ac3e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7ac39c` | **CALL** | `` | `(ram, 0x32b610, 8), (register, 0x8, 8), (register, 0x5000, 4)` | Direct function call |
| 48 | `0x7ac39c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7ac39c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7ac39c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7ac39c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7ac3a0` | **BRANCH** | `` | `(ram, 0x7ac3e0, 1)` | Unconditional jump to target address |
| 53 | `0x7ac3ac` | **CALL** | `` | `(ram, 0x326560, 8), (register, 0x8, 8), (register, 0x5000, 4)` | Direct function call |
| 54 | `0x7ac3ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7ac3ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7ac3ac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7ac3ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7ac3b0` | **BRANCH** | `` | `(ram, 0x7ac3e0, 1)` | Unconditional jump to target address |
| 59 | `0x7ac3bc` | **CALL** | `` | `(ram, 0x32b0b0, 8), (register, 0x8, 8), (register, 0x5000, 4)` | Direct function call |
| 60 | `0x7ac3bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7ac3bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7ac3bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7ac3bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7ac3c0` | **BRANCH** | `` | `(ram, 0x7ac3e0, 1)` | Unconditional jump to target address |
| 65 | `0x7ac3cc` | **CALL** | `` | `(ram, 0x31c330, 8), (register, 0x8, 8), (register, 0x5000, 4)` | Direct function call |
| 66 | `0x7ac3cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7ac3cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7ac3cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7ac3cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7ac3d0` | **BRANCH** | `` | `(ram, 0x7ac3e0, 1)` | Unconditional jump to target address |
| 71 | `0x7ac3dc` | **CALL** | `` | `(ram, 0x31fcb0, 8), (register, 0x8, 8), (register, 0x5000, 4)` | Direct function call |
| 72 | `0x7ac3dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7ac3dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7ac3dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7ac3dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7ac3e0` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x7ac3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7ac3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7ac3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7ac3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7ac3e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100000c5, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point addition |
| 82 | `0x7ac3ec` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x7ac3f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100000c9, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point addition |
| 84 | `0x7ac3f8` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 85 | `0x7ac3f8` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 86 | `0x7ac3f8` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 87 | `0x7ac400` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100000cd, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point addition |
| 88 | `0x7ac408` | **CALL** | `` | `(ram, 0x326b30, 8), (register, 0x8, 8)` | Direct function call |
| 89 | `0x7ac408` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7ac408` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7ac408` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7ac408` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7ac410` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 94 | `0x7ac410` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7ac410` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7ac410` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7ac410` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7ac428` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nAxis | (register, 0x4010, 4) | ? | — | 76 | 232 | 156 |
| fVar3 | (unique, 0x100000cd, 4) | ? | — | 141 | 913 | 772 |
| pFrame | (register, 0x4008, 8) | ? | — | 33 | 905 | 872 |
| bSetRotate | (register, 0x4018, 1) | ? | — | 75 | 75 | 0 |
| fVar2 | (unique, 0x100000c9, 4) | ? | — | 128 | 912 | 784 |
| fAngle | (register, 0x5000, 4) | ? | — | 106 | 257 | 151 |
| fVar1 | (unique, 0x100000c5, 4) | ? | — | 115 | 911 | 796 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| CStack_90 | (stack, 0xffffffffffffffa0, 8) | ? | — | 752 | 752 | 0 |
| CStack_90 | (stack, 0xffffffffffffffa0, 8) | ? | — | 744 | 761 | 17 |
| CStack_90 | (stack, 0xffffffffffffffa0, 8) | ? | — | 758 | 761 | 3 |
| CStack_90 | (stack, 0xffffffffffffffa0, 8) | ? | — | 753 | 906 | 153 |
| CStack_90 | (stack, 0xffffffffffffffa0, 8) | ? | — | 755 | 761 | 6 |
| CStack_90 | (stack, 0xffffffffffffffa0, 8) | ? | — | 756 | 761 | 5 |
| CStack_90 | (stack, 0xffffffffffffffa0, 8) | ? | — | 757 | 761 | 4 |
| CStack_90 | (stack, 0xffffffffffffffa0, 8) | ? | — | 753 | 761 | 8 |
| CStack_90 | (stack, 0xffffffffffffffa0, 8) | ? | — | 754 | 761 | 7 |
| CStack_90 | (stack, 0xffffffffffffffa0, 8) | ? | — | 745 | 761 | 16 |
| CStack_90 | (stack, 0xffffffffffffffa0, 8) | ? | — | 751 | 759 | 8 |
| CStack_90 | (stack, 0xffffffffffffffa0, 8) | ? | — | 759 | 760 | 1 |
| CStack_90 | (stack, 0xffffffffffffffa0, 8) | ? | — | 760 | 760 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nAxis | typedef int32 sdword | 1 |
| pFrame | RwFrame * | 1 |
| bSetRotate | bool | 1 |
| fAngle | float | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_90 | (stack, 0xffffffffffffffa0, 8) | 0x7ac3e0 | SUBPIECE@0x7ac3e0, SUBPIECE@0x7ac3ec |

### SSA Def-Use Graph

Nodes: 21 | Edges: 54

## Decompiler AST

Nodes: 215 | Edges: 214

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ac308 | — |
| block_1 | BlockNode | B1 | 0x7ac330 | — |
| block_2 | BlockNode | B2 | 0x7ac378 | — |
| block_3 | BlockNode | B3 | 0x7ac3c4 | — |
| block_4 | BlockNode | B4 | 0x7ac384 | — |
| block_5 | BlockNode | B5 | 0x7ac3d4 | — |
| block_6 | BlockNode | B6 | 0x7ac38c | — |
| block_7 | BlockNode | B7 | 0x7ac394 | — |
| block_8 | BlockNode | B8 | 0x7ac354 | — |
| block_9 | BlockNode | B9 | 0x7ac3a4 | — |
| block_10 | BlockNode | B10 | 0x7ac358 | — |
| block_11 | BlockNode | B11 | 0x7ac3b4 | — |
| block_12 | BlockNode | B12 | 0x7ac360 | — |
| block_13 | BlockNode | B13 | 0x7ac368 | — |
| block_14 | BlockNode | B14 | 0x7ac3e0 | — |
| block_15 | BlockNode | B15 | 0x7ac414 | — |
| stmt_0 | StmtNode | assignment | 0x7ac308 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ac308 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ac308 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ac308 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ac308 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ac308 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ac308 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ac308 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ac308 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ac32c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7ac32c | 10 |
| expr_21 | ExprNode | None (ram, 0x7ac414, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ac330 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ac33c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ac340 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x7ac344 | 14 |
| expr_29 | ExprNode | None (ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x7ac344 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x34, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ac344 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ac344 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ac344 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ac344 | 19 |
| expr_39 | ExprNode | (unique, 0x100000cd, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ac348 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ac348 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ac348 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c5, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ac348 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c9, 4) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7ac350 | 24 |
| expr_49 | ExprNode | None (ram, 0x7ac378, 1), (register, 0x4018, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ac354 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7ac354 | 26 |
| expr_53 | ExprNode | None (ram, 0x7ac3a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ac358 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7ac35c | 28 |
| expr_57 | ExprNode | None (ram, 0x7ac3b4, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ac360 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7ac364 | 30 |
| expr_61 | ExprNode | None (ram, 0x7ac3e0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | call | 0x7ac370 | 31 |
| expr_63 | ExprNode | None (ram, 0x32f6d0, 8), (register, 0x8, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ac370 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x6a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ac370 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x6a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ac370 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x6a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ac370 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6a, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7ac374 | 36 |
| expr_73 | ExprNode | None (ram, 0x7ac3e0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ac378 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x7ac378 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ac378 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ac37c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ac380 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x7ac380 | 42 |
| expr_85 | ExprNode | None (ram, 0x7ac3c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ac384 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x7ac388 | 44 |
| expr_89 | ExprNode | None (ram, 0x7ac3d4, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ac38c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x7ac390 | 46 |
| expr_93 | ExprNode | None (ram, 0x7ac3e0, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | call | 0x7ac39c | 47 |
| expr_95 | ExprNode | None (ram, 0x32b610, 8), (register, 0x8, 8), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ac39c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xf4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ac39c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xf4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ac39c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xf4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ac39c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf4, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7ac3a0 | 52 |
| expr_105 | ExprNode | None (ram, 0x7ac3e0, 1) | — | — |
| stmt_106 | StmtNode | call | 0x7ac3ac | 53 |
| expr_107 | ExprNode | None (ram, 0x326560, 8), (register, 0x8, 8), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ac3ac | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xce, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ac3ac | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xce, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ac3ac | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xce, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ac3ac | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xce, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7ac3b0 | 58 |
| expr_117 | ExprNode | None (ram, 0x7ac3e0, 1) | — | — |
| stmt_118 | StmtNode | call | 0x7ac3bc | 59 |
| expr_119 | ExprNode | None (ram, 0x32b0b0, 8), (register, 0x8, 8), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ac3bc | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xc7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ac3bc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc7, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ac3bc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xc7, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ac3bc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc7, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x7ac3c0 | 64 |
| expr_129 | ExprNode | None (ram, 0x7ac3e0, 1) | — | — |
| stmt_130 | StmtNode | call | 0x7ac3cc | 65 |
| expr_131 | ExprNode | None (ram, 0x31c330, 8), (register, 0x8, 8), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ac3cc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x101, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ac3cc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x101, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ac3cc | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x101, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ac3cc | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x101, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x7ac3d0 | 70 |
| expr_141 | ExprNode | None (ram, 0x7ac3e0, 1) | — | — |
| stmt_142 | StmtNode | call | 0x7ac3dc | 71 |
| expr_143 | ExprNode | None (ram, 0x31fcb0, 8), (register, 0x8, 8), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ac3dc | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xfb, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ac3dc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xfb, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ac3dc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xfb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ac3dc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xfb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ac3e0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ac3e0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x7ac3e0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x7ac3e0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x7ac3e0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x7ac3e8 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (unique, 0x100000c5, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ac3ec | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ac3f4 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (unique, 0x100000c9, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ac3f8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x7ac3f8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ac3f8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ac400 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (unique, 0x100000cd, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_176 | StmtNode | call | 0x7ac408 | 88 |
| expr_177 | ExprNode | None (ram, 0x326b30, 8), (register, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ac408 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x95, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ac408 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0x95, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ac408 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x95, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ac408 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x95, 4) | — | — |
| stmt_186 | StmtNode | call | 0x7ac410 | 93 |
| expr_187 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ac410 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x98, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ac410 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x98, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ac410 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x98, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ac410 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x98, 4) | — | — |
| stmt_196 | StmtNode | return | 0x7ac428 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ac308 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x7ac308 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x7ac308 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x7ac308 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x7ac308 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 5 | 0x7ac308 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 6 | 0x7ac308 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 7 | 0x7ac308 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 8 | 0x7ac308 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 9 | 0x7ac32c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7ac32c | if ((unique, 0x31600, 1)) goto (ram, 0x7ac414, 1) |  | (ram, 0x7ac414, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x7ac330 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 12 | 0x7ac33c | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x7ac340 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x7ac344 | (ram, 0x32fee0, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 15 | 0x7ac344 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x34, 4) | inferred |
| 16 | 0x7ac344 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x34, 4) | inferred |
| 17 | 0x7ac344 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x34, 4) | inferred |
| 18 | 0x7ac344 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x34, 4) | inferred |
| 19 | 0x7ac344 | (unique, 0x100000cd, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (unique, 0x100000cd, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 20 | 0x7ac348 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7ac348 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | inferred |
| 22 | 0x7ac348 | (unique, 0x100000c5, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x100000c5, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 23 | 0x7ac348 | (unique, 0x100000c9, 4) = copy((stack, 0xffffffffffffffa4, 4)) | (unique, 0x100000c9, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 24 | 0x7ac350 | if ((register, 0x4018, 1)) goto (ram, 0x7ac378, 1) |  | (ram, 0x7ac378, 1), (register, 0x4018, 1) | inferred |
| 25 | 0x7ac354 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 26 | 0x7ac354 | if ((unique, 0x31500, 1)) goto (ram, 0x7ac3a4, 1) |  | (ram, 0x7ac3a4, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x7ac358 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 28 | 0x7ac35c | if ((register, 0x108, 1)) goto (ram, 0x7ac3b4, 1) |  | (ram, 0x7ac3b4, 1), (register, 0x108, 1) | inferred |
| 29 | 0x7ac360 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 30 | 0x7ac364 | if ((register, 0x108, 1)) goto (ram, 0x7ac3e0, 1) |  | (ram, 0x7ac3e0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x7ac370 | (ram, 0x32f6d0, 8)((register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x32f6d0, 8), (register, 0x8, 8), (register, 0x5000, 4) | inferred |
| 32 | 0x7ac370 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x6a, 4) | inferred |
| 33 | 0x7ac370 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x6a, 4) | inferred |
| 34 | 0x7ac370 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x6a, 4) | inferred |
| 35 | 0x7ac370 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6a, 4) | inferred |
| 36 | 0x7ac374 | branch((ram, 0x7ac3e0, 1)) |  | (ram, 0x7ac3e0, 1) | inferred |
| 37 | 0x7ac378 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 38 | 0x7ac378 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x7ac378 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x7ac37c | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x7ac380 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 42 | 0x7ac380 | if ((unique, 0x31500, 1)) goto (ram, 0x7ac3c4, 1) |  | (ram, 0x7ac3c4, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x7ac384 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 44 | 0x7ac388 | if ((register, 0x108, 1)) goto (ram, 0x7ac3d4, 1) |  | (ram, 0x7ac3d4, 1), (register, 0x108, 1) | inferred |
| 45 | 0x7ac38c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 46 | 0x7ac390 | if ((register, 0x108, 1)) goto (ram, 0x7ac3e0, 1) |  | (ram, 0x7ac3e0, 1), (register, 0x108, 1) | inferred |
| 47 | 0x7ac39c | (ram, 0x32b610, 8)((register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x32b610, 8), (register, 0x8, 8), (register, 0x5000, 4) | inferred |
| 48 | 0x7ac39c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xf4, 4) | inferred |
| 49 | 0x7ac39c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf4, 4) | inferred |
| 50 | 0x7ac39c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf4, 4) | inferred |
| 51 | 0x7ac39c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf4, 4) | inferred |
| 52 | 0x7ac3a0 | branch((ram, 0x7ac3e0, 1)) |  | (ram, 0x7ac3e0, 1) | inferred |
| 53 | 0x7ac3ac | (ram, 0x326560, 8)((register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x326560, 8), (register, 0x8, 8), (register, 0x5000, 4) | inferred |
| 54 | 0x7ac3ac | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xce, 4) | inferred |
| 55 | 0x7ac3ac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xce, 4) | inferred |
| 56 | 0x7ac3ac | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xce, 4) | inferred |
| 57 | 0x7ac3ac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xce, 4) | inferred |
| 58 | 0x7ac3b0 | branch((ram, 0x7ac3e0, 1)) |  | (ram, 0x7ac3e0, 1) | inferred |
| 59 | 0x7ac3bc | (ram, 0x32b0b0, 8)((register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x32b0b0, 8), (register, 0x8, 8), (register, 0x5000, 4) | inferred |
| 60 | 0x7ac3bc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xc7, 4) | inferred |
| 61 | 0x7ac3bc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc7, 4) | inferred |
| 62 | 0x7ac3bc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc7, 4) | inferred |
| 63 | 0x7ac3bc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc7, 4) | inferred |
| 64 | 0x7ac3c0 | branch((ram, 0x7ac3e0, 1)) |  | (ram, 0x7ac3e0, 1) | inferred |
| 65 | 0x7ac3cc | (ram, 0x31c330, 8)((register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x31c330, 8), (register, 0x8, 8), (register, 0x5000, 4) | inferred |
| 66 | 0x7ac3cc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x101, 4) | inferred |
| 67 | 0x7ac3cc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x101, 4) | inferred |
| 68 | 0x7ac3cc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x101, 4) | inferred |
| 69 | 0x7ac3cc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x101, 4) | inferred |
| 70 | 0x7ac3d0 | branch((ram, 0x7ac3e0, 1)) |  | (ram, 0x7ac3e0, 1) | inferred |
| 71 | 0x7ac3dc | (ram, 0x31fcb0, 8)((register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x31fcb0, 8), (register, 0x8, 8), (register, 0x5000, 4) | inferred |
| 72 | 0x7ac3dc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xfb, 4) | inferred |
| 73 | 0x7ac3dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xfb, 4) | inferred |
| 74 | 0x7ac3dc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xfb, 4) | inferred |
| 75 | 0x7ac3dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xfb, 4) | inferred |
| 76 | 0x7ac3e0 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7ac3e0 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 78 | 0x7ac3e0 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 79 | 0x7ac3e0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 80 | 0x7ac3e0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 81 | 0x7ac3e8 | (register, 0x5000, 4) = float_add((unique, 0x100000c5, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5000, 4) | (unique, 0x100000c5, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 82 | 0x7ac3ec | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | inferred |
| 83 | 0x7ac3f4 | (register, 0x5000, 4) = float_add((unique, 0x100000c9, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5000, 4) | (unique, 0x100000c9, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 84 | 0x7ac3f8 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 85 | 0x7ac3f8 | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4) | inferred |
| 86 | 0x7ac3f8 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4) | inferred |
| 87 | 0x7ac400 | (register, 0x5000, 4) = float_add((unique, 0x100000cd, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x5000, 4) | (unique, 0x100000cd, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 88 | 0x7ac408 | (ram, 0x326b30, 8)((register, 0x8, 8)) |  | (ram, 0x326b30, 8), (register, 0x8, 8) | inferred |
| 89 | 0x7ac408 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x95, 4) | inferred |
| 90 | 0x7ac408 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x95, 4) | inferred |
| 91 | 0x7ac408 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x95, 4) | inferred |
| 92 | 0x7ac408 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x95, 4) | inferred |
| 93 | 0x7ac410 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 94 | 0x7ac410 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x98, 4) | inferred |
| 95 | 0x7ac410 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x98, 4) | inferred |
| 96 | 0x7ac410 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x98, 4) | inferred |
| 97 | 0x7ac410 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x98, 4) | inferred |
| 98 | 0x7ac428 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7ac308\n0x7ac32c"]
    BB1["Block 1\n0x7ac330\n0x7ac350"]
    BB2["Block 2\n0x7ac378\n0x7ac380"]
    BB3["Block 3\n0x7ac3c4\n0x7ac3d0"]
    BB4["Block 4\n0x7ac384\n0x7ac388"]
    BB5["Block 5\n0x7ac3d4\n0x7ac3dc"]
    BB6["Block 6\n0x7ac38c\n0x7ac390"]
    BB7["Block 7\n0x7ac394\n0x7ac3a0"]
    BB8["Block 8\n0x7ac354\n0x7ac354"]
    BB9["Block 9\n0x7ac3a4\n0x7ac3b0"]
    BB10["Block 10\n0x7ac358\n0x7ac35c"]
    BB11["Block 11\n0x7ac3b4\n0x7ac3c0"]
    BB12["Block 12\n0x7ac360\n0x7ac364"]
    BB13["Block 13\n0x7ac368\n0x7ac374"]
    BB14["Block 14\n0x7ac3e0\n0x7ac410"]
    BB15["Block 15\n0x7ac414\n0x7ac428"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB14
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ac308 | 0x7ac32c | 0 | 2 |
| 1 | 0x7ac330 | 0x7ac350 | 1 | 2 |
| 2 | 0x7ac378 | 0x7ac380 | 1 | 2 |
| 3 | 0x7ac3c4 | 0x7ac3d0 | 1 | 1 |
| 4 | 0x7ac384 | 0x7ac388 | 1 | 2 |
| 5 | 0x7ac3d4 | 0x7ac3dc | 1 | 1 |
| 6 | 0x7ac38c | 0x7ac390 | 1 | 2 |
| 7 | 0x7ac394 | 0x7ac3a0 | 1 | 1 |
| 8 | 0x7ac354 | 0x7ac354 | 1 | 2 |
| 9 | 0x7ac3a4 | 0x7ac3b0 | 1 | 1 |
| 10 | 0x7ac358 | 0x7ac35c | 1 | 2 |
| 11 | 0x7ac3b4 | 0x7ac3c0 | 1 | 1 |
| 12 | 0x7ac360 | 0x7ac364 | 1 | 2 |
| 13 | 0x7ac368 | 0x7ac374 | 1 | 1 |
| 14 | 0x7ac3e0 | 0x7ac410 | 8 | 1 |
| 15 | 0x7ac414 | 0x7ac428 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7ac308\n0x7ac32f"]
    BB1["Block 1\n0x7ac330\n0x7ac353"]
    BB2["Block 2\n0x7ac354\n0x7ac357"]
    BB3["Block 3\n0x7ac358\n0x7ac35f"]
    BB4["Block 4\n0x7ac360\n0x7ac367"]
    BB5["Block 5\n0x7ac368\n0x7ac377"]
    BB6["Block 6\n0x7ac378\n0x7ac383"]
    BB7["Block 7\n0x7ac384\n0x7ac38b"]
    BB8["Block 8\n0x7ac38c\n0x7ac393"]
    BB9["Block 9\n0x7ac394\n0x7ac3a3"]
    BB10["Block 10\n0x7ac3a4\n0x7ac3b3"]
    BB11["Block 11\n0x7ac3b4\n0x7ac3c3"]
    BB12["Block 12\n0x7ac3c4\n0x7ac3d3"]
    BB13["Block 13\n0x7ac3d4\n0x7ac3df"]
    BB14["Block 14\n0x7ac3e0\n0x7ac413"]
    BB15["Block 15\n0x7ac414\n0x7ac42b"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ac308 | 0x7ac32f | 10 |
| 1 | 0x7ac330 | 0x7ac353 | 9 |
| 2 | 0x7ac354 | 0x7ac357 | 1 |
| 3 | 0x7ac358 | 0x7ac35f | 2 |
| 4 | 0x7ac360 | 0x7ac367 | 2 |
| 5 | 0x7ac368 | 0x7ac377 | 4 |
| 6 | 0x7ac378 | 0x7ac383 | 3 |
| 7 | 0x7ac384 | 0x7ac38b | 2 |
| 8 | 0x7ac38c | 0x7ac393 | 2 |
| 9 | 0x7ac394 | 0x7ac3a3 | 4 |
| 10 | 0x7ac3a4 | 0x7ac3b3 | 4 |
| 11 | 0x7ac3b4 | 0x7ac3c3 | 4 |
| 12 | 0x7ac3c4 | 0x7ac3d3 | 4 |
| 13 | 0x7ac3d4 | 0x7ac3df | 3 |
| 14 | 0x7ac3e0 | 0x7ac413 | 13 |
| 15 | 0x7ac414 | 0x7ac42b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 1 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 1 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nAxis | typedef int32 sdword |
| parameter | pFrame | RwFrame * |
| parameter | bSetRotate | bool |
| parameter | fAngle | float |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x32f6d0, 8) |
| call_arg | callee: (ram, 0x32b610, 8) |
| call_arg | callee: (ram, 0x326560, 8) |
| call_arg | callee: (ram, 0x32b0b0, 8) |
| call_arg | callee: (ram, 0x31c330, 8) |
| call_arg | callee: (ram, 0x31fcb0, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetComponentRotation["SetComponentRotation"]
    SetComponentRotation_caller["SetComponentRotation"]
    SetComponentRotation_caller --> SetComponentRotation
    Attach_callee["Attach"]
    SetComponentRotation -->|"call"| Attach_callee
    SetRotateZ_callee["SetRotateZ"]
    SetComponentRotation -->|"call"| SetRotateZ_callee
    RotateZ_callee["RotateZ"]
    SetComponentRotation -->|"call"| RotateZ_callee
    SetRotateX_callee["SetRotateX"]
    SetComponentRotation -->|"call"| SetRotateX_callee
    SetRotateY_callee["SetRotateY"]
    SetComponentRotation -->|"call"| SetRotateY_callee
    RotateX_callee["RotateX"]
    SetComponentRotation -->|"call"| RotateX_callee
    RotateY_callee["RotateY"]
    SetComponentRotation -->|"call"| RotateY_callee
    UpdateRW_callee["UpdateRW"]
    SetComponentRotation -->|"call"| UpdateRW_callee
    _CMatrix_callee["~CMatrix"]
    SetComponentRotation -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetComponentRotation` | `CVehicle` | `0x32e6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Attach` | `CMatrix` | `0x32fee0` | `0x7ac344` | No | Yes | Attach |
| `SetRotateZ` | `CMatrix` | `0x32f6d0` | `0x7ac370` | No | Yes | SetRotateZ |
| `RotateZ` | `CMatrix` | `0x32b610` | `0x7ac39c` | No | Yes | RotateZ |
| `SetRotateX` | `CMatrix` | `0x326560` | `0x7ac3ac` | No | Yes | SetRotateX |
| `SetRotateY` | `CMatrix` | `0x32b0b0` | `0x7ac3bc` | No | Yes | SetRotateY |
| `RotateX` | `CMatrix` | `0x31c330` | `0x7ac3cc` | No | Yes | RotateX |
| `RotateY` | `CMatrix` | `0x31fcb0` | `0x7ac3dc` | No | Yes | RotateY |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x7ac408` | No | Yes | UpdateRW |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7ac410` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948418` | — | — | DATA | No | Yes |
| `0x32e6dc` | CVehicle::SetComponentRotation | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8859c8` | — | — | INDIRECTION | No | Yes |
| `0x906fc8` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
