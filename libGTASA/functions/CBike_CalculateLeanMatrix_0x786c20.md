# Function: `CalculateLeanMatrix`

> **Qualified Name:** `CBike::CalculateLeanMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x786c20` |
| **Signature** | `void CalculateLeanMatrix(CBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x786c20` .. `0x786d27` |

## Function Metadata

**Comment:**

Bike.cpp:5395
DWARF DIE: 10f5c92
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalculateLeanMatrix(CBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x786c20
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void CalculateLeanMatrix(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRotateX @ 0x326560 | CMatrix
 * CALLEE: RotateY @ 0x31fcb0 | CMatrix
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: operator* @ 0x325af0 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CBike * | CBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:5395
   DWARF DIE: 10f5c92
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalculateLeanMatrix(CBike * this) */

void __thiscall CBike::CalculateLeanMatrix(CBike *this)

{
  CColModel *pCVar1;
  CMatrix *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CMatrix CStack_e0;
  CMatrix CStack_90;
  
                    /* Unresolved local var: CMatrix matTemp@[???]
                       Unresolved local var: CVector vecDrop@[???] */
  if (this->m_bLeanMatrix == false) {
                    /* Begin: inline void CMatrix(CMatrix * this) */
    CStack_e0.m_pRwMat = (RwMatrix *)0x0;
    CStack_e0.m_owner = 0;
    CMatrix::SetRotateX(&CStack_e0,ABS((this->RideAnimData).m_fLeanAngle) * -0.05);
    CMatrix::RotateY(&CStack_e0,(this->RideAnimData).m_fLeanAngle);
    pCVar2 = &this->m_LeanMatrix;
    CMatrix::operator=(pCVar2,(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                              m_pMat);
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
    operator*(&CStack_90,pCVar2,&CStack_e0);
    CMatrix::operator=(pCVar2,&CStack_90);
    CMatrix::~CMatrix(&CStack_90);
    pCVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = CEntity::GetColModel((CEntity *)this);
    fVar4 = (pCVar1->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar5 = pCVar2->xz;
    fVar6 = pCVar2->yz;
    fVar7 = pCVar2->zz;
    fVar3 = cosf((this->RideAnimData).m_fLeanAngle);
    fVar3 = 1.0 - fVar3;
    (this->m_LeanMatrix).tx = (this->m_LeanMatrix).tx + fVar3 * fVar4 * fVar5;
    (this->m_LeanMatrix).ty = (this->m_LeanMatrix).ty + fVar3 * fVar4 * fVar6;
    (this->m_LeanMatrix).tz = (this->m_LeanMatrix).tz + fVar3 * fVar4 * fVar7;
    this->m_bLeanMatrix = true;
    CMatrix::~CMatrix(&CStack_e0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x786c20` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x786c20` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x786c20` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x786c20` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x786c3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x786c3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x786c40` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x786c40` | **CBRANCH** | `` | `(ram, 0x786d10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x786c44` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x786c48` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x786c4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x786c4c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x786c4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x786c5c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 14 | `0x786c60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| 15 | `0x786c64` | **CALL** | `` | `(ram, 0x326560, 8), (register, 0x8, 8), (register, 0x5000, 4)` | Direct function call |
| 16 | `0x786c64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x786c64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x786c68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x786c68` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x786c68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x786c70` | **CALL** | `` | `(ram, 0x31fcb0, 8), (register, 0x8, 8), (register, 0x5000, 4)` | Direct function call |
| 22 | `0x786c70` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x786c70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x786c74` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x786c74` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x786c74` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x786c74` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x786c74` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x786c74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x786c78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x7b0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x786c80` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 32 | `0x786c80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x786c80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x786c84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x786c90` | **CALL** | `` | `(ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 36 | `0x786c90` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x786c90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x786c94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x786c9c` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 40 | `0x786c9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x786c9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x786ca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x786ca4` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 44 | `0x786ca4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x786ca4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x786ca8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x786ca8` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x786ca8` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x786ca8` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x786ca8` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x786ca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x786cb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000272, 8)` | Direct function call |
| 53 | `0x786cb0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x786cb0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x786cb0` | **CAST** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 56 | `0x786cb4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x786cb4` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x786cb4` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x786cb4` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x786cb4` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x786cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x786cb8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 63 | `0x786cb8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 64 | `0x786cb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x786cb8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x786cbc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x786cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x786cc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x786cc0` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x786cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x786cc4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 72 | `0x786cc8` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 73 | `0x786ccc` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 74 | `0x786cd0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 75 | `0x786cd0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x786cd0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x786cd4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x786cd4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x7b0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x786cd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x786cd8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x786cd8` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x7b0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x786cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012a, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x786cdc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x786cdc` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x7b0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x786cdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x786ce4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 87 | `0x786cec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 88 | `0x786cec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x786cf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 90 | `0x786cf0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 91 | `0x786cf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 92 | `0x786cf4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x786cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 94 | `0x786cfc` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x7b0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x786cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x786d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 97 | `0x786d00` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x7b0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x786d00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015a, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x786d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 100 | `0x786d04` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x7b0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x786d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x786d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 103 | `0x786d08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x786d0c` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 105 | `0x786d0c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x786d0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x786d24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | ? | — | 190 | 200 | 10 |
| fVar3 | (register, 0x5000, 4) | ? | — | 166 | 190 | 24 |
| fVar4 | (register, 0x5020, 4) | ? | — | 121 | 160 | 39 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 119 | 840 | 721 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 84 | 834 | 750 |
| pCVar2 | (register, 0x40a0, 8) | ? | — | 116 | 844 | 728 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 34 | 728 | 694 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 728 | 729 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 729 | 730 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 730 | 731 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 731 | 732 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 732 | 733 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 733 | 734 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 734 | 735 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 735 | 736 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 736 | 736 | 0 |
| this | (register, 0x4000, 8) | ? | — | 827 | 890 | 63 |
| fVar7 | (register, 0x5080, 4) | ? | — | 139 | 160 | 21 |
| fVar5 | (register, 0x5040, 4) | ? | — | 127 | 150 | 23 |
| fVar6 | (register, 0x5060, 4) | ? | — | 133 | 155 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 60

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x786c20 | — |
| block_1 | BlockNode | B1 | 0x786c44 | — |
| block_2 | BlockNode | B2 | 0x786d10 | — |
| stmt_0 | StmtNode | assignment | 0x786c20 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x786c20 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x786c20 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x786c20 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_8 | StmtNode | load | 0x786c3c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x786c3c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7a8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x786c40 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x786c40 | 7 |
| expr_15 | ExprNode | None (ram, 0x786d10, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x786c44 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x786c48 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x786c4c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x786c4c | 11 |
| expr_23 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x830, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x786c4c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x786c5c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x786c60 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbd4ccccd, 4) | — | — |
| stmt_30 | StmtNode | call | 0x786c64 | 15 |
| expr_31 | ExprNode | None (ram, 0x326560, 8), (register, 0x8, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x786c64 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x786c64 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x3f, 4) | — | — |
| stmt_36 | StmtNode | load | 0x786c68 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x786c68 | 19 |
| expr_39 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x830, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x786c68 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x786c70 | 21 |
| expr_43 | ExprNode | None (ram, 0x31fcb0, 8), (register, 0x8, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x786c70 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x48, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x786c70 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | load | 0x786c74 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x786c74 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x786c74 | 26 |
| expr_53 | ExprNode | (unique, 0x10000192, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x786c74 | 27 |
| expr_55 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x786c74 | 28 |
| expr_57 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x786c74 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022a, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x786c78 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x7b0, 8) | — | — |
| stmt_62 | StmtNode | call | 0x786c80 | 31 |
| expr_63 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x786c80 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x54, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x786c80 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x786c84 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_70 | StmtNode | call | 0x786c90 | 35 |
| expr_71 | ExprNode | None (ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_72 | StmtNode | assignment | 0x786c90 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x5f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x786c90 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x5f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x786c94 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_78 | StmtNode | call | 0x786c9c | 39 |
| expr_79 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x786c9c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x69, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x786c9c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x69, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x786ca0 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_86 | StmtNode | call | 0x786ca4 | 43 |
| expr_87 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x786ca4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x72, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x786ca4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x72, 4) | — | — |
| stmt_92 | StmtNode | load | 0x786ca8 | 46 |
| expr_93 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x786ca8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x786ca8 | 48 |
| expr_97 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x786ca8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x786ca8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x786ca8 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023a, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | call | 0x786cb0 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10000272, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x786cb0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x77, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x786cb0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x77, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x786cb0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | load | 0x786cb4 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x786cb4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x786cb4 | 58 |
| expr_117 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x786cb4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x786cb4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x786cb4 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024a, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x786cb8 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_126 | StmtNode | load | 0x786cb8 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x786cb8 | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x786cb8 | 65 |
| expr_131 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40a0, 8), (const, 0x24, 8) | — | — |
| stmt_132 | StmtNode | load | 0x786cbc | 66 |
| expr_133 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x786cbc | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | load | 0x786cc0 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x786cc0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x830, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x786cc0 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010a, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x786cc4 | 71 |
| expr_143 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x786cc8 | 72 |
| expr_145 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x786ccc | 73 |
| expr_147 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_148 | StmtNode | call | 0x786cd0 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x786cd0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xa6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x786cd0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xa6, 4) | — | — |
| stmt_154 | StmtNode | load | 0x786cd4 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x786cd4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x7b0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x786cd4 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011a, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | load | 0x786cd8 | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x786cd8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x7b0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x786cd8 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012a, 8), (const, 0x34, 8) | — | — |
| stmt_166 | StmtNode | load | 0x786cdc | 83 |
| expr_167 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x786cdc | 84 |
| expr_169 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x7b0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x786cdc | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013a, 8), (const, 0x38, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x786ce4 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x786cec | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x786cec | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x786cf0 | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x786cf0 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x786cf4 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x786cf4 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | store | 0x786cfc | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x786cfc | 94 |
| expr_189 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x7b0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x786cfc | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014a, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | store | 0x786d00 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x786d00 | 97 |
| expr_195 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x7b0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x786d00 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015a, 8), (const, 0x34, 8) | — | — |
| stmt_198 | StmtNode | store | 0x786d04 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x786d04 | 100 |
| expr_201 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x7b0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x786d04 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016a, 8), (const, 0x38, 8) | — | — |
| stmt_204 | StmtNode | store | 0x786d08 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x786d08 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7a8, 8) | — | — |
| stmt_208 | StmtNode | call | 0x786d0c | 104 |
| expr_209 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x786d0c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xd5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x786d0c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xd5, 4) | — | — |
| stmt_214 | StmtNode | return | 0x786d24 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x786c20 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 1 | 0x786c20 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 2 | 0x786c20 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 3 | 0x786c20 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 4 | 0x786c3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x786c3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a8, 8) | inferred |
| 6 | 0x786c40 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x786c40 | if ((unique, 0x31300, 1)) goto (ram, 0x786d10, 1) |  | (ram, 0x786d10, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x786c44 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x786c48 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x786c4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x786c4c | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x830, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x830, 8) | inferred |
| 12 | 0x786c4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 13 | 0x786c5c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x786c60 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbd4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbd4ccccd, 4) | inferred |
| 15 | 0x786c64 | (ram, 0x326560, 8)((register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x326560, 8), (register, 0x8, 8), (register, 0x5000, 4) | inferred |
| 16 | 0x786c64 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x3f, 4) | inferred |
| 17 | 0x786c64 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3f, 4) | inferred |
| 18 | 0x786c68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x786c68 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x830, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x830, 8) | inferred |
| 20 | 0x786c68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 21 | 0x786c70 | (ram, 0x31fcb0, 8)((register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x31fcb0, 8), (register, 0x8, 8), (register, 0x5000, 4) | inferred |
| 22 | 0x786c70 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x48, 4) | inferred |
| 23 | 0x786c70 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x48, 4) | inferred |
| 24 | 0x786c74 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x786c74 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x786c74 | (unique, 0x10000192, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 27 | 0x786c74 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 28 | 0x786c74 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 29 | 0x786c74 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022a, 8), (const, 0x18, 8) | inferred |
| 30 | 0x786c78 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x7b0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x7b0, 8) | inferred |
| 31 | 0x786c80 | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x786c80 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x54, 4) | inferred |
| 33 | 0x786c80 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x54, 4) | inferred |
| 34 | 0x786c84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 35 | 0x786c90 | (ram, 0x325af0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 36 | 0x786c90 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x5f, 4) | inferred |
| 37 | 0x786c90 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x5f, 4) | inferred |
| 38 | 0x786c94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 39 | 0x786c9c | (ram, 0x323730, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x786c9c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x69, 4) | inferred |
| 41 | 0x786c9c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x69, 4) | inferred |
| 42 | 0x786ca0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 43 | 0x786ca4 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x786ca4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x72, 4) | inferred |
| 45 | 0x786ca4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x72, 4) | inferred |
| 46 | 0x786ca8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x786ca8 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x786ca8 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 49 | 0x786ca8 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 50 | 0x786ca8 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 51 | 0x786ca8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023a, 8), (const, 0x18, 8) | inferred |
| 52 | 0x786cb0 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000272, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000272, 8) | inferred |
| 53 | 0x786cb0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x77, 4) | inferred |
| 54 | 0x786cb0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x77, 4) | inferred |
| 55 | 0x786cb0 | (unique, 0x10000272, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x786cb4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x786cb4 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x786cb4 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 59 | 0x786cb4 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 60 | 0x786cb4 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 61 | 0x786cb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024a, 8), (const, 0x8, 8) | inferred |
| 62 | 0x786cb8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 63 | 0x786cb8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 64 | 0x786cb8 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 65 | 0x786cb8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40a0, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a0, 8), (const, 0x24, 8) | inferred |
| 66 | 0x786cbc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x786cbc | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 68 | 0x786cc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x786cc0 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x830, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x830, 8) | inferred |
| 70 | 0x786cc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010a, 8), (const, 0x8, 8) | inferred |
| 71 | 0x786cc4 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 72 | 0x786cc8 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 73 | 0x786ccc | (register, 0x5140, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 74 | 0x786cd0 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 75 | 0x786cd0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xa6, 4) | inferred |
| 76 | 0x786cd0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xa6, 4) | inferred |
| 77 | 0x786cd4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x786cd4 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x7b0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x7b0, 8) | inferred |
| 79 | 0x786cd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8), (const, 0x30, 8) | inferred |
| 80 | 0x786cd8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x786cd8 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x7b0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x7b0, 8) | inferred |
| 82 | 0x786cd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012a, 8), (const, 0x34, 8) | inferred |
| 83 | 0x786cdc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x786cdc | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x7b0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x7b0, 8) | inferred |
| 85 | 0x786cdc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013a, 8), (const, 0x38, 8) | inferred |
| 86 | 0x786ce4 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x786cec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 88 | 0x786cec | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x786cf0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 90 | 0x786cf0 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 91 | 0x786cf4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 92 | 0x786cf4 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x786cfc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 94 | 0x786cfc | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x7b0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x7b0, 8) | inferred |
| 95 | 0x786cfc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014a, 8), (const, 0x30, 8) | inferred |
| 96 | 0x786d00 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 97 | 0x786d00 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x7b0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x7b0, 8) | inferred |
| 98 | 0x786d00 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015a, 8), (const, 0x34, 8) | inferred |
| 99 | 0x786d04 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 100 | 0x786d04 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x7b0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x7b0, 8) | inferred |
| 101 | 0x786d04 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016a, 8), (const, 0x38, 8) | inferred |
| 102 | 0x786d08 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 103 | 0x786d08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a8, 8) | inferred |
| 104 | 0x786d0c | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 105 | 0x786d0c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xd5, 4) | inferred |
| 106 | 0x786d0c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd5, 4) | inferred |
| 107 | 0x786d24 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x786c20\n0x786c40"]
    BB1["Block 1\n0x786c44\n0x786d0c"]
    BB2["Block 2\n0x786d10\n0x786d24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x786c20 | 0x786c40 | 0 | 2 |
| 1 | 0x786c44 | 0x786d0c | 1 | 1 |
| 2 | 0x786d10 | 0x786d24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x786c20\n0x786c43"]
    BB1["Block 1\n0x786c44\n0x786d0f"]
    BB2["Block 2\n0x786d10\n0x786d27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x786c20 | 0x786c43 | 9 |
| 1 | 0x786c44 | 0x786d0f | 51 |
| 2 | 0x786d10 | 0x786d27 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326560, 8) |
| call_arg | callee: (ram, 0x31fcb0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x325af0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateLeanMatrix["CalculateLeanMatrix"]
    CalculateLeanMatrix_caller["CalculateLeanMatrix"]
    CalculateLeanMatrix_caller --> CalculateLeanMatrix
    PreRender_caller["PreRender"]
    PreRender_caller --> CalculateLeanMatrix
    Render_caller["Render"]
    Render_caller --> CalculateLeanMatrix
    SetRotateX_callee["SetRotateX"]
    CalculateLeanMatrix -->|"call"| SetRotateX_callee
    RotateY_callee["RotateY"]
    CalculateLeanMatrix -->|"call"| RotateY_callee
    operator__callee["operator="]
    CalculateLeanMatrix -->|"call"| operator__callee
    operator__callee["operator*"]
    CalculateLeanMatrix -->|"call"| operator__callee
    operator__callee["operator="]
    CalculateLeanMatrix -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    CalculateLeanMatrix -->|"call"| _CMatrix_callee
    GetColModel_callee["GetColModel"]
    CalculateLeanMatrix -->|"call"| GetColModel_callee
    cosf_callee["cosf"]
    CalculateLeanMatrix -->|"call"| cosf_callee
    _CMatrix_callee["~CMatrix"]
    CalculateLeanMatrix -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalculateLeanMatrix` | `CBike` | `0x32bb80` |
| `PreRender` | `CBike` | `0x7860c8` |
| `Render` | `CBike` | `0x786d28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRotateX` | `CMatrix` | `0x326560` | `0x786c64` | No | Yes | SetRotateX |
| `RotateY` | `CMatrix` | `0x31fcb0` | `0x786c70` | No | Yes | RotateY |
| `operator=` | `CMatrix` | `0x323730` | `0x786c80` | No | Yes | operator= |
| `operator*` | `—` | `0x325af0` | `0x786c90` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x786c9c` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x786ca4` | No | Yes | ~CMatrix |
| `GetColModel` | `CEntity` | `0x324040` | `0x786cb0` | No | Yes | GetColModel |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x786cd0` | No | Yes | cosf |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x786d0c` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946e70` | — | — | DATA | No | Yes |
| `0x32bb8c` | CBike::CalculateLeanMatrix | CBike | COMPUTED_CALL | Yes | Yes |
| `0x884ce0` | — | — | INDIRECTION | No | Yes |
| `0x903b28` | — | — | DATA | No | Yes |
| `0x78633c` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786d7c` | CBike::Render | CBike | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
