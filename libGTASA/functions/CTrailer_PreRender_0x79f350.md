# Function: `PreRender`

> **Qualified Name:** `CTrailer::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79f350` |
| **Signature** | `void PreRender(CTrailer * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTrailer` |
| **Class** | `CTrailer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x79f350` .. `0x79f51b` |

## Function Metadata

**Comment:**

Trailer.cpp:414
DWARF DIE: 11830be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreRender(CTrailer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79f350
 * Qualified namespace: CTrailer
 * Class / struct (namespace): CTrailer
 * Signature: void PreRender(CTrailer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreRender @ 0x3277a0 | CAutomobile
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: SetComponentRotation @ 0x32e6d0 | CVehicle
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: CTrailer * | CTrailer
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CColLine * | CColLine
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwFrame * | RwFrame
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Trailer.cpp:414
   DWARF DIE: 11830be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreRender(CTrailer * this) */

void __thiscall CTrailer::PreRender(CTrailer *this)

{
  CVehicle *pCVar1;
  int16 iVar2;
  CColLine *pCVar3;
  CMatrix *pCVar4;
  RwFrame *pRVar5;
  CCollisionData *pCVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  CMatrix CStack_70;
  
                    /* Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: CVector posn@[???] */
  CAutomobile::PreRender(&this->super_CAutomobile);
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  iVar2 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex;
  pCVar6 = CModelInfo::ms_modelInfoPtrs[iVar2]->m_pColModel->m_pColData;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_70.m_pRwMat = (RwMatrix *)0x0;
  CStack_70.m_owner = 0;
  pRVar5 = (this->super_CAutomobile).m_aCarNodes[0x14];
  if (((pRVar5 != (RwFrame *)0x0) && ('\x04' < (pCVar6->field_3).m_nNoOfLines)) &&
     ((((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x != 0.0
       || (((((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y
              != 0.0 ||
             ((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z
              != 0.0)) ||
            ((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecTurnSpeed.super_RwV3d.x
             != 0.0)) ||
           (((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecTurnSpeed.super_RwV3d.y
             != 0.0 ||
            ((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecTurnSpeed.super_RwV3d.z
             != 0.0)))))) ||
      ((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nNoOfStaticFrames == '\0')))) {
                    /* Begin: lexical_block_4
                       Unresolved local var: float fAveSupportRatio@[???]
                       Unresolved local var: float fAvePosY@[???] */
    CMatrix::Attach(&CStack_70,&pRVar5->modelling,false);
    pCVar3 = (pCVar6->field_9).m_pLineArray;
    fVar14 = pCVar3[4].m_vecStart.super_RwV3d.z;
    fVar7 = (float)NEON_fminnm((this->m_aSupportRatios[0] + this->m_aSupportRatios[1]) * 0.5,
                               this->m_fSupportExtension);
    fVar8 = (this->super_CAutomobile).m_fHeightAboveRoad;
                    /* Begin: inline void SetTranslate(CMatrix * this, CVector * v) */
    fVar11 = CStack_70.ty / pCVar3[4].m_vecStart.super_RwV3d.y;
    fVar7 = (float)NEON_fminnm(fVar11 * (fVar14 + (pCVar3[4].m_vecEnd.super_RwV3d.z - fVar14) *
                                                  fVar7) - (fVar8 - fVar8 * fVar11),
                               this->m_fSupportStartZ);
    CMatrix::SetTranslate(&CStack_70,CStack_70.tx,CStack_70.ty,fVar7);
    CMatrix::UpdateRW(&CStack_70);
    iVar2 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex;
  }
  if (iVar2 == 0x262) {
                    /* Begin: lexical_block_5
                       Unresolved local var: float fRotCarbAngle@[???] */
    fVar7 = (this->super_CAutomobile).PropRotate;
    if (6.2831855 < fVar7) {
      fVar7 = fVar7 + -6.2831855;
      (this->super_CAutomobile).PropRotate = fVar7;
    }
    pCVar4 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
             .m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    pCVar1 = &(this->super_CAutomobile).super_CVehicle;
    uVar9 = (pCVar1->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    uVar10 = (pCVar1->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    uVar12 = pCVar4->yy;
    uVar13 = pCVar4->zy;
    fVar8 = (float)uVar9 * (float)uVar12 +
            pCVar4->xy *
            (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
            (float)uVar10 * (float)uVar13;
    if (((0.1 < fVar8) || (fVar11 = 0.0, 0.0 <= fVar8)) && (fVar11 = 0.1, fVar8 <= 0.1)) {
      fVar11 = fVar8;
    }
                    /* Begin: inline float GetTimeStep(void) */
    pRVar5 = (this->super_CAutomobile).m_aCarNodes[0x15];
    fVar7 = fVar7 - CTimer::ms_fTimeStep * fVar11;
    (this->super_CAutomobile).PropRotate = fVar7;
    CVehicle::SetComponentRotation((CVehicle *)this,pRVar5,0,fVar7,true);
  }
  CMatrix::~CMatrix(&CStack_70);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79f350` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x79f350` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79f350` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x79f350` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79f364` | **CALL** | `` | `(ram, 0x3277a0, 8), (unique, 0x10000694, 8)` | Direct function call |
| 5 | `0x79f364` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x79f364` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x79f364` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x79f364` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x79f36c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x79f36c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x79f36c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x79f36c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x79f36c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x79f36c` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x79f36c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004e0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x79f374` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x79f374` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x79f374` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x79f37c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x79f37c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x79f380` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x79f380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x79f384` | **COPY** | `(stack, 0xffffffffffffffd0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x79f388` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x79f38c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x79f38c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x79f38c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x100000e8, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x79f38c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000270, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x79f390` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x79f390` | **CBRANCH** | `` | `(ram, 0x79f460, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x79f394` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000069c, 8)` | Load value from memory address |
| 32 | `0x79f394` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x79f394` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x79f39c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 35 | `0x79f39c` | **CBRANCH** | `` | `(ram, 0x79f460, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x79f3a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000288, 8)` | Load value from memory address |
| 37 | `0x79f3a0` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x79f3a0` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x79f3a0` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x79f3a0` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x79f3a0` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x79f3a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x79f3a4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 44 | `0x79f3a8` | **CBRANCH** | `` | `(ram, 0x79f3f0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 45 | `0x79f3ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x79f3ac` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x79f3ac` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x79f3ac` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x79f3ac` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x10000408, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x79f3ac` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x100004f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x79f3ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x79f3b0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 53 | `0x79f3b4` | **CBRANCH** | `` | `(ram, 0x79f3f0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 54 | `0x79f3b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x79f3b8` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x79f3b8` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x79f3b8` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x79f3b8` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x10000418, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x79f3b8` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x10000508, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x79f3b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x79f3bc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 62 | `0x79f3c0` | **CBRANCH** | `` | `(ram, 0x79f3f0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 63 | `0x79f3c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8)` | Load value from memory address |
| 64 | `0x79f3c4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x79f3c4` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x79f3c4` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x79f3c4` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x79f3c4` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x79f3c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000428, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x79f3c8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 71 | `0x79f3cc` | **CBRANCH** | `` | `(ram, 0x79f3f0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 72 | `0x79f3d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x79f3d0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x79f3d0` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x79f3d0` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x79f3d0` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x10000438, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x79f3d0` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x10000520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x79f3d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x79f3d4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 80 | `0x79f3d8` | **CBRANCH** | `` | `(ram, 0x79f3f0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 81 | `0x79f3dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x79f3dc` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x79f3dc` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x79f3dc` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x79f3dc` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000448, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x79f3dc` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x10000530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x79f3dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x79f3e0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 89 | `0x79f3e4` | **CBRANCH** | `` | `(ram, 0x79f3f0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 90 | `0x79f3e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x79f3e8` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x79f3e8` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x79f3e8` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x79f3e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000458, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x79f3ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 96 | `0x79f3ec` | **CBRANCH** | `` | `(ram, 0x79f460, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x79f3f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x79f3fc` | **CALL** | `` | `(ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 99 | `0x79f3fc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x79f3fc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x79f3fc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x79f3fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x79f3fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x79f400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006a4, 8)` | Load value from memory address |
| 105 | `0x79f400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x79f400` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x79f404` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x79f404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x79f408` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x79f408` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x79f408` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000188, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x79f40c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x79f40c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x79f410` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 115 | `0x79f410` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 116 | `0x79f410` | **PTRADD** | `(unique, 0x10000318, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x79f410` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x79f410` | **PTRADD** | `(unique, 0x10000330, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x79f410` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x79f410` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x79f410` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x79f410` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000468, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x79f410` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000478, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x79f414` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x79f414` | **PTRADD** | `(unique, 0x10000348, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x79f414` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000348, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x79f414` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x79f414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000488, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x79f41c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 130 | `0x79f420` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 131 | `0x79f424` | **CALLOTHER** | `(unique, 0x100006ac, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 132 | `0x79f424` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100006ac, 4)` | Type cast without changing bit representation |
| 133 | `0x79f428` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 134 | `0x79f42c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 135 | `0x79f42c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x79f434` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x79f434` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x79f434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a0, 8), (const, 0xab4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x79f438` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x79f438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x79f440` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4)` | Floating-point division |
| 142 | `0x79f444` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 143 | `0x79f444` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 144 | `0x79f448` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 145 | `0x79f448` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 146 | `0x79f44c` | **CALLOTHER** | `(unique, 0x100006b0, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 147 | `0x79f44c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100006b0, 4)` | Type cast without changing bit representation |
| 148 | `0x79f450` | **CALL** | `` | `(ram, 0x31e220, 8), (register, 0x8, 8), (stack, 0xffffffffffffffc0, 4...` | Direct function call |
| 149 | `0x79f450` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x79f450` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x79f450` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x79f458` | **CALL** | `` | `(ram, 0x326b30, 8), (register, 0x8, 8)` | Direct function call |
| 153 | `0x79f458` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x79f458` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x79f458` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x79f45c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 157 | `0x79f45c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x79f45c` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x79f45c` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x79f45c` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000498, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x79f45c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000560, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x79f460` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 2), (const, 0x262, 2)` | Integer equality comparison (==) |
| 163 | `0x79f460` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x79f460` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x79f460` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x79f460` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4c100, 2), (unique, 0x4c100, 2), (unique, 0x4c100, 2), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x79f464` | **CBRANCH** | `` | `(ram, 0x79f504, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x79f46c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x79f46c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x79f46c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c8, 8), (const, 0xb8c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x79f478` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40c90fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 172 | `0x79f478` | **CBRANCH** | `` | `(ram, 0x79f48c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 173 | `0x79f484` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 174 | `0x79f488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 175 | `0x79f488` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x79f488` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x79f488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d8, 8), (const, 0xb8c, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x79f48c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x79f48c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x79f48c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x79f48c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x79f48c` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x79f48c` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x79f48c` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x100004a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x79f48c` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x10000570, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x79f48c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x79f490` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x79f490` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x79f490` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x79f490` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x10000638, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x79f490` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x10000640, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x79f490` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x10000648, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x79f490` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x79f490` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x10000658, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x79f490` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x10000660, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x79f490` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x10000668, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x79f490` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000650, 8)` | Load value from memory address |
| 198 | `0x79f490` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000670, 8)` | Load value from memory address |
| 199 | `0x79f494` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a8, 8)` | Load value from memory address |
| 200 | `0x79f494` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x79f494` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x79f494` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x79f494` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x79f494` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x79f494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x79f498` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x79f498` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x79f498` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000678, 8)` | Load value from memory address |
| 209 | `0x79f498` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000680, 8)` | Load value from memory address |
| 210 | `0x79f49c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x79f49c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x79f4a4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 213 | `0x79f4a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x100006b4, 4), (unique, 0x100006b8, 4)` | Floating-point multiplication |
| 214 | `0x79f4a8` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(unique, 0x100006bc, 4), (unique, 0x100006c0, 4)` | Floating-point multiplication |
| 215 | `0x79f4a8` | **CAST** | `(unique, 0x100006b4, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 216 | `0x79f4a8` | **CAST** | `(unique, 0x100006b8, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 217 | `0x79f4a8` | **CAST** | `(unique, 0x100006bc, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 218 | `0x79f4a8` | **CAST** | `(unique, 0x100006c0, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 219 | `0x79f4ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 220 | `0x79f4ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 221 | `0x79f4b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 222 | `0x79f4bc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 223 | `0x79f4bc` | **CBRANCH** | `` | `(ram, 0x79f4cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 224 | `0x79f4c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 225 | `0x79f4c4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 226 | `0x79f4c8` | **CBRANCH** | `` | `(ram, 0x79f4dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 227 | `0x79f4c8` | **COPY** | `(unique, 0x10000688, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 228 | `0x79f4d4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 229 | `0x79f4d4` | **CBRANCH** | `` | `(ram, 0x79f4dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 230 | `0x79f4d4` | **COPY** | `(unique, 0x1000068c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 231 | `0x79f4d8` | **COPY** | `(unique, 0x10000690, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 232 | `0x79f4dc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000688, 4), (unique, 0x1000068c, 4), (unique, 0x10000690...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x79f4e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 234 | `0x79f4e4` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x79f4e4` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000230, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x79f4e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003c0, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x79f4f8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 238 | `0x79f4f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 239 | `0x79f4fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 240 | `0x79f4fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x79f4fc` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x79f4fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000240, 8), (const, 0xb8c, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x79f500` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x100006c4, 8), (register, 0x4008, 8), (...` | Direct function call |
| 244 | `0x79f500` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x79f500` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x79f500` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x79f500` | **CAST** | `(unique, 0x100006c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 248 | `0x79f504` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x79f504` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x79f504` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x79f508` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 252 | `0x79f508` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x79f508` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x79f508` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x79f518` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 256 | `0x79f518` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1343 | 1551 | 208 |
| iVar2 | (unique, 0x4a500, 2) | ? | — | 314 | 1336 | 1022 |
| iVar2 | (unique, 0x4c100, 2) | ? | — | 25 | 1336 | 1311 |
| iVar2 | (register, 0x4040, 2) | ? | — | 321 | 1336 | 1015 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 209 | 1422 | 1213 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 42 | 1251 | 1209 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1245 | 1246 | 1 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1246 | 1247 | 1 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1247 | 1251 | 4 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1248 | 1251 | 3 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1248 | 1250 | 2 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1249 | 1250 | 1 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1249 | 1249 | 0 |
| pCVar1 | (unique, 0x10000398, 8) | ? | — | 1432 | 1527 | 95 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 39 | 1414 | 1375 |
| fVar7 | (register, 0x5000, 4) | ? | — | 267 | 1545 | 1278 |
| fVar7 | (register, 0x5000, 4) | ? | — | 493 | 497 | 4 |
| fVar7 | (register, 0x5000, 4) | ? | — | 493 | 809 | 316 |
| fVar7 | (register, 0x5000, 4) | ? | — | 330 | 809 | 479 |
| fVar7 | (register, 0x5000, 4) | ? | — | 363 | 809 | 446 |
| fVar7 | (register, 0x5040, 4) | ? | — | 309 | 1546 | 1237 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 371 | 1535 | 1164 |
| pRVar5 | (register, 0x4008, 8) | ? | — | 481 | 497 | 16 |
| pRVar5 | (register, 0x4048, 8) | ? | — | 47 | 1364 | 1317 |
| uVar10 | (register, 0x5044, 4) | ? | — | 1533 | 1549 | 16 |
| fVar11 | (unique, 0x10000688, 4) | ? | — | 1207 | 1539 | 332 |
| fVar11 | (unique, 0x1000068c, 4) | ? | — | 1207 | 1540 | 333 |
| fVar11 | (unique, 0x10000690, 4) | ? | — | 1207 | 1541 | 334 |
| fVar11 | (register, 0x5040, 4) | ? | — | 492 | 1207 | 715 |
| fVar11 | (register, 0x5080, 4) | ? | — | 294 | 301 | 7 |
| fVar8 | (register, 0x5020, 4) | ? | — | 413 | 1541 | 1128 |
| fVar8 | (register, 0x5040, 4) | ? | — | 282 | 300 | 18 |
| uVar9 | (register, 0x5040, 4) | ? | — | 1532 | 1547 | 15 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 235 | 268 | 33 |
| uVar12 | (register, 0x5080, 4) | ? | — | 1537 | 1548 | 11 |
| uVar13 | (register, 0x5084, 4) | ? | — | 1538 | 1550 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrailer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 2) | 0x79f460 | INT_EQUAL@0x79f460 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | 0x79f460 | INDIRECT@0x79f500, MULTIEQUAL@0x79f504 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | 0x79f504 | INDIRECT@0x79f508 |
| fVar7 | (register, 0x5000, 4) | 0x79f48c | FLOAT_SUB@0x79f4f8 |
| fVar11 | (register, 0x5040, 4) | 0x79f4dc | FLOAT_MULT@0x79f4f8 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 117

## Decompiler AST

Nodes: 534 | Edges: 533

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79f350 | — |
| block_1 | BlockNode | B1 | 0x79f394 | — |
| block_2 | BlockNode | B2 | 0x79f3a0 | — |
| block_3 | BlockNode | B3 | 0x79f3ac | — |
| block_4 | BlockNode | B4 | 0x79f3b8 | — |
| block_5 | BlockNode | B5 | 0x79f3c4 | — |
| block_6 | BlockNode | B6 | 0x79f3d0 | — |
| block_7 | BlockNode | B7 | 0x79f3dc | — |
| block_8 | BlockNode | B8 | 0x79f3e8 | — |
| block_9 | BlockNode | B9 | 0x79f3f0 | — |
| block_10 | BlockNode | B10 | 0x79f460 | — |
| block_11 | BlockNode | B11 | 0x79f468 | — |
| block_12 | BlockNode | B12 | 0x79f47c | — |
| block_13 | BlockNode | B13 | 0x79f48c | — |
| block_14 | BlockNode | B14 | 0x79f4c0 | — |
| block_15 | BlockNode | B15 | 0x79f4cc | — |
| block_16 | BlockNode | B16 | 0x79f4d8 | — |
| block_17 | BlockNode | B17 | 0x79f4dc | — |
| block_18 | BlockNode | B18 | 0x79f504 | — |
| stmt_0 | StmtNode | assignment | 0x79f350 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79f350 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x79f350 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x79f350 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_8 | StmtNode | call | 0x79f364 | 4 |
| expr_9 | ExprNode | None (ram, 0x3277a0, 8), (unique, 0x10000694, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79f364 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x79f364 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x16, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x79f364 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x16, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x79f364 | 8 |
| expr_17 | ExprNode | (unique, 0x10000694, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x79f36c | 9 |
| expr_19 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x79f36c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x79f36c | 11 |
| expr_23 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x79f36c | 12 |
| expr_25 | ExprNode | (unique, 0x10000250, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x79f36c | 13 |
| expr_27 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79f36c | 14 |
| expr_29 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100003e0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x79f36c | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004e0, 8), (const, 0x32, 8) | — | — |
| stmt_32 | StmtNode | load | 0x79f374 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x79f374 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x79f374 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | load | 0x79f37c | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x79f37c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | load | 0x79f380 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x79f380 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x79f384 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd0, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x79f388 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x79f38c | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x79f38c | 26 |
| expr_53 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x79f38c | 27 |
| expr_55 | ExprNode | (unique, 0x10000270, 8) (unique, 0x100000e8, 8), (const, 0x800, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x79f38c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000270, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x79f390 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x79f390 | 30 |
| expr_61 | ExprNode | None (ram, 0x79f460, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x79f394 | 31 |
| expr_63 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x1000069c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x79f394 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x6, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x79f394 | 33 |
| expr_67 | ExprNode | (unique, 0x1000069c, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x79f39c | 34 |
| expr_69 | ExprNode | (unique, 0x2400, 1) (const, 0x4, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x79f39c | 35 |
| expr_71 | ExprNode | None (ram, 0x79f460, 1), (unique, 0x2400, 1) | — | — |
| stmt_72 | StmtNode | load | 0x79f3a0 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000288, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x79f3a0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x79f3a0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000108, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x79f3a0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x79f3a0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000290, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x79f3a0 | 41 |
| expr_83 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x79f3a0 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f8, 8), (const, 0x68, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x79f3a4 | 43 |
| expr_87 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x79f3a8 | 44 |
| expr_89 | ExprNode | None (ram, 0x79f3f0, 1), (register, 0x101, 1) | — | — |
| stmt_90 | StmtNode | load | 0x79f3ac | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x79f3ac | 46 |
| expr_93 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x79f3ac | 47 |
| expr_95 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x79f3ac | 48 |
| expr_97 | ExprNode | (unique, 0x10000408, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x79f3ac | 49 |
| expr_99 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x10000408, 8), (const, 0x68, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x79f3ac | 50 |
| expr_101 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x100004f8, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x79f3ac | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a0, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x79f3b0 | 52 |
| expr_105 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x79f3b4 | 53 |
| expr_107 | ExprNode | None (ram, 0x79f3f0, 1), (register, 0x101, 1) | — | — |
| stmt_108 | StmtNode | load | 0x79f3b8 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x79f3b8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x79f3b8 | 56 |
| expr_113 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x79f3b8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000418, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x79f3b8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000418, 8), (const, 0x68, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x79f3b8 | 59 |
| expr_119 | ExprNode | (unique, 0x100005b0, 8) (unique, 0x10000508, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x79f3b8 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b0, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x79f3bc | 61 |
| expr_123 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x79f3c0 | 62 |
| expr_125 | ExprNode | None (ram, 0x79f3f0, 1), (register, 0x101, 1) | — | — |
| stmt_126 | StmtNode | load | 0x79f3c4 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002c0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x79f3c4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x79f3c4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000140, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x79f3c4 | 66 |
| expr_133 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x79f3c4 | 67 |
| expr_135 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x79f3c4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000428, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x79f3c4 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000428, 8), (const, 0x74, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x79f3c8 | 70 |
| expr_141 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x79f3cc | 71 |
| expr_143 | ExprNode | None (ram, 0x79f3f0, 1), (register, 0x101, 1) | — | — |
| stmt_144 | StmtNode | load | 0x79f3d0 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x79f3d0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x79f3d0 | 74 |
| expr_149 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x79f3d0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000438, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x79f3d0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000520, 8) (unique, 0x10000438, 8), (const, 0x74, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x79f3d0 | 77 |
| expr_155 | ExprNode | (unique, 0x100005c0, 8) (unique, 0x10000520, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x79f3d0 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005c0, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x79f3d4 | 79 |
| expr_159 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x79f3d8 | 80 |
| expr_161 | ExprNode | None (ram, 0x79f3f0, 1), (register, 0x101, 1) | — | — |
| stmt_162 | StmtNode | load | 0x79f3dc | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x79f3dc | 82 |
| expr_165 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x79f3dc | 83 |
| expr_167 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x79f3dc | 84 |
| expr_169 | ExprNode | (unique, 0x10000448, 8) (unique, 0x100002e8, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x79f3dc | 85 |
| expr_171 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000448, 8), (const, 0x74, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x79f3dc | 86 |
| expr_173 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x10000530, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x79f3dc | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d0, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x79f3e0 | 88 |
| expr_177 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x79f3e4 | 89 |
| expr_179 | ExprNode | None (ram, 0x79f3f0, 1), (register, 0x101, 1) | — | — |
| stmt_180 | StmtNode | load | 0x79f3e8 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x79f3e8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x79f3e8 | 92 |
| expr_185 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x79f3e8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000458, 8) (unique, 0x100002f8, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x79f3e8 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000458, 8), (const, 0xe8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x79f3ec | 95 |
| expr_191 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x79f3ec | 96 |
| expr_193 | ExprNode | None (ram, 0x79f460, 1), (unique, 0x31300, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x79f3f0 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | call | 0x79f3fc | 98 |
| expr_197 | ExprNode | None (ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_198 | StmtNode | assignment | 0x79f3fc | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x79f3fc | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xcf, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x79f3fc | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xcf, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x79f3fc | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x79f3fc | 103 |
| expr_207 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xcf, 4) | — | — |
| stmt_208 | StmtNode | load | 0x79f400 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100006a4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x79f400 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x79f400 | 106 |
| expr_213 | ExprNode | (unique, 0x100006a4, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | load | 0x79f404 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x79f404 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc20, 8) | — | — |
| stmt_218 | StmtNode | load | 0x79f408 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x79f408 | 110 |
| expr_221 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0xc20, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x79f408 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000188, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | load | 0x79f40c | 112 |
| expr_225 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x79f40c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_228 | StmtNode | load | 0x79f410 | 114 |
| expr_229 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_230 | StmtNode | load | 0x79f410 | 115 |
| expr_231 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x79f410 | 116 |
| expr_233 | ExprNode | (unique, 0x10000318, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x79f410 | 117 |
| expr_235 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x79f410 | 118 |
| expr_237 | ExprNode | (unique, 0x10000330, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x79f410 | 119 |
| expr_239 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000330, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x79f410 | 120 |
| expr_241 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000320, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x79f410 | 121 |
| expr_243 | ExprNode | (unique, 0x10000478, 8) (unique, 0x10000338, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x79f410 | 122 |
| expr_245 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000468, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x79f410 | 123 |
| expr_247 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000478, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | load | 0x79f414 | 124 |
| expr_249 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x79f414 | 125 |
| expr_251 | ExprNode | (unique, 0x10000348, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x79f414 | 126 |
| expr_253 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000348, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x79f414 | 127 |
| expr_255 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000350, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x79f414 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000488, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x79f41c | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x79f420 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_262 | StmtNode | call | 0x79f424 | 131 |
| expr_263 | ExprNode | (unique, 0x100006ac, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_264 | StmtNode | assignment | 0x79f424 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (unique, 0x100006ac, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x79f428 | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x79f42c | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x79f42c | 135 |
| expr_271 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | load | 0x79f434 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x79f434 | 137 |
| expr_275 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x79f434 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a0, 8), (const, 0xab4, 8) | — | — |
| stmt_278 | StmtNode | load | 0x79f438 | 139 |
| expr_279 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x79f438 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc28, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x79f440 | 141 |
| expr_283 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x79f444 | 142 |
| expr_285 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x79f444 | 143 |
| expr_287 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x79f448 | 144 |
| expr_289 | ExprNode | (unique, 0x199c00, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x79f448 | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_292 | StmtNode | call | 0x79f44c | 146 |
| expr_293 | ExprNode | (unique, 0x100006b0, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_294 | StmtNode | assignment | 0x79f44c | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (unique, 0x100006b0, 4) | — | — |
| stmt_296 | StmtNode | call | 0x79f450 | 148 |
| expr_297 | ExprNode | None (ram, 0x31e220, 8), (register, 0x8, 8), (stack, 0xffffffffffffffc0, 4), ... | — | — |
| stmt_298 | StmtNode | assignment | 0x79f450 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x135, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x79f450 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x135, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x79f450 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x135, 4) | — | — |
| stmt_304 | StmtNode | call | 0x79f458 | 152 |
| expr_305 | ExprNode | None (ram, 0x326b30, 8), (register, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x79f458 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x138, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x79f458 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x138, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x79f458 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x138, 4) | — | — |
| stmt_312 | StmtNode | load | 0x79f45c | 156 |
| expr_313 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x79f45c | 157 |
| expr_315 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x79f45c | 158 |
| expr_317 | ExprNode | (unique, 0x10000368, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x79f45c | 159 |
| expr_319 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000368, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x79f45c | 160 |
| expr_321 | ExprNode | (unique, 0x10000560, 8) (unique, 0x10000498, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x79f45c | 161 |
| expr_323 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000560, 8), (const, 0x32, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x79f460 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x4040, 2), (const, 0x262, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x79f460 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x79f460 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x79f460 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_332 | StmtNode | assignment | 0x79f460 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 2) (unique, 0x4c100, 2), (unique, 0x4c100, 2), (unique, 0x... | — | — |
| stmt_334 | StmtNode | branch | 0x79f464 | 167 |
| expr_335 | ExprNode | None (ram, 0x79f504, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | load | 0x79f46c | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x79f46c | 169 |
| expr_339 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x79f46c | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c8, 8), (const, 0xb8c, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x79f478 | 171 |
| expr_343 | ExprNode | (unique, 0x2b00, 1) (const, 0x40c90fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x79f478 | 172 |
| expr_345 | ExprNode | None (ram, 0x79f48c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x79f484 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_348 | StmtNode | store | 0x79f488 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x79f488 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x171, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x79f488 | 176 |
| expr_353 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x79f488 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d8, 8), (const, 0xb8c, 8) | — | — |
| stmt_356 | StmtNode | load | 0x79f48c | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x79f48c | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x79f48c | 180 |
| expr_361 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x79f48c | 181 |
| expr_363 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x79f48c | 182 |
| expr_365 | ExprNode | (unique, 0x10000388, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x79f48c | 183 |
| expr_367 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x10000388, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x79f48c | 184 |
| expr_369 | ExprNode | (unique, 0x10000570, 8) (unique, 0x100004a8, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x79f48c | 185 |
| expr_371 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x10000570, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x79f48c | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005e8, 8), (const, 0x18, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x79f490 | 187 |
| expr_375 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x79f490 | 188 |
| expr_377 | ExprNode | (unique, 0x10000398, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x79f490 | 189 |
| expr_379 | ExprNode | (unique, 0x10000638, 8) (unique, 0x10000398, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x79f490 | 190 |
| expr_381 | ExprNode | (unique, 0x10000640, 8) (unique, 0x10000638, 8), (const, 0x68, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x79f490 | 191 |
| expr_383 | ExprNode | (unique, 0x10000648, 8) (unique, 0x10000640, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x79f490 | 192 |
| expr_385 | ExprNode | (unique, 0x10000650, 8) (unique, 0x10000648, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x79f490 | 193 |
| expr_387 | ExprNode | (unique, 0x10000658, 8) (unique, 0x10000398, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x79f490 | 194 |
| expr_389 | ExprNode | (unique, 0x10000660, 8) (unique, 0x10000658, 8), (const, 0x68, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x79f490 | 195 |
| expr_391 | ExprNode | (unique, 0x10000668, 8) (unique, 0x10000660, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x79f490 | 196 |
| expr_393 | ExprNode | (unique, 0x10000670, 8) (unique, 0x10000668, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | load | 0x79f490 | 197 |
| expr_395 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000650, 8) | — | — |
| stmt_396 | StmtNode | load | 0x79f490 | 198 |
| expr_397 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000670, 8) | — | — |
| stmt_398 | StmtNode | load | 0x79f494 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003a8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x79f494 | 200 |
| expr_401 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x79f494 | 201 |
| expr_403 | ExprNode | (unique, 0x10000218, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x79f494 | 202 |
| expr_405 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x79f494 | 203 |
| expr_407 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x79f494 | 204 |
| expr_409 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100003b0, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x79f494 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c8, 8), (const, 0x68, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x79f498 | 206 |
| expr_413 | ExprNode | (unique, 0x10000678, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x79f498 | 207 |
| expr_415 | ExprNode | (unique, 0x10000680, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_416 | StmtNode | load | 0x79f498 | 208 |
| expr_417 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000678, 8) | — | — |
| stmt_418 | StmtNode | load | 0x79f498 | 209 |
| expr_419 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x10000680, 8) | — | — |
| stmt_420 | StmtNode | load | 0x79f49c | 210 |
| expr_421 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x79f49c | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x79f4a4 | 212 |
| expr_425 | ExprNode | (register, 0x5060, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x79f4a8 | 213 |
| expr_427 | ExprNode | (register, 0x5040, 4) (unique, 0x100006b4, 4), (unique, 0x100006b8, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x79f4a8 | 214 |
| expr_429 | ExprNode | (register, 0x5044, 4) (unique, 0x100006bc, 4), (unique, 0x100006c0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x79f4a8 | 215 |
| expr_431 | ExprNode | (unique, 0x100006b4, 4) (register, 0x5040, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x79f4a8 | 216 |
| expr_433 | ExprNode | (unique, 0x100006b8, 4) (register, 0x5080, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x79f4a8 | 217 |
| expr_435 | ExprNode | (unique, 0x100006bc, 4) (register, 0x5044, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x79f4a8 | 218 |
| expr_437 | ExprNode | (unique, 0x100006c0, 4) (register, 0x5084, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x79f4ac | 219 |
| expr_439 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x79f4ac | 220 |
| expr_441 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x79f4b4 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x79f4bc | 222 |
| expr_445 | ExprNode | (unique, 0x2800, 1) (const, 0x3dcccccd, 4), (register, 0x5020, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x79f4bc | 223 |
| expr_447 | ExprNode | None (ram, 0x79f4cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x79f4c0 | 224 |
| expr_449 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x79f4c4 | 225 |
| expr_451 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x79f4c8 | 226 |
| expr_453 | ExprNode | None (ram, 0x79f4dc, 1), (register, 0x100, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x79f4c8 | 227 |
| expr_455 | ExprNode | (unique, 0x10000688, 4) (register, 0x5040, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x79f4d4 | 228 |
| expr_457 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x79f4d4 | 229 |
| expr_459 | ExprNode | None (ram, 0x79f4dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x79f4d4 | 230 |
| expr_461 | ExprNode | (unique, 0x1000068c, 4) (register, 0x5060, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x79f4d8 | 231 |
| expr_463 | ExprNode | (unique, 0x10000690, 4) (register, 0x5020, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x79f4dc | 232 |
| expr_465 | ExprNode | (register, 0x5040, 4) (unique, 0x10000688, 4), (unique, 0x1000068c, 4), (uniq... | — | — |
| stmt_466 | StmtNode | load | 0x79f4e4 | 233 |
| expr_467 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x79f4e4 | 234 |
| expr_469 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x79f4e4 | 235 |
| expr_471 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x10000230, 8), (const, 0x800, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x79f4e4 | 236 |
| expr_473 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c0, 8), (const, 0x15, 8), (const, 0x8, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x79f4f8 | 237 |
| expr_475 | ExprNode | (unique, 0x190f00, 4) (ram, 0xcdc580, 4), (register, 0x5040, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x79f4f8 | 238 |
| expr_477 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_478 | StmtNode | store | 0x79f4fc | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79f350 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x79f350 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x79f350 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x79f350 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 4 | 0x79f364 | (ram, 0x3277a0, 8)((unique, 0x10000694, 8)) |  | (ram, 0x3277a0, 8), (unique, 0x10000694, 8) | inferred |
| 5 | 0x79f364 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x16, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x16, 4) | inferred |
| 6 | 0x79f364 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x16, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x16, 4) | inferred |
| 7 | 0x79f364 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16, 4) | inferred |
| 8 | 0x79f364 | (unique, 0x10000694, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000694, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 9 | 0x79f36c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x79f36c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 11 | 0x79f36c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x79f36c | (unique, 0x10000250, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x79f36c | (unique, 0x100003e0, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 14 | 0x79f36c | (unique, 0x100004e0, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x79f36c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004e0, 8), (const, 0x32, 8) | inferred |
| 16 | 0x79f374 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x79f374 | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 18 | 0x79f374 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 19 | 0x79f37c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x79f37c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 21 | 0x79f380 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x79f380 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 23 | 0x79f384 | (stack, 0xffffffffffffffd0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd0, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x79f388 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x79f38c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x79f38c | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x79f38c | (unique, 0x10000270, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x800, 8)) | (unique, 0x10000270, 8) | (unique, 0x100000e8, 8), (const, 0x800, 8) | inferred |
| 28 | 0x79f38c | (unique, 0xc200, 8) = ptradd((unique, 0x10000270, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000270, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 29 | 0x79f390 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 30 | 0x79f390 | if ((unique, 0x31600, 1)) goto (ram, 0x79f460, 1) |  | (ram, 0x79f460, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x79f394 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x1000069c, 8) | exact |
| 32 | 0x79f394 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x6, 8) | inferred |
| 33 | 0x79f394 | (unique, 0x1000069c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x1000069c, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 34 | 0x79f39c | (unique, 0x2400, 1) = int_sless((const, 0x4, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x4, 1), (unique, 0x4ab00, 1) | inferred |
| 35 | 0x79f39c | if ((unique, 0x2400, 1)) goto (ram, 0x79f460, 1) |  | (ram, 0x79f460, 1), (unique, 0x2400, 1) | inferred |
| 36 | 0x79f3a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000288, 8) | exact |
| 37 | 0x79f3a0 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x79f3a0 | (unique, 0x10000108, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x79f3a0 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 40 | 0x79f3a0 | (unique, 0x10000290, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 41 | 0x79f3a0 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 42 | 0x79f3a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f8, 8), (const, 0x68, 8) | inferred |
| 43 | 0x79f3a4 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 44 | 0x79f3a8 | if ((register, 0x101, 1)) goto (ram, 0x79f3f0, 1) |  | (ram, 0x79f3f0, 1), (register, 0x101, 1) | inferred |
| 45 | 0x79f3ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x79f3ac | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x79f3ac | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 48 | 0x79f3ac | (unique, 0x10000408, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x79f3ac | (unique, 0x100004f8, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x68, 8)) | (unique, 0x100004f8, 8) | (unique, 0x10000408, 8), (const, 0x68, 8) | inferred |
| 50 | 0x79f3ac | (unique, 0x100005a0, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x0, 8)) | (unique, 0x100005a0, 8) | (unique, 0x100004f8, 8), (const, 0x0, 8) | inferred |
| 51 | 0x79f3ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a0, 8), (const, 0x4, 8) | inferred |
| 52 | 0x79f3b0 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 53 | 0x79f3b4 | if ((register, 0x101, 1)) goto (ram, 0x79f3f0, 1) |  | (ram, 0x79f3f0, 1), (register, 0x101, 1) | inferred |
| 54 | 0x79f3b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x79f3b8 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x79f3b8 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 57 | 0x79f3b8 | (unique, 0x10000418, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 58 | 0x79f3b8 | (unique, 0x10000508, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x68, 8)) | (unique, 0x10000508, 8) | (unique, 0x10000418, 8), (const, 0x68, 8) | inferred |
| 59 | 0x79f3b8 | (unique, 0x100005b0, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (unique, 0x10000508, 8), (const, 0x0, 8) | inferred |
| 60 | 0x79f3b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b0, 8), (const, 0x8, 8) | inferred |
| 61 | 0x79f3bc | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 62 | 0x79f3c0 | if ((register, 0x101, 1)) goto (ram, 0x79f3f0, 1) |  | (ram, 0x79f3f0, 1), (register, 0x101, 1) | inferred |
| 63 | 0x79f3c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002c0, 8) | exact |
| 64 | 0x79f3c4 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x79f3c4 | (unique, 0x10000140, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x79f3c4 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 67 | 0x79f3c4 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 68 | 0x79f3c4 | (unique, 0x10000428, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 69 | 0x79f3c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (unique, 0x10000428, 8), (const, 0x74, 8) | inferred |
| 70 | 0x79f3c8 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 71 | 0x79f3cc | if ((register, 0x101, 1)) goto (ram, 0x79f3f0, 1) |  | (ram, 0x79f3f0, 1), (register, 0x101, 1) | inferred |
| 72 | 0x79f3d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x79f3d0 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x79f3d0 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 75 | 0x79f3d0 | (unique, 0x10000438, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 76 | 0x79f3d0 | (unique, 0x10000520, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x74, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000438, 8), (const, 0x74, 8) | inferred |
| 77 | 0x79f3d0 | (unique, 0x100005c0, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x0, 8)) | (unique, 0x100005c0, 8) | (unique, 0x10000520, 8), (const, 0x0, 8) | inferred |
| 78 | 0x79f3d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c0, 8), (const, 0x4, 8) | inferred |
| 79 | 0x79f3d4 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 80 | 0x79f3d8 | if ((register, 0x101, 1)) goto (ram, 0x79f3f0, 1) |  | (ram, 0x79f3f0, 1), (register, 0x101, 1) | inferred |
| 81 | 0x79f3dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x79f3dc | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x79f3dc | (unique, 0x100002e8, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 84 | 0x79f3dc | (unique, 0x10000448, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 85 | 0x79f3dc | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x74, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000448, 8), (const, 0x74, 8) | inferred |
| 86 | 0x79f3dc | (unique, 0x100005d0, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (unique, 0x10000530, 8), (const, 0x0, 8) | inferred |
| 87 | 0x79f3dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d0, 8), (const, 0x8, 8) | inferred |
| 88 | 0x79f3e0 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 89 | 0x79f3e4 | if ((register, 0x101, 1)) goto (ram, 0x79f3f0, 1) |  | (ram, 0x79f3f0, 1), (register, 0x101, 1) | inferred |
| 90 | 0x79f3e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x79f3e8 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x79f3e8 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 93 | 0x79f3e8 | (unique, 0x10000458, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 94 | 0x79f3e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000458, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000458, 8), (const, 0xe8, 8) | inferred |
| 95 | 0x79f3ec | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 96 | 0x79f3ec | if ((unique, 0x31300, 1)) goto (ram, 0x79f460, 1) |  | (ram, 0x79f460, 1), (unique, 0x31300, 1) | inferred |
| 97 | 0x79f3f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 98 | 0x79f3fc | (ram, 0x32fee0, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 99 | 0x79f3fc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4) | inferred |
| 100 | 0x79f3fc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xcf, 4) | inferred |
| 101 | 0x79f3fc | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xcf, 4) | inferred |
| 102 | 0x79f3fc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4) | inferred |
| 103 | 0x79f3fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcf, 4) | inferred |
| 104 | 0x79f400 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006a4, 8) | exact |
| 105 | 0x79f400 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 106 | 0x79f400 | (unique, 0x100006a4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100006a4, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 107 | 0x79f404 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x79f404 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 109 | 0x79f408 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x79f408 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 111 | 0x79f408 | (unique, 0xc000, 8) = ptradd((unique, 0x10000188, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000188, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 112 | 0x79f40c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x79f40c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 114 | 0x79f410 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 115 | 0x79f410 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 116 | 0x79f410 | (unique, 0x10000318, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000318, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 117 | 0x79f410 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 118 | 0x79f410 | (unique, 0x10000330, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000330, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 119 | 0x79f410 | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 120 | 0x79f410 | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 121 | 0x79f410 | (unique, 0x10000478, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 122 | 0x79f410 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000468, 8), (const, 0x4, 8) | inferred |
| 123 | 0x79f410 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000478, 8), (const, 0x8, 8) | inferred |
| 124 | 0x79f414 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x79f414 | (unique, 0x10000348, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000348, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 126 | 0x79f414 | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x10, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000348, 8), (const, 0x10, 8) | inferred |
| 127 | 0x79f414 | (unique, 0x10000488, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 128 | 0x79f414 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000488, 8), (const, 0x8, 8) | inferred |
| 129 | 0x79f41c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 130 | 0x79f420 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 131 | 0x79f424 | (unique, 0x100006ac, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x100006ac, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 132 | 0x79f424 | (register, 0x5000, 4) = cast((unique, 0x100006ac, 4)) | (register, 0x5000, 4) | (unique, 0x100006ac, 4) | inferred |
| 133 | 0x79f428 | (register, 0x5060, 4) = float_sub((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 134 | 0x79f42c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x79f42c | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x79f434 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x79f434 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x79f434 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0xab4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a0, 8), (const, 0xab4, 8) | inferred |
| 139 | 0x79f438 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x79f438 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc28, 8) | inferred |
| 141 | 0x79f440 | (register, 0x5080, 4) = float_div((stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4) | inferred |
| 142 | 0x79f444 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 143 | 0x79f444 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 144 | 0x79f448 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 145 | 0x79f448 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 146 | 0x79f44c | (unique, 0x100006b0, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x100006b0, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 147 | 0x79f44c | (register, 0x5040, 4) = cast((unique, 0x100006b0, 4)) | (register, 0x5040, 4) | (unique, 0x100006b0, 4) | inferred |
| 148 | 0x79f450 | (ram, 0x31e220, 8)((register, 0x8, 8), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4)) |  | (ram, 0x31e220, 8), (register, 0x8, 8), (stack, 0xffffffffffffffc0,... | inferred |
| 149 | 0x79f450 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x135, 4) | inferred |
| 150 | 0x79f450 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x135, 4) | inferred |
| 151 | 0x79f450 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x135, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x135, 4) | inferred |
| 152 | 0x79f458 | (ram, 0x326b30, 8)((register, 0x8, 8)) |  | (ram, 0x326b30, 8), (register, 0x8, 8) | inferred |
| 153 | 0x79f458 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x138, 4) | inferred |
| 154 | 0x79f458 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x138, 4) | inferred |
| 155 | 0x79f458 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x138, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x138, 4) | inferred |
| 156 | 0x79f45c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 157 | 0x79f45c | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x79f45c | (unique, 0x10000368, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 159 | 0x79f45c | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000368, 8), (const, 0x0, 8) | inferred |
| 160 | 0x79f45c | (unique, 0x10000560, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000498, 8), (const, 0x0, 8) | inferred |
| 161 | 0x79f45c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000560, 8), (const, 0x32, 8) | inferred |
| 162 | 0x79f460 | (register, 0x108, 1) = int_equal((register, 0x4040, 2), (const, 0x262, 2)) | (register, 0x108, 1) | (register, 0x4040, 2), (const, 0x262, 2) | inferred |
| 163 | 0x79f460 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 164 | 0x79f460 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 165 | 0x79f460 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 166 | 0x79f460 | (register, 0x4040, 2) = phi((unique, 0x4c100, 2), (unique, 0x4c100, 2), (unique, 0x4c100, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4c100, 2), (unique, 0x4c100, 2), (unique, 0x4c100, 2), (... | inferred |
| 167 | 0x79f464 | if ((register, 0x108, 1)) goto (ram, 0x79f504, 1) |  | (ram, 0x79f504, 1), (register, 0x108, 1) | inferred |
| 168 | 0x79f46c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x79f46c | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x79f46c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0xb8c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c8, 8), (const, 0xb8c, 8) | inferred |
| 171 | 0x79f478 | (unique, 0x2b00, 1) = float_less((const, 0x40c90fdb, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x40c90fdb, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x79f478 | if ((unique, 0x2b00, 1)) goto (ram, 0x79f48c, 1) |  | (ram, 0x79f48c, 1), (unique, 0x2b00, 1) | inferred |
| 173 | 0x79f484 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | inferred |
| 174 | 0x79f488 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 175 | 0x79f488 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x171, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x171, 4) | inferred |
| 176 | 0x79f488 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x79f488 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0xb8c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d8, 8), (const, 0xb8c, 8) | inferred |
| 178 | 0x79f48c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x79f48c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 180 | 0x79f48c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 181 | 0x79f48c | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x79f48c | (unique, 0x10000388, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 183 | 0x79f48c | (unique, 0x100004a8, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 184 | 0x79f48c | (unique, 0x10000570, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (unique, 0x100004a8, 8), (const, 0x0, 8) | inferred |
| 185 | 0x79f48c | (unique, 0x100005e8, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (unique, 0x10000570, 8), (const, 0x0, 8) | inferred |
| 186 | 0x79f48c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e8, 8), (const, 0x18, 8) | inferred |
| 187 | 0x79f490 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x79f490 | (unique, 0x10000398, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 189 | 0x79f490 | (unique, 0x10000638, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 190 | 0x79f490 | (unique, 0x10000640, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x68, 8)) | (unique, 0x10000640, 8) | (unique, 0x10000638, 8), (const, 0x68, 8) | inferred |
| 191 | 0x79f490 | (unique, 0x10000648, 8) = ptrsub((unique, 0x10000640, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000640, 8), (const, 0x0, 8) | inferred |
| 192 | 0x79f490 | (unique, 0x10000650, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x4, 8)) | (unique, 0x10000650, 8) | (unique, 0x10000648, 8), (const, 0x4, 8) | inferred |
| 193 | 0x79f490 | (unique, 0x10000658, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 194 | 0x79f490 | (unique, 0x10000660, 8) = ptrsub((unique, 0x10000658, 8), (const, 0x68, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000658, 8), (const, 0x68, 8) | inferred |
| 195 | 0x79f490 | (unique, 0x10000668, 8) = ptrsub((unique, 0x10000660, 8), (const, 0x0, 8)) | (unique, 0x10000668, 8) | (unique, 0x10000660, 8), (const, 0x0, 8) | inferred |
| 196 | 0x79f490 | (unique, 0x10000670, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x8, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000668, 8), (const, 0x8, 8) | inferred |
| 197 | 0x79f490 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000650, 8) | exact |
| 198 | 0x79f490 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000670, 8) | exact |
| 199 | 0x79f494 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003a8, 8) | exact |
| 200 | 0x79f494 | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x79f494 | (unique, 0x10000218, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x79f494 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 203 | 0x79f494 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 204 | 0x79f494 | (unique, 0x100004c8, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 205 | 0x79f494 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c8, 8), (const, 0x68, 8) | inferred |
| 206 | 0x79f498 | (unique, 0x10000678, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000678, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 207 | 0x79f498 | (unique, 0x10000680, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000680, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 208 | 0x79f498 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000678, 8) | exact |
| 209 | 0x79f498 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000680, 8) | exact |
| 210 | 0x79f49c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x79f49c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 212 | 0x79f4a4 | (register, 0x5060, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5060, 4) | (const, 0x3dcccccd, 4) | inferred |
| 213 | 0x79f4a8 | (register, 0x5040, 4) = float_mult((unique, 0x100006b4, 4), (unique, 0x100006b8, 4)) | (register, 0x5040, 4) | (unique, 0x100006b4, 4), (unique, 0x100006b8, 4) | inferred |
| 214 | 0x79f4a8 | (register, 0x5044, 4) = float_mult((unique, 0x100006bc, 4), (unique, 0x100006c0, 4)) | (register, 0x5044, 4) | (unique, 0x100006bc, 4), (unique, 0x100006c0, 4) | inferred |
| 215 | 0x79f4a8 | (unique, 0x100006b4, 4) = cast((register, 0x5040, 4)) | (unique, 0x100006b4, 4) | (register, 0x5040, 4) | inferred |
| 216 | 0x79f4a8 | (unique, 0x100006b8, 4) = cast((register, 0x5080, 4)) | (unique, 0x100006b8, 4) | (register, 0x5080, 4) | inferred |
| 217 | 0x79f4a8 | (unique, 0x100006bc, 4) = cast((register, 0x5044, 4)) | (unique, 0x100006bc, 4) | (register, 0x5044, 4) | inferred |
| 218 | 0x79f4a8 | (unique, 0x100006c0, 4) = cast((register, 0x5084, 4)) | (unique, 0x100006c0, 4) | (register, 0x5084, 4) | inferred |
| 219 | 0x79f4ac | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 220 | 0x79f4ac | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 221 | 0x79f4b4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 222 | 0x79f4bc | (unique, 0x2800, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x3dcccccd, 4), (register, 0x5020, 4) | inferred |
| 223 | 0x79f4bc | if ((unique, 0x2800, 1)) goto (ram, 0x79f4cc, 1) |  | (ram, 0x79f4cc, 1), (unique, 0x2800, 1) | inferred |
| 224 | 0x79f4c0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 225 | 0x79f4c4 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 226 | 0x79f4c8 | if ((register, 0x100, 1)) goto (ram, 0x79f4dc, 1) |  | (ram, 0x79f4dc, 1), (register, 0x100, 1) | inferred |
| 227 | 0x79f4c8 | (unique, 0x10000688, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000688, 4) | (register, 0x5040, 4) | inferred |
| 228 | 0x79f4d4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 229 | 0x79f4d4 | if ((unique, 0x2800, 1)) goto (ram, 0x79f4dc, 1) |  | (ram, 0x79f4dc, 1), (unique, 0x2800, 1) | inferred |
| 230 | 0x79f4d4 | (unique, 0x1000068c, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000068c, 4) | (register, 0x5060, 4) | inferred |
| 231 | 0x79f4d8 | (unique, 0x10000690, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000690, 4) | (register, 0x5020, 4) | inferred |
| 232 | 0x79f4dc | (register, 0x5040, 4) = phi((unique, 0x10000688, 4), (unique, 0x1000068c, 4), (unique, 0x10000690, 4)) | (register, 0x5040, 4) | (unique, 0x10000688, 4), (unique, 0x1000068c, 4), (unique, 0x100006... | inferred |
| 233 | 0x79f4e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 234 | 0x79f4e4 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x79f4e4 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x800, 8)) | (unique, 0x100003c0, 8) | (unique, 0x10000230, 8), (const, 0x800, 8) | inferred |
| 236 | 0x79f4e4 | (unique, 0xc200, 8) = ptradd((unique, 0x100003c0, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c0, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 237 | 0x79f4f8 | (unique, 0x190f00, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 238 | 0x79f4f8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 239 | 0x79f4fc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 240 | 0x79f4fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ef, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ef, 4) | inferred |
| 241 | 0x79f4fc | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x79f4fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000240, 8), (const, 0xb8c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000240, 8), (const, 0xb8c, 8) | inferred |
| 243 | 0x79f500 | (ram, 0x32e6d0, 8)((unique, 0x100006c4, 8), (register, 0x4008, 8), (const, 0x0, 4), (register, 0x5000, 4), (const, 0x1, 1)) |  | (ram, 0x32e6d0, 8), (unique, 0x100006c4, 8), (register, 0x4008, 8),... | inferred |
| 244 | 0x79f500 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x1f1, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x1f1, 4) | inferred |
| 245 | 0x79f500 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1f1, 4) | inferred |
| 246 | 0x79f500 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f1, 4) | inferred |
| 247 | 0x79f500 | (unique, 0x100006c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006c4, 8) | (register, 0x4000, 8) | inferred |
| 248 | 0x79f504 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 249 | 0x79f504 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 250 | 0x79f504 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 251 | 0x79f508 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 252 | 0x79f508 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x1f4, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x1f4, 4) | inferred |
| 253 | 0x79f508 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1f4, 4) | inferred |
| 254 | 0x79f508 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f4, 4) | inferred |
| 255 | 0x79f518 | return  |  | (const, 0x0, 8) | inferred |
| 256 | 0x79f518 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x79f350\n0x79f390"]
    BB1["Block 1\n0x79f394\n0x79f39c"]
    BB2["Block 2\n0x79f3a0\n0x79f3a8"]
    BB3["Block 3\n0x79f3ac\n0x79f3b4"]
    BB4["Block 4\n0x79f3b8\n0x79f3c0"]
    BB5["Block 5\n0x79f3c4\n0x79f3cc"]
    BB6["Block 6\n0x79f3d0\n0x79f3d8"]
    BB7["Block 7\n0x79f3dc\n0x79f3e4"]
    BB8["Block 8\n0x79f3e8\n0x79f3ec"]
    BB9["Block 9\n0x79f3f0\n0x79f45c"]
    BB10["Block 10\n0x79f460\n0x79f464"]
    BB11["Block 11\n0x79f468\n0x79f478"]
    BB12["Block 12\n0x79f47c\n0x79f488"]
    BB13["Block 13\n0x79f48c\n0x79f4bc"]
    BB14["Block 14\n0x79f4c0\n0x79f4c8"]
    BB15["Block 15\n0x79f4cc\n0x79f4d4"]
    BB16["Block 16\n0x79f4d8\n0x79f4d8"]
    BB17["Block 17\n0x79f4dc\n0x79f500"]
    BB18["Block 18\n0x79f504\n0x79f518"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79f350 | 0x79f390 | 0 | 2 |
| 1 | 0x79f394 | 0x79f39c | 1 | 2 |
| 2 | 0x79f3a0 | 0x79f3a8 | 1 | 2 |
| 3 | 0x79f3ac | 0x79f3b4 | 1 | 2 |
| 4 | 0x79f3b8 | 0x79f3c0 | 1 | 2 |
| 5 | 0x79f3c4 | 0x79f3cc | 1 | 2 |
| 6 | 0x79f3d0 | 0x79f3d8 | 1 | 2 |
| 7 | 0x79f3dc | 0x79f3e4 | 1 | 2 |
| 8 | 0x79f3e8 | 0x79f3ec | 1 | 2 |
| 9 | 0x79f3f0 | 0x79f45c | 7 | 1 |
| 10 | 0x79f460 | 0x79f464 | 4 | 2 |
| 11 | 0x79f468 | 0x79f478 | 1 | 2 |
| 12 | 0x79f47c | 0x79f488 | 1 | 1 |
| 13 | 0x79f48c | 0x79f4bc | 2 | 2 |
| 14 | 0x79f4c0 | 0x79f4c8 | 1 | 2 |
| 15 | 0x79f4cc | 0x79f4d4 | 2 | 2 |
| 16 | 0x79f4d8 | 0x79f4d8 | 1 | 1 |
| 17 | 0x79f4dc | 0x79f500 | 3 | 1 |
| 18 | 0x79f504 | 0x79f518 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x79f350\n0x79f393"]
    BB1["Block 1\n0x79f394\n0x79f39f"]
    BB2["Block 2\n0x79f3a0\n0x79f3ab"]
    BB3["Block 3\n0x79f3ac\n0x79f3b7"]
    BB4["Block 4\n0x79f3b8\n0x79f3c3"]
    BB5["Block 5\n0x79f3c4\n0x79f3cf"]
    BB6["Block 6\n0x79f3d0\n0x79f3db"]
    BB7["Block 7\n0x79f3dc\n0x79f3e7"]
    BB8["Block 8\n0x79f3e8\n0x79f3ef"]
    BB9["Block 9\n0x79f3f0\n0x79f45f"]
    BB10["Block 10\n0x79f460\n0x79f467"]
    BB11["Block 11\n0x79f468\n0x79f47b"]
    BB12["Block 12\n0x79f47c\n0x79f48b"]
    BB13["Block 13\n0x79f48c\n0x79f4bf"]
    BB14["Block 14\n0x79f4c0\n0x79f4cb"]
    BB15["Block 15\n0x79f4cc\n0x79f4d7"]
    BB16["Block 16\n0x79f4d8\n0x79f4db"]
    BB17["Block 17\n0x79f4dc\n0x79f503"]
    BB18["Block 18\n0x79f504\n0x79f51b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79f350 | 0x79f393 | 17 |
| 1 | 0x79f394 | 0x79f39f | 3 |
| 2 | 0x79f3a0 | 0x79f3ab | 3 |
| 3 | 0x79f3ac | 0x79f3b7 | 3 |
| 4 | 0x79f3b8 | 0x79f3c3 | 3 |
| 5 | 0x79f3c4 | 0x79f3cf | 3 |
| 6 | 0x79f3d0 | 0x79f3db | 3 |
| 7 | 0x79f3dc | 0x79f3e7 | 3 |
| 8 | 0x79f3e8 | 0x79f3ef | 2 |
| 9 | 0x79f3f0 | 0x79f45f | 28 |
| 10 | 0x79f460 | 0x79f467 | 2 |
| 11 | 0x79f468 | 0x79f47b | 5 |
| 12 | 0x79f47c | 0x79f48b | 4 |
| 13 | 0x79f48c | 0x79f4bf | 13 |
| 14 | 0x79f4c0 | 0x79f4cb | 3 |
| 15 | 0x79f4cc | 0x79f4d7 | 3 |
| 16 | 0x79f4d8 | 0x79f4db | 1 |
| 17 | 0x79f4dc | 0x79f503 | 10 |
| 18 | 0x79f504 | 0x79f51b | 6 |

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
| 2 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 13 | 17 |
| 10 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrailer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3277a0, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31e220, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e6d0, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRender["PreRender"]
    PreRender_callee["PreRender"]
    PreRender -->|"call"| PreRender_callee
    Attach_callee["Attach"]
    PreRender -->|"call"| Attach_callee
    None_callee[""]
    PreRender -->|"call"| None_callee
    None_callee[""]
    PreRender -->|"call"| None_callee
    SetTranslate_callee["SetTranslate"]
    PreRender -->|"call"| SetTranslate_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
    SetComponentRotation_callee["SetComponentRotation"]
    PreRender -->|"call"| SetComponentRotation_callee
    _CMatrix_callee["~CMatrix"]
    PreRender -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreRender` | `CAutomobile` | `0x3277a0` | `0x79f364` | No | Yes | PreRender |
| `Attach` | `CMatrix` | `0x32fee0` | `0x79f3fc` | No | Yes | Attach |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x79f424` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x79f44c` | No | No |  |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x79f450` | No | Yes | SetTranslate |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x79f458` | No | Yes | UpdateRW |
| `SetComponentRotation` | `CVehicle` | `0x32e6d0` | `0x79f500` | No | Yes | SetComponentRotation |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x79f508` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885530` | — | — | INDIRECTION | No | Yes |
| `0x905d10` | — | — | DATA | No | Yes |
| `0x93ce98` | — | — | DATA | No | Yes |

## Class Context: `CTrailer`

```mermaid
classDiagram
    class CTrailer {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTrailer()
        CTrailer()
        virtual ~CTrailer()
        virtual ~CTrailer()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cdf8`
