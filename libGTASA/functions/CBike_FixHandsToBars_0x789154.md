# Function: `FixHandsToBars`

> **Qualified Name:** `CBike::FixHandsToBars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x789154` |
| **Signature** | `void FixHandsToBars(CBike * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 377 |
| **Body Range** | `0x789154` .. `0x789737` |

## Function Metadata

**Comment:**

Bike.cpp:5877
DWARF DIE: 10f824e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FixHandsToBars(CBike * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x789154
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void FixHandsToBars(CBike * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: operator* @ 0x325af0 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: TestMatrix @ 0x3205f0 | (global)
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: Multiply3x3 @ 0x31f960 | (global)
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CPed * | CPed
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: CBike * | CBike
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CVector * | CVector
 * TYPE: _func_int * | _func_int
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
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: undefined8 | undefined8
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

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:5877
   DWARF DIE: 10f824e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FixHandsToBars(CBike * this, CPed * pPed) */

void __thiscall CBike::FixHandsToBars(CBike *this,CPed *pPed)

{
  uint8 uVar1;
  short sVar2;
  bool bVar3;
  RwInt32 RVar4;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar5;
  CVector *pCVar6;
  _func_int *p_Var7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  CVector CVar14;
  RwV3d local_170;
  ulonglong local_160;
  float local_158;
  CMatrix CStack_150;
  CMatrix CStack_100;
  CMatrix CStack_b0;
  
                    /* Unresolved local var: CMatrix matRotBmx@[???]
                       Unresolved local var: CMatrix matTempBmx@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 nBone@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: CVector vecBarPos@[???]
                       Unresolved local var: CVector vecTempPos@[???]
                       Unresolved local var: CVector vecDelta@[???] */
  if ((this->m_nFixRightHand != '\0') || (this->m_nFixLeftHand != '\0')) {
                    /* Begin: inline void CMatrix(CMatrix * this) */
    CStack_100.m_pRwMat = (RwMatrix *)0x0;
    CStack_100.m_owner = 0;
                    /* Begin: inline void CMatrix(CMatrix * this) */
    CStack_150.m_pRwMat = (RwMatrix *)0x0;
    CStack_150.m_owner = 0;
    if (this->m_aBikeNodes[1] != (RwFrame *)0x0) {
      CMatrix::Attach(&CStack_150,&this->m_aBikeNodes[1]->modelling,false);
      CMatrix::operator=(&CStack_100,
                         (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat);
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
      operator*(&CStack_b0,&CStack_100,&CStack_150);
      CMatrix::operator=(&CStack_100,&CStack_b0);
      CMatrix::~CMatrix(&CStack_b0);
      hierarchy = GetAnimHierarchyFromSkinClump
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      sVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
      p_Var7 = CModelInfo::ms_modelInfoPtrs[sVar2][2]._vptr_CBaseModelInfo[0xf];
      local_160._0_4_ = SUB84(p_Var7,0);
      local_160._4_4_ = (RwReal)((ulong)p_Var7 >> 0x20);
      local_158 = *(float *)(CModelInfo::ms_modelInfoPtrs[sVar2][2]._vptr_CBaseModelInfo + 0x10);
      bVar3 = false;
      if ((local_160._4_4_ == 0.0) && (bVar3 = false, !NAN((RwReal)local_160))) {
        bVar3 = (RwReal)local_160 == 0.0;
      }
      if ((bVar3) && (local_158 == 0.0)) {
        if (sVar2 == 0x1fd) {
          pCVar6 = &vecChopperHandleBarPos;
        }
        else if (sVar2 == 0x1fe) {
          pCVar6 = &vecMtbHandleBarPos;
        }
        else {
          pCVar6 = &vecBmxHandleBarPos;
        }
        local_158 = (pCVar6->super_RwV3d).z;
        local_160._0_4_ = (pCVar6->super_RwV3d).x;
        local_160._4_4_ = (pCVar6->super_RwV3d).y;
        uVar1 = this->m_nFixRightHand;
      }
      else {
        local_160 = p_Var7;
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: CMatrix matTempHand@[???]
                       Unresolved local var: CVector vecTweakHand@[???] */
        RVar4 = RpHAnimIDGetIndex(hierarchy,0x18);
        pRVar5 = RpHAnimHierarchyGetMatrixArray(hierarchy);
        TestMatrix(pRVar5 + RVar4);
        local_170.z = vecTweakHandleBarPos2.super_RwV3d.z;
        local_170.x = vecTweakHandleBarPos2.super_RwV3d.x;
        local_170.y = vecTweakHandleBarPos2.super_RwV3d.y;
        CMatrix::CMatrix(&CStack_b0,pRVar5 + RVar4,false);
        CVar14 = Multiply3x3(&CStack_b0,(CVector *)&local_170);
        local_170.z = CVar14.super_RwV3d.z;
        local_170._0_8_ = CVar14.super_RwV3d._0_8_;
        CVar14 = Multiply3x3((CVector *)&local_170,&CStack_100);
        local_170.z = CVar14.super_RwV3d.z;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        local_170._0_8_ = CVar14.super_RwV3d._0_8_;
        local_160._4_4_ = CVar14.super_RwV3d.y + local_160._4_4_;
        local_160._0_4_ = CVar14.super_RwV3d.x + (RwReal)local_160;
        local_158 = local_170.z + local_158;
        CMatrix::~CMatrix(&CStack_b0);
        uVar1 = this->m_nFixRightHand;
      }
      if (uVar1 != '\0') {
        CVar14 = operator*(&CStack_100,(CVector *)&local_160);
        RVar4 = RpHAnimIDGetIndex(hierarchy,0x18);
        pRVar5 = RpHAnimHierarchyGetMatrixArray(hierarchy);
        pRVar5 = pRVar5 + RVar4;
        TestMatrix(pRVar5);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
        fVar8 = (pRVar5->pos).x;
        fVar9 = (pRVar5->pos).y;
        fVar10 = (pRVar5->pos).z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar11 = CVar14.super_RwV3d.x - fVar8;
        fVar12 = CVar14.super_RwV3d.y - fVar9;
        fVar13 = CVar14.super_RwV3d.z - fVar10;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        (pRVar5->pos).x = fVar8 + fVar11;
        (pRVar5->pos).y = fVar9 + fVar12;
        (pRVar5->pos).z = fVar10 + fVar13;
        RVar4 = RpHAnimIDGetIndex(hierarchy,0x19);
        pRVar5 = RpHAnimHierarchyGetMatrixArray(hierarchy);
        pRVar5 = pRVar5 + RVar4;
        TestMatrix(pRVar5);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        (pRVar5->pos).x = fVar11 + (pRVar5->pos).x;
        (pRVar5->pos).y = fVar12 + (pRVar5->pos).y;
        (pRVar5->pos).z = fVar13 + (pRVar5->pos).z;
        RVar4 = RpHAnimIDGetIndex(hierarchy,0x1a);
        pRVar5 = RpHAnimHierarchyGetMatrixArray(hierarchy);
        pRVar5 = pRVar5 + RVar4;
        TestMatrix(pRVar5);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        (pRVar5->pos).x = fVar11 + (pRVar5->pos).x;
        (pRVar5->pos).y = fVar12 + (pRVar5->pos).y;
        (pRVar5->pos).z = fVar13 + (pRVar5->pos).z;
        RVar4 = RpHAnimIDGetIndex(hierarchy,0x17);
        pRVar5 = RpHAnimHierarchyGetMatrixArray(hierarchy);
        pRVar5 = pRVar5 + RVar4;
        TestMatrix(pRVar5);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        (pRVar5->pos).x = (pRVar5->pos).x + fVar11 * 0.667;
        (pRVar5->pos).y = (pRVar5->pos).y + fVar12 * 0.667;
        (pRVar5->pos).z = (pRVar5->pos).z + fVar13 * 0.667;
        RVar4 = RpHAnimIDGetIndex(hierarchy,0x16);
        pRVar5 = RpHAnimHierarchyGetMatrixArray(hierarchy);
        pRVar5 = pRVar5 + RVar4;
        TestMatrix(pRVar5);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        (pRVar5->pos).x = fVar11 * 0.333 + (pRVar5->pos).x;
        (pRVar5->pos).y = fVar12 * 0.333 + (pRVar5->pos).y;
        (pRVar5->pos).z = fVar13 * 0.333 + (pRVar5->pos).z;
        bVar3 = CPed::IsPlayer(pPed);
        if (bVar3) {
          RVar4 = RpHAnimIDGetIndex(hierarchy,0x12d);
          pRVar5 = RpHAnimHierarchyGetMatrixArray(hierarchy);
          pRVar5 = pRVar5 + RVar4;
          TestMatrix(pRVar5);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          (pRVar5->pos).x = fVar11 * 0.333 + (pRVar5->pos).x;
          (pRVar5->pos).y = fVar12 * 0.333 + (pRVar5->pos).y;
          (pRVar5->pos).z = fVar13 * 0.333 + (pRVar5->pos).z;
        }
      }
      if (this->m_nFixLeftHand != '\0') {
        local_160._0_4_ = -(RwReal)local_160;
        CVar14 = operator*(&CStack_100,(CVector *)&local_160);
        RVar4 = RpHAnimIDGetIndex(hierarchy,0x22);
        pRVar5 = RpHAnimHierarchyGetMatrixArray(hierarchy);
        pRVar5 = pRVar5 + RVar4;
        TestMatrix(pRVar5);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
        fVar8 = (pRVar5->pos).x;
        fVar9 = (pRVar5->pos).y;
        fVar10 = (pRVar5->pos).z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar11 = CVar14.super_RwV3d.x - fVar8;
        fVar12 = CVar14.super_RwV3d.y - fVar9;
        fVar13 = CVar14.super_RwV3d.z - fVar10;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        (pRVar5->pos).x = fVar8 + fVar11;
        (pRVar5->pos).y = fVar9 + fVar12;
        (pRVar5->pos).z = fVar10 + fVar13;
        RVar4 = RpHAnimIDGetIndex(hierarchy,0x23);
        pRVar5 = RpHAnimHierarchyGetMatrixArray(hierarchy);
        pRVar5 = pRVar5 + RVar4;
        TestMatrix(pRVar5);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        (pRVar5->pos).x = fVar11 + (pRVar5->pos).x;
        (pRVar5->pos).y = fVar12 + (pRVar5->pos).y;
        (pRVar5->pos).z = fVar13 + (pRVar5->pos).z;
        RVar4 = RpHAnimIDGetIndex(hierarchy,0x24);
        pRVar5 = RpHAnimHierarchyGetMatrixArray(hierarchy);
        pRVar5 = pRVar5 + RVar4;
        TestMatrix(pRVar5);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        (pRVar5->pos).x = fVar11 + (pRVar5->pos).x;
        (pRVar5->pos).y = fVar12 + (pRVar5->pos).y;
        (pRVar5->pos).z = fVar13 + (pRVar5->pos).z;
        RVar4 = RpHAnimIDGetIndex(hierarchy,0x21);
        pRVar5 = RpHAnimHierarchyGetMatrixArray(hierarchy);
        pRVar5 = pRVar5 + RVar4;
        TestMatrix(pRVar5);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        (pRVar5->pos).x = (pRVar5->pos).x + fVar11 * 0.75;
        (pRVar5->pos).y = (pRVar5->pos).y + fVar12 * 0.75;
        (pRVar5->pos).z = (pRVar5->pos).z + fVar13 * 0.75;
        RVar4 = RpHAnimIDGetIndex(hierarchy,0x20);
        pRVar5 = RpHAnimHierarchyGetMatrixArray(hierarchy);
        pRVar5 = pRVar5 + RVar4;
        TestMatrix(pRVar5);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        (pRVar5->pos).x = fVar11 * 0.4 + (pRVar5->pos).x;
        (pRVar5->pos).y = fVar12 * 0.4 + (pRVar5->pos).y;
        (pRVar5->pos).z = fVar13 * 0.4 + (pRVar5->pos).z;
        bVar3 = CPed::IsPlayer(pPed);
        if (bVar3) {
          RVar4 = RpHAnimIDGetIndex(hierarchy,0x12e);
          pRVar5 = RpHAnimHierarchyGetMatrixArray(hierarchy);
          pRVar5 = pRVar5 + RVar4;
          TestMatrix(pRVar5);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          (pRVar5->pos).x = fVar11 * 0.4 + (pRVar5->pos).x;
          (pRVar5->pos).y = fVar12 * 0.4 + (pRVar5->pos).y;
          (pRVar5->pos).z = fVar13 * 0.4 + (pRVar5->pos).z;
        }
      }
      this->m_nFixLeftHand = '\0';
      this->m_nFixRightHand = '\0';
    }
    CMatrix::~CMatrix(&CStack_150);
    CMatrix::~CMatrix(&CStack_100);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x789154` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x789154` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x789178` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x789178` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9a5, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x789180` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x789180` | **CBRANCH** | `` | `(ram, 0x78918c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x789184` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x789184` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9a4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x789188` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x789188` | **CBRANCH** | `` | `(ram, 0x789718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x78918c` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x789190` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x789194` | **COPY** | `(stack, 0xfffffffffffffef0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x789198` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x78919c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x78919c` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x78919c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002c3, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7891a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x7891a0` | **CBRANCH** | `` | `(ram, 0x789708, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7891a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7891a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7891b0` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 22 | `0x7891b0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7891b0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7891b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7891b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7891b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7891b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7891b0` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7891b0` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7891b4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x7891b4` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7891b4` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7891b4` | **PTRSUB** | `(unique, 0x10000ad2, 8)` | `(unique, 0x100008f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7891b4` | **PTRSUB** | `(unique, 0x10000b12, 8)` | `(unique, 0x10000ad2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7891b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b12, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7891b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7891bc` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 38 | `0x7891bc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7891bc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7891bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7891bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7891bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7891bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7891bc` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7891bc` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7891c0` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7891c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7891c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7891cc` | **CALL** | `` | `(ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 50 | `0x7891cc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7891cc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7891cc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7891cc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7891cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7891cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7891cc` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7891cc` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7891d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7891d4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7891d8` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 61 | `0x7891d8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7891d8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7891d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7891d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7891d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7891d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7891d8` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7891d8` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7891dc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7891e0` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 71 | `0x7891e0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7891e0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7891e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7891e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7891e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7891e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7891e0` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7891e0` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7891e4` | **LOAD** | `(unique, 0x10000b72, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x7891e4` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7891e4` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7891e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000908, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7891e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b72, 8)` | Type cast without changing bit representation |
| 84 | `0x7891e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x7891e8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7891e8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7891e8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7891e8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7891e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7891e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7891e8` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7891e8` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7891f0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 94 | `0x7891f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x7891f0` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7891f0` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(unique, 0x1000033b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7891f0` | **PTRSUB** | `(unique, 0x10000aea, 8)` | `(unique, 0x10000918, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7891f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000aea, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7891fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 100 | `0x7891fc` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7891fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000029b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x789200` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000930, 8)` | Load value from memory address |
| 103 | `0x789200` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x789200` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x789204` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x789204` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x78920c` | **SUBPIECE** | `(stack, 0xfffffffffffffea0, 4)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x78920c` | **SUBPIECE** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x10000b32, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x78920c` | **INT_RIGHT** | `(unique, 0x10000b32, 8)` | `(unique, 0x10000b7a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x78920c` | **CAST** | `(unique, 0x10000b7a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 111 | `0x789210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b82, 8)` | Load value from memory address |
| 112 | `0x789210` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x789210` | **CAST** | `(unique, 0x10000b82, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 114 | `0x789214` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 115 | `0x78921c` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 116 | `0x78921c` | **CBRANCH** | `` | `(ram, 0x789220, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 117 | `0x78921c` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x78921c` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(stack, 0xfffffffffffffea0, 4)` | Test whether floating-point value is NaN |
| 119 | `0x78921c` | **CBRANCH** | `` | `(ram, 0x789220, 1), (unique, 0x1000028d, 1)` | Conditional branch based on boolean condition |
| 120 | `0x78921c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 121 | `0x78921c` | **BOOL_NEGATE** | `(unique, 0x1000028d, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 122 | `0x789220` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x789224` | **CBRANCH** | `` | `(ram, 0x789250, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 124 | `0x78922c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 125 | `0x789230` | **CBRANCH** | `` | `(ram, 0x789250, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 126 | `0x789234` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x1fd, 2)` | Integer equality comparison (==) |
| 127 | `0x789238` | **CBRANCH** | `` | `(ram, 0x789300, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x78923c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x1fe, 2)` | Integer equality comparison (==) |
| 129 | `0x789240` | **CBRANCH** | `` | `(ram, 0x78930c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x789248` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xda26a4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x78924c` | **BRANCH** | `` | `(ram, 0x789314, 1)` | Unconditional jump to target address |
| 132 | `0x789258` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x18, 4)` | Direct function call |
| 133 | `0x789258` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(unique, 0x10000b6a, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x789258` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x48f00, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x789258` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x789258` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x789258` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x789258` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x789258` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x789258` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x789258` | **COPY** | `(unique, 0x10000b6a, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 142 | `0x789264` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 143 | `0x789264` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x789264` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x789264` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x789264` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x789264` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x789264` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x789264` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x789264` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x789268` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 152 | `0x78926c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x789274` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x24100, 8)` | Direct function call |
| 154 | `0x789274` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x789274` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x789274` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x789274` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x789274` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x789274` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x789274` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x789274` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x789280` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x78928c` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xda26d0, 4)` | Direct copy/assignment of a value |
| 164 | `0x789290` | **SUBPIECE** | `(ram, 0xda26c8, 4)` | `(ram, 0xda26c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x789290` | **SUBPIECE** | `(ram, 0xda26cc, 4)` | `(ram, 0xda26c8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x789290` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 167 | `0x789290` | **COPY** | `(register, 0x4040, 4)` | `(ram, 0xda26c8, 4)` | Direct copy/assignment of a value |
| 168 | `0x789290` | **COPY** | `(register, 0x4044, 4)` | `(ram, 0xda26cc, 4)` | Direct copy/assignment of a value |
| 169 | `0x78929c` | **CALL** | `` | `(ram, 0x320c40, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 170 | `0x78929c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(register, 0x4040, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x78929c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x48f00, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x78929c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x78929c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x78929c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x78929c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x78929c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x78929c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x78929c` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x78929c` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7892a0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7892a8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x10000b8a, 8)` | Direct function call |
| 182 | `0x7892a8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 183 | `0x7892a8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7892a8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7892a8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7892a8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7892a8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7892a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7892a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7892a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7892a8` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7892a8` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7892a8` | **CAST** | `(unique, 0x10000b8a, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 194 | `0x7892b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7892b4` | **SUBPIECE** | `(stack, 0xfffffffffffffe90, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x7892bc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31f960, 8), (unique, 0x10000b92, 8), (unique, 0x23700, 8)` | Direct function call |
| 197 | `0x7892bc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x7892bc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x7892bc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x7892bc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7892bc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(register, 0x5040, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7892bc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7892bc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7892bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7892bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7892bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7892bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7892bc` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7892bc` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7892bc` | **CAST** | `(unique, 0x10000b92, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 211 | `0x7892c0` | **SUBPIECE** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x7892c4` | **SUBPIECE** | `(stack, 0xfffffffffffffe90, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 213 | `0x7892c8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7892d0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffea0, 4)` | Floating-point addition |
| 215 | `0x7892d4` | **SUBPIECE** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x7892dc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffea4, 4)` | Floating-point addition |
| 217 | `0x7892e0` | **PIECE** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4)` | Concatenate two values into a larger one |
| 218 | `0x7892e0` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 219 | `0x7892e0` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 220 | `0x7892e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffea8, 4)` | Floating-point addition |
| 221 | `0x7892f0` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 222 | `0x7892f0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7892f0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(register, 0x5040, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7892f0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7892f0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(register, 0x5000, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7892f0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7892f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7892f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7892f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7892f0` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7892f0` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7892f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 233 | `0x7892f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9a5, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7892f8` | **INT_NOTEQUAL** | `(unique, 0x100008b3, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 235 | `0x7892f8` | **CBRANCH** | `` | `(ram, 0x78932c, 1), (unique, 0x100008b3, 1)` | Conditional branch based on boolean condition |
| 236 | `0x7892f8` | **MULTIEQUAL** | `(unique, 0x100008b4, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7892f8` | **MULTIEQUAL** | `(unique, 0x100008bc, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7892f8` | **MULTIEQUAL** | `(unique, 0x100008c0, 8)` | `(stack, 0xfffffffffffffea0, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7892f8` | **MULTIEQUAL** | `(unique, 0x100008c8, 4)` | `(stack, 0xfffffffffffffea8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7892f8` | **MULTIEQUAL** | `(unique, 0x100008cc, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7892f8` | **MULTIEQUAL** | `(unique, 0x100008d4, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7892f8` | **MULTIEQUAL** | `(unique, 0x100008d8, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7892f8` | **MULTIEQUAL** | `(unique, 0x100008e0, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7892f8` | **MULTIEQUAL** | `(unique, 0x100008e4, 8)` | `(ram, 0xda26c8, 8), (ram, 0xda26c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7892f8` | **MULTIEQUAL** | `(unique, 0x100008ec, 4)` | `(ram, 0xda26d0, 4), (ram, 0xda26d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7892f8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x789304` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xda26b0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x789308` | **BRANCH** | `` | `(ram, 0x789314, 1)` | Unconditional jump to target address |
| 249 | `0x789310` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xda2698, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x789314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x789314` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x789314` | **PTRSUB** | `(unique, 0x10000938, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x789314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000938, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x789318` | **PTRSUB** | `(unique, 0x10000b3a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x789318` | **PTRSUB** | `(unique, 0x10000b42, 8)` | `(unique, 0x10000b3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x789318` | **PTRSUB** | `(unique, 0x10000b4a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x789318` | **PTRSUB** | `(unique, 0x10000b52, 8)` | `(unique, 0x10000b4a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x789318` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 259 | `0x789318` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b42, 8)` | Load value from memory address |
| 260 | `0x789318` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b52, 8)` | Load value from memory address |
| 261 | `0x789324` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 262 | `0x789324` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9a5, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x78932c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x789330` | **PTRSUB** | `(unique, 0x10000b9a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x789330` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b9a, 8)` | Type cast without changing bit representation |
| 266 | `0x789334` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 267 | `0x789334` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x789334` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 269 | `0x789334` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x789334` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(unique, 0x100008b4, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x789334` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x100008bc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x789334` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(unique, 0x100008c0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x789334` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x100008c8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x789334` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(unique, 0x100008cc, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x789334` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100008d4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x789334` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100008d8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x789334` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100008e0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x789334` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(unique, 0x100008e4, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x789334` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(unique, 0x100008ec, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x78934c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x18, 4)` | Direct function call |
| 281 | `0x78934c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x78934c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x78934c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x78934c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x78934c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x78934c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x78934c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x78934c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x78934c` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x78934c` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x789358` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 292 | `0x789358` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x789358` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x789358` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x789358` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x789358` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x789358` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x789358` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x789358` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x789358` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x789358` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x78935c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 303 | `0x789360` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x789368` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x24100, 8)` | Direct function call |
| 305 | `0x789368` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x789368` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x789368` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x789368` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x789368` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x789368` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x789368` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x789368` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x789368` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x789368` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x78936c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8)` | Load value from memory address |
| 316 | `0x78936c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 317 | `0x78936c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x78936c` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x78936c` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x78936c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x789370` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 322 | `0x789370` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x789370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x78937c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 325 | `0x789380` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 326 | `0x789384` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 327 | `0x789388` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point addition |
| 328 | `0x78938c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point addition |
| 329 | `0x789390` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point addition |
| 330 | `0x789394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 331 | `0x789394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 332 | `0x789394` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x789394` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x789394` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x789394` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x789394` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x789394` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x789394` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x789394` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x789398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 341 | `0x789398` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x789398` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x789398` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x789398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x78939c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x19, 4)` | Direct function call |
| 346 | `0x78939c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x78939c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x78939c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x78939c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x78939c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x78939c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x78939c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x78939c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x78939c` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x78939c` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7893a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 357 | `0x7893a8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7893a8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7893a8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7893a8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7893a8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7893a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7893a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7893a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7893a8` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7893a8` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7893ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 368 | `0x7893b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x7893b8` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x24100, 8)` | Direct function call |
| 370 | `0x7893b8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7893b8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7893b8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7893b8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7893b8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7893b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7893b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7893b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7893b8` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7893b8` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7893bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041b, 8)` | Load value from memory address |
| 381 | `0x7893bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 382 | `0x7893bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7893bc` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7893bc` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7893bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000423, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x7893c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 387 | `0x7893c0` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7893c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000433, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x7893cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 390 | `0x7893d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 391 | `0x7893d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 392 | `0x7893d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 393 | `0x7893d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 394 | `0x7893d8` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7893d8` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7893d8` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7893d8` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7893d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7893d8` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7893d8` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7893d8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000453, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7893dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 403 | `0x7893dc` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7893dc` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7893dc` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7893dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000463, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7893e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x1a, 4)` | Direct function call |
| 408 | `0x7893e0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7893e0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7893e0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7893e0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7893e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7893e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7893e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7893e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7893e0` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7893e0` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7893ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 419 | `0x7893ec` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7893ec` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7893ec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7893ec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7893ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7893ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7893ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7893ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7893ec` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7893ec` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7893f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 430 | `0x7893f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x7893fc` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x24100, 8)` | Direct function call |
| 432 | `0x7893fc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7893fc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7893fc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7893fc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7893fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7893fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7893fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7893fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7893fc` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7893fc` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x789400` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000483, 8)` | Load value from memory address |
| 443 | `0x789400` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 444 | `0x789400` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x789400` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x789400` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x789400` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000048b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x789404` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 449 | `0x789404` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x789404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000049b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x789410` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 452 | `0x789414` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 453 | `0x789418` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 454 | `0x78941c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 455 | `0x78941c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 456 | `0x78941c` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x78941c` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x78941c` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x78941c` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x78941c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x78941c` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x78941c` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x78941c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x789420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 465 | `0x789420` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x789420` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x789420` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x789420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x789424` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x17, 4)` | Direct function call |
| 470 | `0x789424` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x789424` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x789424` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x789424` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x789424` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x789424` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x789424` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x789424` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x789424` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x789424` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x789430` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 481 | `0x789430` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x789430` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x789430` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x789430` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x789430` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x789430` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x789430` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x789430` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x789430` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x789430` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x789434` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 492 | `0x789438` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x789440` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x24100, 8)` | Direct function call |
| 494 | `0x789440` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x789440` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x789440` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x789440` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x789440` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x789440` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x789440` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x789440` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x789440` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x789440` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x78944c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004eb, 8)` | Load value from memory address |
| 505 | `0x78944c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 506 | `0x78944c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x78944c` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x78944c` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x78944c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x789450` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 511 | `0x789450` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x789450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000503, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x78945c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3f2ac083, 4)` | Floating-point multiplication |
| 514 | `0x78945c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 515 | `0x789460` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f2ac083, 4)` | Floating-point multiplication |
| 516 | `0x789460` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 517 | `0x789464` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x3f2ac083, 4)` | Floating-point multiplication |
| 518 | `0x789464` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 519 | `0x789468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051b, 8), (register, 0x5020, 4)` | Store value to memory address |
| 520 | `0x789468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 521 | `0x789468` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x789468` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x789468` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x789468` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x789468` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x789468` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x789468` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x789468` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000523, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x78946c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 530 | `0x78946c` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x78946c` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x78946c` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x78946c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000533, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x789470` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x16, 4)` | Direct function call |
| 535 | `0x789470` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x789470` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x789470` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x789470` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x789470` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x789470` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x789470` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x789470` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x789470` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x789470` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x78947c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 546 | `0x78947c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x78947c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x78947c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x78947c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x78947c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x78947c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x78947c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x78947c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x78947c` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x78947c` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x789480` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 557 | `0x789484` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x78948c` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x24100, 8)` | Direct function call |
| 559 | `0x78948c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x78948c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x78948c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x78948c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x78948c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x78948c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x78948c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x78948c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x78948c` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x78948c` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x789498` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000553, 8)` | Load value from memory address |
| 570 | `0x789498` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 571 | `0x789498` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x789498` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x789498` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x789498` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000055b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x78949c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 576 | `0x78949c` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x78949c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000056b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x7894a4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5100, 4), (const, 0x3eaa7efa, 4)` | Floating-point multiplication |
| 579 | `0x7894a8` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0x3eaa7efa, 4)` | Floating-point multiplication |
| 580 | `0x7894ac` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5140, 4), (const, 0x3eaa7efa, 4)` | Floating-point multiplication |
| 581 | `0x7894b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 582 | `0x7894b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point addition |
| 583 | `0x7894b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point addition |
| 584 | `0x7894bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000583, 8), (register, 0x5000, 4)` | Store value to memory address |
| 585 | `0x7894bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 586 | `0x7894bc` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7894bc` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7894bc` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7894bc` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7894bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x7894bc` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x7894bc` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x7894bc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000058b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x7894c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 595 | `0x7894c0` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7894c0` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7894c0` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x7894c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000059b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x7894c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 600 | `0x7894c4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7894c4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7894c4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7894c4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7894c4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7894c4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7894c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7894c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7894c4` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7894c4` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7894c8` | **CBRANCH** | `` | `(ram, 0x789510, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 611 | `0x7894d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x12d, 4)` | Direct function call |
| 612 | `0x7894d4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7894d4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7894d4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7894d4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7894d4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7894d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7894d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7894d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7894d4` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7894d4` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7894e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 623 | `0x7894e0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7894e0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7894e0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7894e0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7894e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7894e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7894e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7894e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7894e0` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7894e0` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7894e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 634 | `0x7894e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x7894f0` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x24100, 8)` | Direct function call |
| 636 | `0x7894f0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7894f0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7894f0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7894f0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7894f0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7894f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7894f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7894f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7894f0` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7894f0` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7894f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005bb, 8)` | Load value from memory address |
| 647 | `0x7894f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 648 | `0x7894f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x7894f4` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x7894f4` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x7894f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x7894f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 653 | `0x7894f8` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x7894f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x7894fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 656 | `0x789500` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 657 | `0x789504` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point addition |
| 658 | `0x789508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005eb, 8), (register, 0x5000, 4)` | Store value to memory address |
| 659 | `0x789508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 660 | `0x789508` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x789508` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x789508` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x789508` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x789508` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x789508` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x789508` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x789508` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x78950c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 669 | `0x78950c` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x78950c` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x78950c` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x78950c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000603, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x789510` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 674 | `0x789510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(unique, 0x100008b4, 8), (stack, 0xfffffffffffffe90, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x789510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x100008bc, 4), (stack, 0xfffffffffffffe98, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x789510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(unique, 0x100008c0, 8), (stack, 0xfffffffffffffea0, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x789510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x100008c8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x789510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(unique, 0x100008cc, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x789510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100008d4, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x789510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100008d8, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x789510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100008e0, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x789510` | **MULTIEQUAL** | `(ram, 0xda26c8, 8)` | `(unique, 0x100008e4, 8), (ram, 0xda26c8, 8), (ram, 0xda26c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x789510` | **MULTIEQUAL** | `(ram, 0xda26d0, 4)` | `(unique, 0x100008ec, 4), (ram, 0xda26d0, 4), (ram, 0xda26d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x789510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9a4, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x789514` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 686 | `0x789514` | **CBRANCH** | `` | `(ram, 0x789704, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 687 | `0x789518` | **SUBPIECE** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 688 | `0x78951c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x789520` | **PTRSUB** | `(unique, 0x10000ba2, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x789520` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ba2, 8)` | Type cast without changing bit representation |
| 691 | `0x789524` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Floating-point negation (unary minus) |
| 692 | `0x789528` | **SUBPIECE** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 693 | `0x789528` | **PIECE** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4)` | Concatenate two values into a larger one |
| 694 | `0x789528` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 695 | `0x78952c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 696 | `0x78952c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 697 | `0x78952c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 698 | `0x78952c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 699 | `0x78952c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x78952c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x78952c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x78952c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x78952c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x78952c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x78952c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x78952c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x78952c` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x78952c` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x789544` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x22, 4)` | Direct function call |
| 710 | `0x789544` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x789544` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x789544` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x789544` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x789544` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x789544` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x789544` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x789544` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x789544` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x789544` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x789550` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 721 | `0x789550` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x789550` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x789550` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x789550` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x789550` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x789550` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x789550` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x789550` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x789550` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x789550` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x789554` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 732 | `0x789558` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 733 | `0x789560` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x24100, 8)` | Direct function call |
| 734 | `0x789560` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x789560` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x789560` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x789560` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x789560` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x789560` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x789560` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x789560` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x789560` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x789560` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x789564` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000063b, 8)` | Load value from memory address |
| 745 | `0x789564` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 746 | `0x789564` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x789564` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x789564` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x789564` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000643, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x789568` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 751 | `0x789568` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x789568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000653, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x789574` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 754 | `0x789578` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 755 | `0x78957c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 756 | `0x789580` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point addition |
| 757 | `0x789584` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point addition |
| 758 | `0x789588` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point addition |
| 759 | `0x78958c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 760 | `0x78958c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 761 | `0x78958c` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x78958c` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x78958c` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x78958c` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x78958c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x78958c` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x78958c` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x78958c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000673, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x789590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 770 | `0x789590` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x789590` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x789590` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x789590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000683, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x789594` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x23, 4)` | Direct function call |
| 775 | `0x789594` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x789594` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x789594` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x789594` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x789594` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x789594` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x789594` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x789594` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x789594` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x789594` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7895a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 786 | `0x7895a0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7895a0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7895a0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7895a0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7895a0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7895a0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7895a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7895a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7895a0` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7895a0` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7895a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 797 | `0x7895a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 798 | `0x7895b0` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x24100, 8)` | Direct function call |
| 799 | `0x7895b0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7895b0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7895b0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7895b0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7895b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7895b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7895b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7895b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7895b0` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7895b0` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7895b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a3, 8)` | Load value from memory address |
| 810 | `0x7895b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 811 | `0x7895b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x7895b4` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x7895b4` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x7895b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x7895b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 816 | `0x7895b8` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x7895b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x7895c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 819 | `0x7895c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 820 | `0x7895cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 821 | `0x7895d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 822 | `0x7895d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 823 | `0x7895d0` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7895d0` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7895d0` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7895d0` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7895d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x7895d0` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x7895d0` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x7895d0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100006db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x7895d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 832 | `0x7895d4` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7895d4` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7895d4` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x7895d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x7895d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x24, 4)` | Direct function call |
| 837 | `0x7895d8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7895d8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7895d8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7895d8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7895d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7895d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7895d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7895d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7895d8` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7895d8` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7895e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 848 | `0x7895e4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7895e4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7895e4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7895e4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7895e4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7895e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7895e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7895e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7895e4` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7895e4` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7895e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 859 | `0x7895ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 860 | `0x7895f4` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x24100, 8)` | Direct function call |
| 861 | `0x7895f4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7895f4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7895f4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7895f4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7895f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7895f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7895f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7895f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7895f4` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7895f4` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7895f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070b, 8)` | Load value from memory address |
| 872 | `0x7895f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 873 | `0x7895f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x7895f8` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x7895f8` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x7895f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000713, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x7895fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 878 | `0x7895fc` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x7895fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000723, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x789608` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 881 | `0x78960c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 882 | `0x789610` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 883 | `0x789614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 884 | `0x789614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 885 | `0x789614` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x789614` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x789614` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x789614` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x789614` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x789614` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x789614` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x789614` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000743, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x789618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 894 | `0x789618` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x789618` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x789618` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x789618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000753, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x78961c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x21, 4)` | Direct function call |
| 899 | `0x78961c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x78961c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x78961c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x78961c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x78961c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x78961c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x78961c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x78961c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x78961c` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x78961c` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x789628` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 910 | `0x789628` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x789628` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x789628` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x789628` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x789628` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x789628` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x789628` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x789628` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x789628` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x789628` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x78962c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 921 | `0x789630` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 922 | `0x789638` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x24100, 8)` | Direct function call |
| 923 | `0x789638` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x789638` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x789638` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x789638` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x789638` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x789638` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x789638` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x789638` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x789638` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x789638` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x78963c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000773, 8)` | Load value from memory address |
| 934 | `0x78963c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 935 | `0x78963c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x78963c` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x78963c` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x78963c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000077b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x789640` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 940 | `0x789640` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x789640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000078b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x78964c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 943 | `0x78964c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 944 | `0x789650` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 945 | `0x789650` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 946 | `0x789654` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 947 | `0x789654` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 948 | `0x78965c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 949 | `0x78965c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 950 | `0x78965c` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x78965c` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x78965c` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x78965c` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x78965c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x78965c` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x78965c` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x78965c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100007ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x789660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 959 | `0x789660` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x789660` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x789660` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x789660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x789664` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x20, 4)` | Direct function call |
| 964 | `0x789664` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x789664` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x789664` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x789664` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x789664` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x789664` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x789664` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x789664` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x789664` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x789664` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x789670` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 975 | `0x789670` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x789670` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x789670` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x789670` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x789670` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x789670` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x789670` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x789670` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x789670` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x789670` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x789674` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 986 | `0x789678` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 987 | `0x789680` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x24100, 8)` | Direct function call |
| 988 | `0x789680` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x789680` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x789680` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x789680` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x789680` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x789680` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x789680` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x789680` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x789680` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x789680` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x78968c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100007db, 8)` | Load value from memory address |
| 999 | `0x78968c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1000 | `0x78968c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x78968c` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x78968c` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x78968c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x789690` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1005 | `0x789690` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x789690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x789698` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5100, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 1008 | `0x78969c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 1009 | `0x7896a0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5140, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 1010 | `0x7896a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1011 | `0x7896a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1012 | `0x7896ac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1013 | `0x7896b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1014 | `0x7896b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1015 | `0x7896b0` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x7896b0` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x7896b0` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7896b0` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7896b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x7896b0` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x7896b0` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x7896b0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000813, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x7896b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1024 | `0x7896b4` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7896b4` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7896b4` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x7896b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000823, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x7896b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1029 | `0x7896b8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7896b8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7896b8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7896b8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7896b8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7896b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7896b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7896b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7896b8` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7896b8` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7896bc` | **CBRANCH** | `` | `(ram, 0x789704, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1040 | `0x7896c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x12e, 4)` | Direct function call |
| 1041 | `0x7896c8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7896c8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7896c8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7896c8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7896c8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7896c8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7896c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7896c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7896c8` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7896c8` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7896d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 1052 | `0x7896d4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7896d4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7896d4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7896d4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7896d4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7896d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7896d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7896d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7896d4` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7896d4` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7896d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1063 | `0x7896dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1064 | `0x7896e4` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x24100, 8)` | Direct function call |
| 1065 | `0x7896e4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7896e4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7896e4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7896e4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7896e4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7896e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7896e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7896e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7896e4` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7896e4` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7896e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000843, 8)` | Load value from memory address |
| 1076 | `0x7896e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1077 | `0x7896e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x7896e8` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x7896e8` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x7896e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000084b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x7896ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1082 | `0x7896ec` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x7896ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000085b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x7896f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1085 | `0x7896f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1086 | `0x7896f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1087 | `0x7896fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000873, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1088 | `0x7896fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1089 | `0x7896fc` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7896fc` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7896fc` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7896fc` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7896fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x7896fc` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x7896fc` | **PTRSUB** | `(unique, 0x1000087b, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x7896fc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000087b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x789700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1098 | `0x789700` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x789700` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x789700` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x789700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000088b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x789704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b5a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1103 | `0x789704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x789704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x789704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x789704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x789704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x789704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x789704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x789704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x789704` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x789704` | **MULTIEQUAL** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (ram, 0xda26c8, 8), (ram, 0xda26c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x789704` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x789704` | **MULTIEQUAL** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (ram, 0xda26d0, 4), (ram, 0xda26d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x789704` | **PTRSUB** | `(unique, 0x10000b5a, 8)` | `(register, 0x4000, 8), (const, 0x9a4, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x789704` | **PTRSUB** | `(unique, 0x10000b62, 8)` | `(register, 0x4000, 8), (const, 0x9a5, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x789704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b62, 8), (const, 0x0, 1)` | Store value to memory address |
| 1118 | `0x789708` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x789708` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x789708` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x789708` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x789708` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x789708` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x789708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x789708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x789708` | **MULTIEQUAL** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (ram, 0xda26c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x789708` | **MULTIEQUAL** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (ram, 0xda26d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x789708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x78970c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 1130 | `0x78970c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x78970c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x78970c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x78970c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x78970c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x78970c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x78970c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x78970c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x78970c` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x78970c` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x789710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x789714` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 1142 | `0x789714` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x789714` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x789714` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x789714` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x789714` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x789714` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x789714` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x789714` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x789714` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x789714` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x789718` | **MULTIEQUAL** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (ram, 0xda26c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x789718` | **MULTIEQUAL** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (ram, 0xda26d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x789734` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1155 | `0x789734` | **COPY** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8)` | Direct copy/assignment of a value |
| 1156 | `0x789734` | **COPY** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (register, 0x5120, 4) | ? | — | 339 | 594 | 255 |
| fVar12 | (register, 0x5120, 4) | ? | — | 779 | 1032 | 253 |
| fVar13 | (register, 0x5140, 4) | ? | — | 344 | 599 | 255 |
| fVar13 | (register, 0x5140, 4) | ? | — | 784 | 1037 | 253 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 1250 | 4818 | 3568 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 1266 | 4820 | 3554 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 282 | 1457 | 1175 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 724 | 1461 | 737 |
| local_158 | (unique, 0x48f00, 4) | ? | — | 158 | 5018 | 4860 |
| local_158 | (unique, 0x48f00, 4) | ? | — | 254 | 6381 | 6127 |
| local_158 | (unique, 0x100008c8, 4) | ? | — | 5025 | 6381 | 1356 |
| local_158 | (register, 0x5000, 4) | ? | — | 1306 | 5024 | 3718 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5070 | 5070 | 0 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5018 | 5019 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5019 | 5020 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5020 | 5021 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5021 | 5022 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5022 | 5023 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1306 | 5023 | 3717 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5024 | 6381 | 1357 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5025 | 5026 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5026 | 5027 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5027 | 5028 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5028 | 5029 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5029 | 5030 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5030 | 5031 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5031 | 5032 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5032 | 5033 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5033 | 5034 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5034 | 5035 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5035 | 5036 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5036 | 5037 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5037 | 5038 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5038 | 5039 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5039 | 5040 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5040 | 5041 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5041 | 5068 | 27 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5042 | 5043 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5043 | 5044 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5044 | 5068 | 24 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5045 | 5069 | 24 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5045 | 5046 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5046 | 5047 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5047 | 5048 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5048 | 5049 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5049 | 5050 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5050 | 5051 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5051 | 5052 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5052 | 5053 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5053 | 5054 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5054 | 5055 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5055 | 5056 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5056 | 5057 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5057 | 5058 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5058 | 5059 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5059 | 5060 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5060 | 5061 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5061 | 5069 | 8 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5062 | 5063 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5063 | 5064 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5064 | 5069 | 5 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5069 | 5070 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5065 | 5070 | 5 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5065 | 5066 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5066 | 5066 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 626 | 6200 | 5574 |
| hierarchy | (register, 0x4000, 8) | ? | — | 126 | 1216 | 1090 |
| this | (register, 0x4000, 8) | ? | — | 6185 | 6480 | 295 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 313 | 6226 | 5913 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 387 | 6239 | 5852 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 446 | 6252 | 5806 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 505 | 6265 | 5760 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 562 | 6278 | 5716 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 651 | 6291 | 5640 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 753 | 6307 | 5554 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 827 | 6320 | 5493 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 886 | 6333 | 5447 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 945 | 6346 | 5401 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 1000 | 6359 | 5359 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 1089 | 6372 | 5283 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 1216 | 6205 | 4989 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 301 | 6215 | 5914 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 375 | 6228 | 5853 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 434 | 6241 | 5807 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 493 | 6254 | 5761 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 550 | 6267 | 5717 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 639 | 6280 | 5641 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 741 | 6296 | 5555 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 815 | 6309 | 5494 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 874 | 6322 | 5448 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 933 | 6335 | 5402 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 988 | 6348 | 5360 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 1077 | 6361 | 5284 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 2521 | 6473 | 3952 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 251 | 2521 | 2270 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1202 | 2521 | 1319 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1205 | 2521 | 1316 |
| p_Var7 | (register, 0x4050, 8) | ? | — | 142 | 6484 | 6342 |
| fVar8 | (register, 0x5000, 4) | ? | — | 315 | 349 | 34 |
| fVar8 | (register, 0x5000, 4) | ? | — | 755 | 789 | 34 |
| fVar9 | (register, 0x5020, 4) | ? | — | 321 | 354 | 33 |
| fVar9 | (register, 0x5020, 4) | ? | — | 761 | 794 | 33 |
| fVar10 | (register, 0x5040, 4) | ? | — | 327 | 359 | 32 |
| fVar10 | (register, 0x5040, 4) | ? | — | 767 | 799 | 32 |
| fVar11 | (register, 0x5100, 4) | ? | — | 334 | 589 | 255 |
| fVar11 | (register, 0x5100, 4) | ? | — | 774 | 1027 | 253 |
| CStack_150 | (unique, 0x100008cc, 8) | ? | — | 5085 | 6382 | 1297 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 56 | 5128 | 5072 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5072 | 5073 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5073 | 5074 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5074 | 5075 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5075 | 5076 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5076 | 5077 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5077 | 6382 | 1305 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5078 | 5079 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5079 | 5080 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5080 | 5081 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5081 | 5082 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5082 | 5083 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5083 | 5084 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5084 | 6382 | 1298 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5085 | 5086 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5086 | 5087 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5087 | 5088 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5088 | 5089 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5089 | 5090 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5090 | 5091 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5091 | 5092 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5092 | 5093 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5093 | 5094 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5094 | 5095 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5095 | 5096 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5096 | 5097 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5097 | 5098 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5098 | 5099 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5099 | 5100 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5100 | 5101 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5101 | 5129 | 28 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5102 | 5103 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5103 | 5104 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5104 | 5129 | 25 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5105 | 5129 | 24 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5105 | 5106 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5106 | 5107 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5107 | 5108 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5108 | 5109 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5109 | 5110 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5110 | 5111 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5111 | 5112 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5112 | 5113 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5113 | 5114 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5114 | 5115 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5115 | 5116 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5116 | 5117 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5117 | 5118 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5118 | 5119 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5119 | 5120 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5120 | 5121 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5121 | 5127 | 6 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5122 | 5123 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5123 | 5124 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5124 | 5127 | 3 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5127 | 5128 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5125 | 5128 | 3 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5125 | 5126 | 1 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5126 | 5126 | 0 |
| CStack_100 | (unique, 0x100008d8, 8) | ? | — | 5205 | 6384 | 1179 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 50 | 5248 | 5198 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5192 | 5193 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5193 | 5194 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5194 | 5195 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5195 | 5196 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5196 | 5197 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5197 | 6384 | 1187 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5198 | 5199 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5199 | 5200 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5200 | 5201 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5201 | 5202 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5202 | 5203 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5203 | 5204 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5204 | 6384 | 1180 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5205 | 5206 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5206 | 5207 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5207 | 5208 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5208 | 5209 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5209 | 5210 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5210 | 5211 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5211 | 5212 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5212 | 5213 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5213 | 5214 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5214 | 5215 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5215 | 5216 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5216 | 5217 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5217 | 5218 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5218 | 5219 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5219 | 5220 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5220 | 5221 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5221 | 5249 | 28 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5222 | 5223 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5223 | 5224 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5224 | 5249 | 25 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5225 | 5249 | 24 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5225 | 5226 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5226 | 5227 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5227 | 5228 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5228 | 5229 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5229 | 5230 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5230 | 5231 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5231 | 5232 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5232 | 5233 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5233 | 5234 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5234 | 5235 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5235 | 5236 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5236 | 5237 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5237 | 5238 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5238 | 5239 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5239 | 5240 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5240 | 5241 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5241 | 5247 | 6 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5242 | 5243 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5243 | 5244 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5244 | 5247 | 3 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5247 | 5248 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5245 | 5248 | 3 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5245 | 5246 | 1 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 5246 | 5246 | 0 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 1318 | 6388 | 5070 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 1316 | 6388 | 5072 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 263 | 6388 | 6125 |
| sVar2 | (unique, 0x4c100, 2) | ? | — | 129 | 242 | 113 |
| bVar3 | (register, 0x101, 1) | ? | — | 204 | 1839 | 1635 |
| bVar3 | (register, 0x101, 1) | ? | — | 183 | 1839 | 1656 |
| bVar3 | (register, 0x101, 1) | ? | — | 190 | 1839 | 1649 |
| bVar3 | (register, 0x101, 1) | ? | — | 198 | 1839 | 1641 |
| bVar3 | (register, 0x4000, 1) | ? | — | 626 | 631 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1064 | 1069 | 5 |
| RVar4 | (register, 0x4000, 4) | ? | — | 1212 | 1217 | 5 |
| RVar4 | (register, 0x4000, 4) | ? | — | 297 | 302 | 5 |
| RVar4 | (register, 0x4000, 4) | ? | — | 371 | 376 | 5 |
| RVar4 | (register, 0x4000, 4) | ? | — | 430 | 435 | 5 |
| RVar4 | (register, 0x4000, 4) | ? | — | 489 | 494 | 5 |
| RVar4 | (register, 0x4000, 4) | ? | — | 546 | 551 | 5 |
| RVar4 | (register, 0x4000, 4) | ? | — | 635 | 640 | 5 |
| RVar4 | (register, 0x4000, 4) | ? | — | 737 | 742 | 5 |
| RVar4 | (register, 0x4000, 4) | ? | — | 811 | 816 | 5 |
| RVar4 | (register, 0x4000, 4) | ? | — | 870 | 875 | 5 |
| RVar4 | (register, 0x4000, 4) | ? | — | 929 | 934 | 5 |
| RVar4 | (register, 0x4000, 4) | ? | — | 984 | 989 | 5 |
| RVar4 | (register, 0x4000, 4) | ? | — | 1073 | 1078 | 5 |
| local_160 | (unique, 0x100008c0, 8) | ? | — | 4965 | 6380 | 1415 |
| local_160 | (unique, 0x10000b6a, 8) | ? | — | 4958 | 6482 | 1524 |
| local_160 | (register, 0x4040, 8) | ? | — | 6380 | 6475 | 95 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 5010 | 5010 | 0 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4958 | 4959 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4959 | 4960 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4960 | 4961 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4961 | 4962 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4962 | 4963 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4942 | 4963 | 21 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4951 | 4964 | 13 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4964 | 6380 | 1416 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4965 | 4966 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4966 | 4967 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4967 | 4968 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4968 | 4969 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4969 | 4970 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4970 | 4971 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4971 | 4972 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4972 | 4973 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4973 | 4974 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4974 | 4975 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4975 | 4976 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4976 | 4977 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4977 | 4978 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4978 | 4979 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4979 | 4980 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4980 | 4981 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4981 | 5008 | 27 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4982 | 4983 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4983 | 4984 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4984 | 5008 | 24 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4943 | 5009 | 66 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4949 | 4985 | 36 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4985 | 4986 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4986 | 4987 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4987 | 4988 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4988 | 4989 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4989 | 4990 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4990 | 4991 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4991 | 4992 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4992 | 4993 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4993 | 4994 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4994 | 4995 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4995 | 4996 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4996 | 4997 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4997 | 4998 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4998 | 4999 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4999 | 5000 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 5000 | 5001 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 5001 | 5009 | 8 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 5002 | 5003 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 5003 | 5004 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 5004 | 5009 | 5 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 5009 | 5010 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 5005 | 5010 | 5 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 5005 | 5006 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 5006 | 5006 | 0 |
| local_170 | (unique, 0x100008b4, 8) | ? | — | 4834 | 6378 | 1544 |
| local_170 | (register, 0x4040, 8) | ? | — | 4830 | 6466 | 1636 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4821 | 4877 | 56 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4821 | 4822 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4822 | 4823 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4823 | 4824 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4824 | 4825 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4825 | 4826 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4826 | 6378 | 1552 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4830 | 4831 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4831 | 4831 | 0 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4818 | 4832 | 14 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4832 | 4832 | 0 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4820 | 4833 | 13 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4833 | 6378 | 1545 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4834 | 4835 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4835 | 4836 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4836 | 4837 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4837 | 4838 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4838 | 4839 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4839 | 4840 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4840 | 4841 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4841 | 4842 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4842 | 4843 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4843 | 4844 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4844 | 4845 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4845 | 4846 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4846 | 4847 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4847 | 4848 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4848 | 4849 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4849 | 4850 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4850 | 4878 | 28 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4851 | 4852 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4852 | 4853 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4853 | 4878 | 25 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4854 | 4878 | 24 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4854 | 4855 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4855 | 4856 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4856 | 4857 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4857 | 4858 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4858 | 4859 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4859 | 4860 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4860 | 4861 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4861 | 4862 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4862 | 4863 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4863 | 4864 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4864 | 4865 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4865 | 4866 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4866 | 4867 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4867 | 4868 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4868 | 4869 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4869 | 4870 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4870 | 4876 | 6 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4871 | 4872 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4872 | 4873 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4873 | 4876 | 3 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4876 | 4877 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4874 | 4877 | 3 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4874 | 4875 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4875 | 4875 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_158 | (unique, 0x100008c8, 4) | 0x7892f8 | INDIRECT@0x789334, MULTIEQUAL@0x789510 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x789510 | INDIRECT@0x78952c, MULTIEQUAL@0x789704 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x789704 | MULTIEQUAL@0x789708 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x789708 | INDIRECT@0x78970c |
| pCVar6 | (register, 0x4040, 8) | 0x789314 | PTRSUB@0x789314, PTRSUB@0x789318, PTRSUB@0x789318 |
| CStack_150 | (unique, 0x100008cc, 8) | 0x7892f8 | INDIRECT@0x789334, MULTIEQUAL@0x789510 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | 0x789510 | INDIRECT@0x78952c, MULTIEQUAL@0x789704 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | 0x789704 | MULTIEQUAL@0x789708 |
| CStack_150 | (stack, 0xfffffffffffffef0, 8) | 0x789708 | INDIRECT@0x78970c |
| CStack_100 | (unique, 0x100008d8, 8) | 0x7892f8 | INDIRECT@0x789334, MULTIEQUAL@0x789510 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | 0x789510 | INDIRECT@0x78952c, MULTIEQUAL@0x789704 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | 0x789704 | MULTIEQUAL@0x789708 |
| CStack_100 | (stack, 0xffffffffffffff40, 8) | 0x789708 | INDIRECT@0x78970c |
| uVar1 | (unique, 0x4a100, 1) | 0x7892f8 | INT_NOTEQUAL@0x7892f8 |
| bVar3 | (register, 0x101, 1) | 0x789220 | CBRANCH@0x789224 |
| local_160 | (unique, 0x100008c0, 8) | 0x7892f8 | INDIRECT@0x789334, MULTIEQUAL@0x789510 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x789510 | SUBPIECE@0x789518, SUBPIECE@0x789528, MULTIEQUAL@0x789704 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x789704 | MULTIEQUAL@0x789708 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x789708 | INDIRECT@0x78970c |
| local_170 | (unique, 0x100008b4, 8) | 0x7892f8 | INDIRECT@0x789334, MULTIEQUAL@0x789510 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x789510 | INDIRECT@0x78952c, MULTIEQUAL@0x789704 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x789704 | MULTIEQUAL@0x789708 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x789708 | INDIRECT@0x78970c |

### SSA Def-Use Graph

Nodes: 367 | Edges: 902

## Decompiler AST

Nodes: 2339 | Edges: 2338

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x789154 | — |
| block_1 | BlockNode | B1 | 0x789184 | — |
| block_2 | BlockNode | B2 | 0x78918c | — |
| block_3 | BlockNode | B3 | 0x7891a4 | — |
| block_4 | BlockNode | B4 | 0x78921c | — |
| block_5 | BlockNode | B5 | 0x78921c | — |
| block_6 | BlockNode | B6 | 0x789220 | — |
| block_7 | BlockNode | B7 | 0x789228 | — |
| block_8 | BlockNode | B8 | 0x789250 | — |
| block_9 | BlockNode | B9 | 0x789234 | — |
| block_10 | BlockNode | B10 | 0x789300 | — |
| block_11 | BlockNode | B11 | 0x78923c | — |
| block_12 | BlockNode | B12 | 0x78930c | — |
| block_13 | BlockNode | B13 | 0x789244 | — |
| block_14 | BlockNode | B14 | 0x789314 | — |
| block_15 | BlockNode | B15 | 0x7892f8 | — |
| block_16 | BlockNode | B16 | 0x78932c | — |
| block_17 | BlockNode | B17 | 0x7894cc | — |
| block_18 | BlockNode | B18 | 0x789510 | — |
| block_19 | BlockNode | B19 | 0x789518 | — |
| block_20 | BlockNode | B20 | 0x7896c0 | — |
| block_21 | BlockNode | B21 | 0x789704 | — |
| block_22 | BlockNode | B22 | 0x789708 | — |
| block_23 | BlockNode | B23 | 0x789718 | — |
| stmt_0 | StmtNode | assignment | 0x789154 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x789154 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_4 | StmtNode | load | 0x789178 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x789178 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x9a5, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x789180 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x789180 | 5 |
| expr_11 | ExprNode | None (ram, 0x78918c, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x789184 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x789184 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x9a4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x789188 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x789188 | 9 |
| expr_19 | ExprNode | None (ram, 0x789718, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x78918c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff40, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x789190 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x789194 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffef0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x789198 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffef8, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | load | 0x78919c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x78919c | 15 |
| expr_31 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x78919c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c3, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7891a0 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7891a0 | 18 |
| expr_37 | ExprNode | None (ram, 0x789708, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7891a4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7891a8 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_42 | StmtNode | call | 0x7891b0 | 21 |
| expr_43 | ExprNode | None (ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_44 | StmtNode | assignment | 0x7891b0 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x51, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7891b0 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x51, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7891b0 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x51, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7891b0 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x51, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7891b0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7891b0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x51, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7891b0 | 28 |
| expr_57 | ExprNode | (ram, 0xda26c8, 8) (ram, 0xda26c8, 8), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7891b0 | 29 |
| expr_59 | ExprNode | (ram, 0xda26d0, 4) (ram, 0xda26d0, 4), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | load | 0x7891b4 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7891b4 | 31 |
| expr_63 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7891b4 | 32 |
| expr_65 | ExprNode | (unique, 0x100008f8, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7891b4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000ad2, 8) (unique, 0x100008f8, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7891b4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000b12, 8) (unique, 0x10000ad2, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7891b4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b12, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7891b8 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_74 | StmtNode | call | 0x7891bc | 37 |
| expr_75 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7891bc | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x5c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7891bc | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x5c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7891bc | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x5c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7891bc | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x5c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7891bc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x5c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7891bc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x5c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7891bc | 44 |
| expr_89 | ExprNode | (ram, 0xda26c8, 8) (ram, 0xda26c8, 8), (const, 0x5c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7891bc | 45 |
| expr_91 | ExprNode | (ram, 0xda26d0, 4) (ram, 0xda26d0, 4), (const, 0x5c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7891c0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7891c4 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7891c8 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_98 | StmtNode | call | 0x7891cc | 49 |
| expr_99 | ExprNode | None (ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_100 | StmtNode | assignment | 0x7891cc | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x6d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7891cc | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x6d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7891cc | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x6d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7891cc | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x6d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7891cc | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x6d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7891cc | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x6d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7891cc | 56 |
| expr_113 | ExprNode | (ram, 0xda26c8, 8) (ram, 0xda26c8, 8), (const, 0x6d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7891cc | 57 |
| expr_115 | ExprNode | (ram, 0xda26d0, 4) (ram, 0xda26d0, 4), (const, 0x6d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7891d0 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7891d4 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_120 | StmtNode | call | 0x7891d8 | 60 |
| expr_121 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7891d8 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x77, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7891d8 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x77, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7891d8 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x77, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7891d8 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x77, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7891d8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x77, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7891d8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x77, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7891d8 | 67 |
| expr_135 | ExprNode | (ram, 0xda26c8, 8) (ram, 0xda26c8, 8), (const, 0x77, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7891d8 | 68 |
| expr_137 | ExprNode | (ram, 0xda26d0, 4) (ram, 0xda26d0, 4), (const, 0x77, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7891dc | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_140 | StmtNode | call | 0x7891e0 | 70 |
| expr_141 | ExprNode | None (ram, 0x320820, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7891e0 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x7a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7891e0 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x7a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7891e0 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x7a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7891e0 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x7a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7891e0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x7a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7891e0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x7a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7891e0 | 77 |
| expr_155 | ExprNode | (ram, 0xda26c8, 8) (ram, 0xda26c8, 8), (const, 0x7a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7891e0 | 78 |
| expr_157 | ExprNode | (ram, 0xda26d0, 4) (ram, 0xda26d0, 4), (const, 0x7a, 4) | — | — |
| stmt_158 | StmtNode | load | 0x7891e4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000b72, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7891e4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7891e4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000908, 8) (unique, 0x1000032b, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7891e4 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000908, 8), (const, 0x20, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7891e4 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b72, 8) | — | — |
| stmt_168 | StmtNode | call | 0x7891e8 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7891e8 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x7e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7891e8 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x7e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7891e8 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x7e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7891e8 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x7e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7891e8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x7e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7891e8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x7e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7891e8 | 91 |
| expr_183 | ExprNode | (ram, 0xda26c8, 8) (ram, 0xda26c8, 8), (const, 0x7e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7891e8 | 92 |
| expr_185 | ExprNode | (ram, 0xda26d0, 4) (ram, 0xda26d0, 4), (const, 0x7e, 4) | — | — |
| stmt_186 | StmtNode | load | 0x7891f0 | 93 |
| expr_187 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7891f0 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x7891f0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000033b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7891f0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000918, 8) (unique, 0x1000033b, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7891f0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000aea, 8) (unique, 0x10000918, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7891f0 | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000aea, 8), (const, 0x32, 8) | — | — |
| stmt_198 | StmtNode | load | 0x7891fc | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7891fc | 100 |
| expr_201 | ExprNode | (unique, 0x1000029b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7891fc | 101 |
| expr_203 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000029b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_204 | StmtNode | load | 0x789200 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000930, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x789200 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x789200 | 104 |
| expr_209 | ExprNode | (unique, 0x10000930, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x789204 | 105 |
| expr_211 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x789204 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x78920c | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffea0, 4) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x78920c | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffea4, 4) (unique, 0x10000b32, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x78920c | 109 |
| expr_219 | ExprNode | (unique, 0x10000b32, 8) (unique, 0x10000b7a, 8), (const, 0x20, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x78920c | 110 |
| expr_221 | ExprNode | (unique, 0x10000b7a, 8) (register, 0x4050, 8) | — | — |
| stmt_222 | StmtNode | load | 0x789210 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000b82, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x789210 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x789210 | 113 |
| expr_227 | ExprNode | (unique, 0x10000b82, 8) (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x789214 | 114 |
| expr_229 | ExprNode | (register, 0x101, 1) (stack, 0xfffffffffffffea4, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x78921c | 115 |
| expr_231 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x78921c | 116 |
| expr_233 | ExprNode | None (ram, 0x789220, 1), (register, 0x101, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x78921c | 117 |
| expr_235 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x78921c | 118 |
| expr_237 | ExprNode | (unique, 0x1b500, 1) (stack, 0xfffffffffffffea0, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x78921c | 119 |
| expr_239 | ExprNode | None (ram, 0x789220, 1), (unique, 0x1000028d, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x78921c | 120 |
| expr_241 | ExprNode | (register, 0x101, 1) (stack, 0xfffffffffffffea0, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x78921c | 121 |
| expr_243 | ExprNode | (unique, 0x1000028d, 1) (unique, 0x1b500, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x789220 | 122 |
| expr_245 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_246 | StmtNode | branch | 0x789224 | 123 |
| expr_247 | ExprNode | None (ram, 0x789250, 1), (register, 0x101, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x78922c | 124 |
| expr_249 | ExprNode | (register, 0x101, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x789230 | 125 |
| expr_251 | ExprNode | None (ram, 0x789250, 1), (register, 0x101, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x789234 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0x1fd, 2) | — | — |
| stmt_254 | StmtNode | branch | 0x789238 | 127 |
| expr_255 | ExprNode | None (ram, 0x789300, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x78923c | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0x1fe, 2) | — | — |
| stmt_258 | StmtNode | branch | 0x789240 | 129 |
| expr_259 | ExprNode | None (ram, 0x78930c, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x789248 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xda26a4, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x78924c | 131 |
| expr_263 | ExprNode | None (ram, 0x789314, 1) | — | — |
| stmt_264 | StmtNode | call | 0x789258 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x18... | — | — |
| stmt_266 | StmtNode | assignment | 0x789258 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffea0, 8) (unique, 0x10000b6a, 8), (const, 0x4bc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x789258 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffea8, 4) (unique, 0x48f00, 4), (const, 0x4bc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x789258 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x4bc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x789258 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x4bc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x789258 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4bc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x789258 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4bc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x789258 | 139 |
| expr_279 | ExprNode | (ram, 0xda26c8, 8) (ram, 0xda26c8, 8), (const, 0x4bc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x789258 | 140 |
| expr_281 | ExprNode | (ram, 0xda26d0, 4) (ram, 0xda26d0, 4), (const, 0x4bc, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x789258 | 141 |
| expr_283 | ExprNode | (unique, 0x10000b6a, 8) (register, 0x4050, 8) | — | — |
| stmt_284 | StmtNode | call | 0x789264 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x789264 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x4c0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x789264 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x4c0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x789264 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x4c0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x789264 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x4c0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x789264 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4c0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x789264 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4c0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x789264 | 149 |
| expr_299 | ExprNode | (ram, 0xda26c8, 8) (ram, 0xda26c8, 8), (const, 0x4c0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x789264 | 150 |
| expr_301 | ExprNode | (ram, 0xda26d0, 4) (ram, 0xda26d0, 4), (const, 0x4c0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x789268 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x78926c | 152 |
| expr_305 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_306 | StmtNode | call | 0x789274 | 153 |
| expr_307 | ExprNode | None (ram, 0x3205f0, 8), (unique, 0x24100, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x789274 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x4cc, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x789274 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x4cc, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x789274 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x4cc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x789274 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x4cc, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x789274 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4cc, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x789274 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4cc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x789274 | 160 |
| expr_321 | ExprNode | (ram, 0xda26c8, 8) (ram, 0xda26c8, 8), (const, 0x4cc, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x789274 | 161 |
| expr_323 | ExprNode | (ram, 0xda26d0, 4) (ram, 0xda26d0, 4), (const, 0x4cc, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x789280 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x78928c | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (ram, 0xda26d0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x789290 | 164 |
| expr_329 | ExprNode | (ram, 0xda26c8, 4) (ram, 0xda26c8, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x789290 | 165 |
| expr_331 | ExprNode | (ram, 0xda26cc, 4) (ram, 0xda26c8, 8), (const, 0x4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x789290 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x789290 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 4) (ram, 0xda26c8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x789290 | 168 |
| expr_337 | ExprNode | (register, 0x4044, 4) (ram, 0xda26cc, 4) | — | — |
| stmt_338 | StmtNode | call | 0x78929c | 169 |
| expr_339 | ExprNode | None (ram, 0x320c40, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (const,... | — | — |
| stmt_340 | StmtNode | assignment | 0x78929c | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffe90, 8) (register, 0x4040, 8), (const, 0x4de, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x78929c | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffe98, 4) (unique, 0x48f00, 4), (const, 0x4de, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x78929c | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x4de, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x78929c | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x4de, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x78929c | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x4de, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x78929c | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x4de, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x78929c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4de, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x78929c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4de, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x78929c | 178 |
| expr_357 | ExprNode | (ram, 0xda26c8, 8) (ram, 0xda26c8, 8), (const, 0x4de, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x78929c | 179 |
| expr_359 | ExprNode | (ram, 0xda26d0, 4) (ram, 0xda26d0, 4), (const, 0x4de, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7892a0 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_362 | StmtNode | call | 0x7892a8 | 181 |
| expr_363 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_364 | StmtNode | assignment | 0x7892a8 | 182 |
| expr_365 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7892a8 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x4e2, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7892a8 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x4e2, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7892a8 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x4e2, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7892a8 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x4e2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7892a8 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x4e2, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7892a8 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x4e2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7892a8 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4e2, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7892a8 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4e2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7892a8 | 191 |
| expr_383 | ExprNode | (ram, 0xda26c8, 8) (ram, 0xda26c8, 8), (const, 0x4e2, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7892a8 | 192 |
| expr_385 | ExprNode | (ram, 0xda26d0, 4) (ram, 0xda26d0, 4), (const, 0x4e2, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7892a8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000b8a, 8) (register, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7892b0 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7892b4 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffe90, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | call | 0x7892bc | 196 |
| expr_393 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31f960, 8), (unique, 0x10000b92, 8), (unique, 0x2... | — | — |
| stmt_394 | StmtNode | assignment | 0x7892bc | 197 |
| expr_395 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7892bc | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7892bc | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7892bc | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x4f2, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7892bc | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffe98, 4) (register, 0x5040, 4), (const, 0x4f2, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7892bc | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x4f2, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7892bc | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x4f2, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7892bc | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x4f2, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7892bc | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x4f2, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7892bc | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4f2, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7892bc | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4f2, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7892bc | 208 |
| expr_417 | ExprNode | (ram, 0xda26c8, 8) (ram, 0xda26c8, 8), (const, 0x4f2, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7892bc | 209 |
| expr_419 | ExprNode | (ram, 0xda26d0, 4) (ram, 0xda26d0, 4), (const, 0x4f2, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7892bc | 210 |
| expr_421 | ExprNode | (unique, 0x10000b92, 8) (register, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7892c0 | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7892c4 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffe90, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7892c8 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7892d0 | 214 |
| expr_429 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (stack, 0xfffffffffffffea0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7892d4 | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea0, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7892dc | 216 |
| expr_433 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (stack, 0xfffffffffffffea4, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7892e0 | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea4, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x7892e0 | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffea4, 4) (register, 0x5060, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7892e0 | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffea0, 4) (register, 0x5060, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7892e8 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (stack, 0xfffffffffffffea8, 4) | — | — |
| stmt_442 | StmtNode | call | 0x7892f0 | 221 |
| expr_443 | ExprNode | None (ram, 0x320820, 8), (register, 0x4000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7892f0 | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x522, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7892f0 | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffe98, 4) (register, 0x5040, 4), (const, 0x522, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7892f0 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x522, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7892f0 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffea8, 4) (register, 0x5000, 4), (const, 0x522, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7892f0 | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x522, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7892f0 | 227 |
| expr_455 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x522, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7892f0 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x522, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7892f0 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x522, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7892f0 | 230 |
| expr_461 | ExprNode | (ram, 0xda26c8, 8) (ram, 0xda26c8, 8), (const, 0x522, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7892f0 | 231 |
| expr_463 | ExprNode | (ram, 0xda26d0, 4) (ram, 0xda26d0, 4), (const, 0x522, 4) | — | — |
| stmt_464 | StmtNode | load | 0x7892f4 | 232 |
| expr_465 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7892f4 | 233 |
| expr_467 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x9a5, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7892f8 | 234 |
| expr_469 | ExprNode | (unique, 0x100008b3, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_470 | StmtNode | branch | 0x7892f8 | 235 |
| expr_471 | ExprNode | None (ram, 0x78932c, 1), (unique, 0x100008b3, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x7892f8 | 236 |
| expr_473 | ExprNode | (unique, 0x100008b4, 8) (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffff... | — | — |
| stmt_474 | StmtNode | assignment | 0x7892f8 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x789154 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 1 | 0x789154 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 2 | 0x789178 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x789178 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9a5, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9a5, 8) | inferred |
| 4 | 0x789180 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x789180 | if ((unique, 0x31300, 1)) goto (ram, 0x78918c, 1) |  | (ram, 0x78918c, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x789184 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x789184 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9a4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9a4, 8) | inferred |
| 8 | 0x789188 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x789188 | if ((unique, 0x31500, 1)) goto (ram, 0x789718, 1) |  | (ram, 0x789718, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x78918c | (stack, 0xffffffffffffff40, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff40, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x789190 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x789194 | (stack, 0xfffffffffffffef0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffef0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x789198 | (stack, 0xfffffffffffffef8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffef8, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x78919c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x78919c | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 16 | 0x78919c | (unique, 0xc200, 8) = ptradd((unique, 0x100002c3, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c3, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7891a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7891a0 | if ((unique, 0x31600, 1)) goto (ram, 0x789708, 1) |  | (ram, 0x789708, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x7891a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 20 | 0x7891a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 21 | 0x7891b0 | (ram, 0x32fee0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 22 | 0x7891b0 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x51, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x51, 4) | inferred |
| 23 | 0x7891b0 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x51, 4) | inferred |
| 24 | 0x7891b0 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x51, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x51, 4) | inferred |
| 25 | 0x7891b0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x51, 4) | inferred |
| 26 | 0x7891b0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x51, 4) | inferred |
| 27 | 0x7891b0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x51, 4) | inferred |
| 28 | 0x7891b0 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x51, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x51, 4) | inferred |
| 29 | 0x7891b0 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x51, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x51, 4) | inferred |
| 30 | 0x7891b4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x7891b4 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7891b4 | (unique, 0x100008f8, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x100008f8, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7891b4 | (unique, 0x10000ad2, 8) = ptrsub((unique, 0x100008f8, 8), (const, 0x0, 8)) | (unique, 0x10000ad2, 8) | (unique, 0x100008f8, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7891b4 | (unique, 0x10000b12, 8) = ptrsub((unique, 0x10000ad2, 8), (const, 0x0, 8)) | (unique, 0x10000b12, 8) | (unique, 0x10000ad2, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7891b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b12, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b12, 8), (const, 0x18, 8) | inferred |
| 36 | 0x7891b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 37 | 0x7891bc | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x7891bc | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x5c, 4) | inferred |
| 39 | 0x7891bc | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x5c, 4) | inferred |
| 40 | 0x7891bc | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x5c, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x5c, 4) | inferred |
| 41 | 0x7891bc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x5c, 4) | inferred |
| 42 | 0x7891bc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x5c, 4) | inferred |
| 43 | 0x7891bc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5c, 4) | inferred |
| 44 | 0x7891bc | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x5c, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x5c, 4) | inferred |
| 45 | 0x7891bc | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x5c, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x5c, 4) | inferred |
| 46 | 0x7891c0 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 47 | 0x7891c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 48 | 0x7891c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 49 | 0x7891cc | (ram, 0x325af0, 8)((register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (u... | inferred |
| 50 | 0x7891cc | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x6d, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x6d, 4) | inferred |
| 51 | 0x7891cc | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x6d, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x6d, 4) | inferred |
| 52 | 0x7891cc | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x6d, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x6d, 4) | inferred |
| 53 | 0x7891cc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x6d, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x6d, 4) | inferred |
| 54 | 0x7891cc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6d, 4) | inferred |
| 55 | 0x7891cc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x6d, 4) | inferred |
| 56 | 0x7891cc | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x6d, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x6d, 4) | inferred |
| 57 | 0x7891cc | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x6d, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x6d, 4) | inferred |
| 58 | 0x7891d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 59 | 0x7891d4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 60 | 0x7891d8 | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 61 | 0x7891d8 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x77, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x77, 4) | inferred |
| 62 | 0x7891d8 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x77, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x77, 4) | inferred |
| 63 | 0x7891d8 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x77, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x77, 4) | inferred |
| 64 | 0x7891d8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x77, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x77, 4) | inferred |
| 65 | 0x7891d8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x77, 4) | inferred |
| 66 | 0x7891d8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x77, 4) | inferred |
| 67 | 0x7891d8 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x77, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x77, 4) | inferred |
| 68 | 0x7891d8 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x77, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x77, 4) | inferred |
| 69 | 0x7891dc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 70 | 0x7891e0 | (ram, 0x320820, 8)((register, 0x4000, 8)) |  | (ram, 0x320820, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x7891e0 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x7a, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x7a, 4) | inferred |
| 72 | 0x7891e0 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x7a, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x7a, 4) | inferred |
| 73 | 0x7891e0 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x7a, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x7a, 4) | inferred |
| 74 | 0x7891e0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x7a, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x7a, 4) | inferred |
| 75 | 0x7891e0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x7a, 4) | inferred |
| 76 | 0x7891e0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x7a, 4) | inferred |
| 77 | 0x7891e0 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x7a, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x7a, 4) | inferred |
| 78 | 0x7891e0 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x7a, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x7a, 4) | inferred |
| 79 | 0x7891e4 | (unique, 0x10000b72, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b72, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x7891e4 | (unique, 0x1000032b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7891e4 | (unique, 0x10000908, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 8)) | (unique, 0x10000908, 8) | (unique, 0x1000032b, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7891e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000908, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000908, 8), (const, 0x20, 8) | inferred |
| 83 | 0x7891e4 | (register, 0x4000, 8) = cast((unique, 0x10000b72, 8)) | (register, 0x4000, 8) | (unique, 0x10000b72, 8) | inferred |
| 84 | 0x7891e8 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x7891e8 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x7e, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x7e, 4) | inferred |
| 86 | 0x7891e8 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x7e, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x7e, 4) | inferred |
| 87 | 0x7891e8 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x7e, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x7e, 4) | inferred |
| 88 | 0x7891e8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x7e, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x7e, 4) | inferred |
| 89 | 0x7891e8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x7e, 4) | inferred |
| 90 | 0x7891e8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x7e, 4) | inferred |
| 91 | 0x7891e8 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x7e, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x7e, 4) | inferred |
| 92 | 0x7891e8 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x7e, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x7e, 4) | inferred |
| 93 | 0x7891f0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 94 | 0x7891f0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 95 | 0x7891f0 | (unique, 0x1000033b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7891f0 | (unique, 0x10000918, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x0, 8)) | (unique, 0x10000918, 8) | (unique, 0x1000033b, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7891f0 | (unique, 0x10000aea, 8) = ptrsub((unique, 0x10000918, 8), (const, 0x0, 8)) | (unique, 0x10000aea, 8) | (unique, 0x10000918, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7891f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000aea, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000aea, 8), (const, 0x32, 8) | inferred |
| 99 | 0x7891fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 100 | 0x7891fc | (unique, 0x1000029b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000029b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 101 | 0x7891fc | (unique, 0xe300, 8) = ptradd((unique, 0x1000029b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000029b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 102 | 0x789200 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000930, 8) | exact |
| 103 | 0x789200 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 104 | 0x789200 | (unique, 0x10000930, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000930, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 105 | 0x789204 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x789204 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 107 | 0x78920c | (stack, 0xfffffffffffffea0, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffea0, 4) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 108 | 0x78920c | (stack, 0xfffffffffffffea4, 4) = subpiece((unique, 0x10000b32, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffffea4, 4) | (unique, 0x10000b32, 8), (const, 0x0, 4) | inferred |
| 109 | 0x78920c | (unique, 0x10000b32, 8) = int_right((unique, 0x10000b7a, 8), (const, 0x20, 4)) | (unique, 0x10000b32, 8) | (unique, 0x10000b7a, 8), (const, 0x20, 4) | inferred |
| 110 | 0x78920c | (unique, 0x10000b7a, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000b7a, 8) | (register, 0x4050, 8) | inferred |
| 111 | 0x789210 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b82, 8) | exact |
| 112 | 0x789210 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 113 | 0x789210 | (unique, 0x10000b82, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000b82, 8) | (unique, 0xc000, 8) | inferred |
| 114 | 0x789214 | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffea4, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffea4, 4), (const, 0x0, 4) | inferred |
| 115 | 0x78921c | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 116 | 0x78921c | if ((register, 0x101, 1)) goto (ram, 0x789220, 1) |  | (ram, 0x789220, 1), (register, 0x101, 1) | inferred |
| 117 | 0x78921c | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x78921c | (unique, 0x1b500, 1) = float_nan((stack, 0xfffffffffffffea0, 4)) | (unique, 0x1b500, 1) | (stack, 0xfffffffffffffea0, 4) | inferred |
| 119 | 0x78921c | if ((unique, 0x1000028d, 1)) goto (ram, 0x789220, 1) |  | (ram, 0x789220, 1), (unique, 0x1000028d, 1) | inferred |
| 120 | 0x78921c | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffea0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffea0, 4), (const, 0x0, 4) | inferred |
| 121 | 0x78921c | (unique, 0x1000028d, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000028d, 1) | (unique, 0x1b500, 1) | inferred |
| 122 | 0x789220 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 123 | 0x789224 | if ((register, 0x101, 1)) goto (ram, 0x789250, 1) |  | (ram, 0x789250, 1), (register, 0x101, 1) | inferred |
| 124 | 0x78922c | (register, 0x101, 1) = float_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 125 | 0x789230 | if ((register, 0x101, 1)) goto (ram, 0x789250, 1) |  | (ram, 0x789250, 1), (register, 0x101, 1) | inferred |
| 126 | 0x789234 | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0x1fd, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x1fd, 2) | inferred |
| 127 | 0x789238 | if ((register, 0x108, 1)) goto (ram, 0x789300, 1) |  | (ram, 0x789300, 1), (register, 0x108, 1) | inferred |
| 128 | 0x78923c | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0x1fe, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x1fe, 2) | inferred |
| 129 | 0x789240 | if ((register, 0x108, 1)) goto (ram, 0x78930c, 1) |  | (ram, 0x78930c, 1), (register, 0x108, 1) | inferred |
| 130 | 0x789248 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xda26a4, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xda26a4, 8) | inferred |
| 131 | 0x78924c | branch((ram, 0x789314, 1)) |  | (ram, 0x789314, 1) | inferred |
| 132 | 0x789258 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x18, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x18, 4) | inferred |
| 133 | 0x789258 | (stack, 0xfffffffffffffea0, 8) = indirect((unique, 0x10000b6a, 8), (const, 0x4bc, 4)) | (stack, 0xfffffffffffffea0, 8) | (unique, 0x10000b6a, 8), (const, 0x4bc, 4) | inferred |
| 134 | 0x789258 | (stack, 0xfffffffffffffea8, 4) = indirect((unique, 0x48f00, 4), (const, 0x4bc, 4)) | (stack, 0xfffffffffffffea8, 4) | (unique, 0x48f00, 4), (const, 0x4bc, 4) | inferred |
| 135 | 0x789258 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x4bc, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x4bc, 4) | inferred |
| 136 | 0x789258 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x4bc, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x4bc, 4) | inferred |
| 137 | 0x789258 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4bc, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4bc, 4) | inferred |
| 138 | 0x789258 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4bc, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4bc, 4) | inferred |
| 139 | 0x789258 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x4bc, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x4bc, 4) | inferred |
| 140 | 0x789258 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x4bc, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x4bc, 4) | inferred |
| 141 | 0x789258 | (unique, 0x10000b6a, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000b6a, 8) | (register, 0x4050, 8) | inferred |
| 142 | 0x789264 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x789264 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x4c0, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x4c0, 4) | inferred |
| 144 | 0x789264 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x4c0, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x4c0, 4) | inferred |
| 145 | 0x789264 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x4c0, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x4c0, 4) | inferred |
| 146 | 0x789264 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x4c0, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x4c0, 4) | inferred |
| 147 | 0x789264 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4c0, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4c0, 4) | inferred |
| 148 | 0x789264 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4c0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4c0, 4) | inferred |
| 149 | 0x789264 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x4c0, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x4c0, 4) | inferred |
| 150 | 0x789264 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x4c0, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x4c0, 4) | inferred |
| 151 | 0x789268 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 152 | 0x78926c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 153 | 0x789274 | (ram, 0x3205f0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3205f0, 8), (unique, 0x24100, 8) | inferred |
| 154 | 0x789274 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x4cc, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x4cc, 4) | inferred |
| 155 | 0x789274 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x4cc, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x4cc, 4) | inferred |
| 156 | 0x789274 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x4cc, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x4cc, 4) | inferred |
| 157 | 0x789274 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x4cc, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x4cc, 4) | inferred |
| 158 | 0x789274 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4cc, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4cc, 4) | inferred |
| 159 | 0x789274 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4cc, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4cc, 4) | inferred |
| 160 | 0x789274 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x4cc, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x4cc, 4) | inferred |
| 161 | 0x789274 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x4cc, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x4cc, 4) | inferred |
| 162 | 0x789280 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 163 | 0x78928c | (unique, 0x48f00, 4) = copy((ram, 0xda26d0, 4)) | (unique, 0x48f00, 4) | (ram, 0xda26d0, 4) | inferred |
| 164 | 0x789290 | (ram, 0xda26c8, 4) = subpiece((ram, 0xda26c8, 8), (const, 0x0, 4)) | (ram, 0xda26c8, 4) | (ram, 0xda26c8, 8), (const, 0x0, 4) | inferred |
| 165 | 0x789290 | (ram, 0xda26cc, 4) = subpiece((ram, 0xda26c8, 8), (const, 0x4, 4)) | (ram, 0xda26cc, 4) | (ram, 0xda26c8, 8), (const, 0x4, 4) | inferred |
| 166 | 0x789290 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 167 | 0x789290 | (register, 0x4040, 4) = copy((ram, 0xda26c8, 4)) | (register, 0x4040, 4) | (ram, 0xda26c8, 4) | inferred |
| 168 | 0x789290 | (register, 0x4044, 4) = copy((ram, 0xda26cc, 4)) | (register, 0x4044, 4) | (ram, 0xda26cc, 4) | inferred |
| 169 | 0x78929c | (ram, 0x320c40, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (c... | inferred |
| 170 | 0x78929c | (stack, 0xfffffffffffffe90, 8) = indirect((register, 0x4040, 8), (const, 0x4de, 4)) | (stack, 0xfffffffffffffe90, 8) | (register, 0x4040, 8), (const, 0x4de, 4) | inferred |
| 171 | 0x78929c | (stack, 0xfffffffffffffe98, 4) = indirect((unique, 0x48f00, 4), (const, 0x4de, 4)) | (stack, 0xfffffffffffffe98, 4) | (unique, 0x48f00, 4), (const, 0x4de, 4) | inferred |
| 172 | 0x78929c | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x4de, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x4de, 4) | inferred |
| 173 | 0x78929c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x4de, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x4de, 4) | inferred |
| 174 | 0x78929c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x4de, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x4de, 4) | inferred |
| 175 | 0x78929c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x4de, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x4de, 4) | inferred |
| 176 | 0x78929c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4de, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4de, 4) | inferred |
| 177 | 0x78929c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4de, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4de, 4) | inferred |
| 178 | 0x78929c | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x4de, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x4de, 4) | inferred |
| 179 | 0x78929c | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x4de, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x4de, 4) | inferred |
| 180 | 0x7892a0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 181 | 0x7892a8 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x10000b8a, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x10000b8a, 8) | inferred |
| 182 | 0x7892a8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 183 | 0x7892a8 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x4e2, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x4e2, 4) | inferred |
| 184 | 0x7892a8 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x4e2, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x4e2, 4) | inferred |
| 185 | 0x7892a8 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x4e2, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x4e2, 4) | inferred |
| 186 | 0x7892a8 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x4e2, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x4e2, 4) | inferred |
| 187 | 0x7892a8 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x4e2, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x4e2, 4) | inferred |
| 188 | 0x7892a8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x4e2, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x4e2, 4) | inferred |
| 189 | 0x7892a8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4e2, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4e2, 4) | inferred |
| 190 | 0x7892a8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4e2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4e2, 4) | inferred |
| 191 | 0x7892a8 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x4e2, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x4e2, 4) | inferred |
| 192 | 0x7892a8 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x4e2, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x4e2, 4) | inferred |
| 193 | 0x7892a8 | (unique, 0x10000b8a, 8) = cast((register, 0x8, 8)) | (unique, 0x10000b8a, 8) | (register, 0x8, 8) | inferred |
| 194 | 0x7892b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 195 | 0x7892b4 | (stack, 0xfffffffffffffe90, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xfffffffffffffe90, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 196 | 0x7892bc | (VARIABLE, 0x0, 12) = (ram, 0x31f960, 8)((unique, 0x10000b92, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31f960, 8), (unique, 0x10000b92, 8), (unique, 0x23700, 8) | inferred |
| 197 | 0x7892bc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 198 | 0x7892bc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 199 | 0x7892bc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 200 | 0x7892bc | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x4f2, 4) | inferred |
| 201 | 0x7892bc | (stack, 0xfffffffffffffe98, 4) = indirect((register, 0x5040, 4), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffe98, 4) | (register, 0x5040, 4), (const, 0x4f2, 4) | inferred |
| 202 | 0x7892bc | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x4f2, 4) | inferred |
| 203 | 0x7892bc | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x4f2, 4) | inferred |
| 204 | 0x7892bc | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x4f2, 4) | inferred |
| 205 | 0x7892bc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x4f2, 4) | inferred |
| 206 | 0x7892bc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4f2, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4f2, 4) | inferred |
| 207 | 0x7892bc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4f2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4f2, 4) | inferred |
| 208 | 0x7892bc | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x4f2, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x4f2, 4) | inferred |
| 209 | 0x7892bc | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x4f2, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x4f2, 4) | inferred |
| 210 | 0x7892bc | (unique, 0x10000b92, 8) = cast((register, 0x8, 8)) | (unique, 0x10000b92, 8) | (register, 0x8, 8) | inferred |
| 211 | 0x7892c0 | (stack, 0xfffffffffffffea0, 4) = subpiece((stack, 0xfffffffffffffea0, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 8), (const, 0x0, 8) | inferred |
| 212 | 0x7892c4 | (stack, 0xfffffffffffffe90, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xfffffffffffffe90, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 213 | 0x7892c8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 214 | 0x7892d0 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (stack, 0xfffffffffffffea0, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 215 | 0x7892d4 | (stack, 0xfffffffffffffea4, 4) = subpiece((stack, 0xfffffffffffffea0, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea0, 8), (const, 0x4, 8) | inferred |
| 216 | 0x7892dc | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (stack, 0xfffffffffffffea4, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (stack, 0xfffffffffffffea4, 4) | inferred |
| 217 | 0x7892e0 | (stack, 0xfffffffffffffea0, 8) = piece((stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 218 | 0x7892e0 | (stack, 0xfffffffffffffea4, 4) = copy((register, 0x5060, 4)) | (stack, 0xfffffffffffffea4, 4) | (register, 0x5060, 4) | inferred |
| 219 | 0x7892e0 | (stack, 0xfffffffffffffea0, 4) = copy((register, 0x5060, 4)) | (stack, 0xfffffffffffffea0, 4) | (register, 0x5060, 4) | inferred |
| 220 | 0x7892e8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (stack, 0xfffffffffffffea8, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 221 | 0x7892f0 | (ram, 0x320820, 8)((register, 0x4000, 8)) |  | (ram, 0x320820, 8), (register, 0x4000, 8) | inferred |
| 222 | 0x7892f0 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x522, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x522, 4) | inferred |
| 223 | 0x7892f0 | (stack, 0xfffffffffffffe98, 4) = indirect((register, 0x5040, 4), (const, 0x522, 4)) | (stack, 0xfffffffffffffe98, 4) | (register, 0x5040, 4), (const, 0x522, 4) | inferred |
| 224 | 0x7892f0 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x522, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x522, 4) | inferred |
| 225 | 0x7892f0 | (stack, 0xfffffffffffffea8, 4) = indirect((register, 0x5000, 4), (const, 0x522, 4)) | (stack, 0xfffffffffffffea8, 4) | (register, 0x5000, 4), (const, 0x522, 4) | inferred |
| 226 | 0x7892f0 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x522, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x522, 4) | inferred |
| 227 | 0x7892f0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x522, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x522, 4) | inferred |
| 228 | 0x7892f0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x522, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x522, 4) | inferred |
| 229 | 0x7892f0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x522, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x522, 4) | inferred |
| 230 | 0x7892f0 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x522, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x522, 4) | inferred |
| 231 | 0x7892f0 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x522, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x522, 4) | inferred |
| 232 | 0x7892f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 233 | 0x7892f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9a5, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9a5, 8) | inferred |
| 234 | 0x7892f8 | (unique, 0x100008b3, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100008b3, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 235 | 0x7892f8 | if ((unique, 0x100008b3, 1)) goto (ram, 0x78932c, 1) |  | (ram, 0x78932c, 1), (unique, 0x100008b3, 1) | inferred |
| 236 | 0x7892f8 | (unique, 0x100008b4, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (unique, 0x100008b4, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8) | inferred |
| 237 | 0x7892f8 | (unique, 0x100008bc, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (unique, 0x100008bc, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 238 | 0x7892f8 | (unique, 0x100008c0, 8) = phi((stack, 0xfffffffffffffea0, 8), (register, 0x4040, 8)) | (unique, 0x100008c0, 8) | (stack, 0xfffffffffffffea0, 8), (register, 0x4040, 8) | inferred |
| 239 | 0x7892f8 | (unique, 0x100008c8, 4) = phi((stack, 0xfffffffffffffea8, 4), (unique, 0x48f00, 4)) | (unique, 0x100008c8, 4) | (stack, 0xfffffffffffffea8, 4), (unique, 0x48f00, 4) | inferred |
| 240 | 0x7892f8 | (unique, 0x100008cc, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (unique, 0x100008cc, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 241 | 0x7892f8 | (unique, 0x100008d4, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (unique, 0x100008d4, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 242 | 0x7892f8 | (unique, 0x100008d8, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (unique, 0x100008d8, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 243 | 0x7892f8 | (unique, 0x100008e0, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x100008e0, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 244 | 0x7892f8 | (unique, 0x100008e4, 8) = phi((ram, 0xda26c8, 8), (ram, 0xda26c8, 8)) | (unique, 0x100008e4, 8) | (ram, 0xda26c8, 8), (ram, 0xda26c8, 8) | inferred |
| 245 | 0x7892f8 | (unique, 0x100008ec, 4) = phi((ram, 0xda26d0, 4), (ram, 0xda26d0, 4)) | (unique, 0x100008ec, 4) | (ram, 0xda26d0, 4), (ram, 0xda26d0, 4) | inferred |
| 246 | 0x7892f8 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 247 | 0x789304 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xda26b0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xda26b0, 8) | inferred |
| 248 | 0x789308 | branch((ram, 0x789314, 1)) |  | (ram, 0x789314, 1) | inferred |
| 249 | 0x789310 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xda2698, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xda2698, 8) | inferred |
| 250 | 0x789314 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x789314 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 252 | 0x789314 | (unique, 0x10000938, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000938, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 253 | 0x789314 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000938, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000938, 8), (const, 0x8, 8) | inferred |
| 254 | 0x789318 | (unique, 0x10000b3a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000b3a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 255 | 0x789318 | (unique, 0x10000b42, 8) = ptrsub((unique, 0x10000b3a, 8), (const, 0x0, 8)) | (unique, 0x10000b42, 8) | (unique, 0x10000b3a, 8), (const, 0x0, 8) | inferred |
| 256 | 0x789318 | (unique, 0x10000b4a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000b4a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 257 | 0x789318 | (unique, 0x10000b52, 8) = ptrsub((unique, 0x10000b4a, 8), (const, 0x4, 8)) | (unique, 0x10000b52, 8) | (unique, 0x10000b4a, 8), (const, 0x4, 8) | inferred |
| 258 | 0x789318 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 259 | 0x789318 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000b42, 8) | exact |
| 260 | 0x789318 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000b52, 8) | exact |
| 261 | 0x789324 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 262 | 0x789324 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9a5, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9a5, 8) | inferred |
| 263 | 0x78932c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 264 | 0x789330 | (unique, 0x10000b9a, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x10000b9a, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 265 | 0x789330 | (unique, 0x23700, 8) = cast((unique, 0x10000b9a, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b9a, 8) | inferred |
| 266 | 0x789334 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 267 | 0x789334 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 268 | 0x789334 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 269 | 0x789334 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 270 | 0x789334 | (stack, 0xfffffffffffffe90, 8) = indirect((unique, 0x100008b4, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffffe90, 8) | (unique, 0x100008b4, 8), (const, 0x11a, 4) | inferred |
| 271 | 0x789334 | (stack, 0xfffffffffffffe98, 4) = indirect((unique, 0x100008bc, 4), (const, 0x11a, 4)) | (stack, 0xfffffffffffffe98, 4) | (unique, 0x100008bc, 4), (const, 0x11a, 4) | inferred |
| 272 | 0x789334 | (stack, 0xfffffffffffffea0, 8) = indirect((unique, 0x100008c0, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffffea0, 8) | (unique, 0x100008c0, 8), (const, 0x11a, 4) | inferred |
| 273 | 0x789334 | (stack, 0xfffffffffffffea8, 4) = indirect((unique, 0x100008c8, 4), (const, 0x11a, 4)) | (stack, 0xfffffffffffffea8, 4) | (unique, 0x100008c8, 4), (const, 0x11a, 4) | inferred |
| 274 | 0x789334 | (stack, 0xfffffffffffffef0, 8) = indirect((unique, 0x100008cc, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffffef0, 8) | (unique, 0x100008cc, 8), (const, 0x11a, 4) | inferred |
| 275 | 0x789334 | (stack, 0xfffffffffffffef8, 4) = indirect((unique, 0x100008d4, 4), (const, 0x11a, 4)) | (stack, 0xfffffffffffffef8, 4) | (unique, 0x100008d4, 4), (const, 0x11a, 4) | inferred |
| 276 | 0x789334 | (stack, 0xffffffffffffff40, 8) = indirect((unique, 0x100008d8, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x100008d8, 8), (const, 0x11a, 4) | inferred |
| 277 | 0x789334 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x100008e0, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x100008e0, 4), (const, 0x11a, 4) | inferred |
| 278 | 0x789334 | (ram, 0xda26c8, 8) = indirect((unique, 0x100008e4, 8), (const, 0x11a, 4)) | (ram, 0xda26c8, 8) | (unique, 0x100008e4, 8), (const, 0x11a, 4) | inferred |
| 279 | 0x789334 | (ram, 0xda26d0, 4) = indirect((unique, 0x100008ec, 4), (const, 0x11a, 4)) | (ram, 0xda26d0, 4) | (unique, 0x100008ec, 4), (const, 0x11a, 4) | inferred |
| 280 | 0x78934c | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x18, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x18, 4) | inferred |
| 281 | 0x78934c | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x129, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x129, 4) | inferred |
| 282 | 0x78934c | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x129, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x129, 4) | inferred |
| 283 | 0x78934c | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x129, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x129, 4) | inferred |
| 284 | 0x78934c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x129, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x129, 4) | inferred |
| 285 | 0x78934c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x129, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x129, 4) | inferred |
| 286 | 0x78934c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x129, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x129, 4) | inferred |
| 287 | 0x78934c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x129, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x129, 4) | inferred |
| 288 | 0x78934c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x129, 4) | inferred |
| 289 | 0x78934c | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x129, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x129, 4) | inferred |
| 290 | 0x78934c | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x129, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x129, 4) | inferred |
| 291 | 0x789358 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 292 | 0x789358 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x12d, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x12d, 4) | inferred |
| 293 | 0x789358 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x12d, 4) | inferred |
| 294 | 0x789358 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x12d, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x12d, 4) | inferred |
| 295 | 0x789358 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x12d, 4) | inferred |
| 296 | 0x789358 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x12d, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x12d, 4) | inferred |
| 297 | 0x789358 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x12d, 4) | inferred |
| 298 | 0x789358 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x12d, 4) | inferred |
| 299 | 0x789358 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x12d, 4) | inferred |
| 300 | 0x789358 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x12d, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x12d, 4) | inferred |
| 301 | 0x789358 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x12d, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x12d, 4) | inferred |
| 302 | 0x78935c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 303 | 0x789360 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 304 | 0x789368 | (ram, 0x3205f0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3205f0, 8), (unique, 0x24100, 8) | inferred |
| 305 | 0x789368 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x139, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x139, 4) | inferred |
| 306 | 0x789368 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x139, 4) | inferred |
| 307 | 0x789368 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x139, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x139, 4) | inferred |
| 308 | 0x789368 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x139, 4) | inferred |
| 309 | 0x789368 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x139, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x139, 4) | inferred |
| 310 | 0x789368 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x139, 4) | inferred |
| 311 | 0x789368 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x139, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x139, 4) | inferred |
| 312 | 0x789368 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x139, 4) | inferred |
| 313 | 0x789368 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x139, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x139, 4) | inferred |
| 314 | 0x789368 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x139, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x139, 4) | inferred |
| 315 | 0x78936c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003b3, 8) | exact |
| 316 | 0x78936c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 317 | 0x78936c | (unique, 0xef00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 318 | 0x78936c | (unique, 0x100003b3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 319 | 0x78936c | (unique, 0x100003bb, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100003bb, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 320 | 0x78936c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003bb, 8), (const, 0x4, 8) | inferred |
| 321 | 0x789370 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 322 | 0x789370 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100003cb, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 323 | 0x789370 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cb, 8), (const, 0x8, 8) | inferred |
| 324 | 0x78937c | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 325 | 0x789380 | (register, 0x5120, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 326 | 0x789384 | (register, 0x5140, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 327 | 0x789388 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 328 | 0x78938c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 329 | 0x789390 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 330 | 0x789394 | *((unique, 0x100003e3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e3, 8), (register, 0x5000, 4) | exact |
| 331 | 0x789394 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 332 | 0x789394 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x16d, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x16d, 4) | inferred |
| 333 | 0x789394 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x16f, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x16f, 4) | inferred |
| 334 | 0x789394 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x16d, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x16d, 4) | inferred |
| 335 | 0x789394 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x16f, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x16f, 4) | inferred |
| 336 | 0x789394 | (unique, 0xef00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 337 | 0x789394 | (unique, 0x100003e3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 338 | 0x789394 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100003eb, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 339 | 0x789394 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003eb, 8), (const, 0x4, 8) | inferred |
| 340 | 0x789398 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 341 | 0x789398 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x171, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x171, 4) | inferred |
| 342 | 0x789398 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x171, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x171, 4) | inferred |
| 343 | 0x789398 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100003fb, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 344 | 0x789398 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fb, 8), (const, 0x8, 8) | inferred |
| 345 | 0x78939c | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x19, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x19, 4) | inferred |
| 346 | 0x78939c | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x173, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x173, 4) | inferred |
| 347 | 0x78939c | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x173, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x173, 4) | inferred |
| 348 | 0x78939c | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x173, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x173, 4) | inferred |
| 349 | 0x78939c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x173, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x173, 4) | inferred |
| 350 | 0x78939c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x173, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x173, 4) | inferred |
| 351 | 0x78939c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x173, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x173, 4) | inferred |
| 352 | 0x78939c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x173, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x173, 4) | inferred |
| 353 | 0x78939c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x173, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x173, 4) | inferred |
| 354 | 0x78939c | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x173, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x173, 4) | inferred |
| 355 | 0x78939c | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x173, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x173, 4) | inferred |
| 356 | 0x7893a8 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 357 | 0x7893a8 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x177, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x177, 4) | inferred |
| 358 | 0x7893a8 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x177, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x177, 4) | inferred |
| 359 | 0x7893a8 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x177, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x177, 4) | inferred |
| 360 | 0x7893a8 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x177, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x177, 4) | inferred |
| 361 | 0x7893a8 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x177, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x177, 4) | inferred |
| 362 | 0x7893a8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x177, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x177, 4) | inferred |
| 363 | 0x7893a8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x177, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x177, 4) | inferred |
| 364 | 0x7893a8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x177, 4) | inferred |
| 365 | 0x7893a8 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x177, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x177, 4) | inferred |
| 366 | 0x7893a8 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x177, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x177, 4) | inferred |
| 367 | 0x7893ac | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 368 | 0x7893b0 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 369 | 0x7893b8 | (ram, 0x3205f0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3205f0, 8), (unique, 0x24100, 8) | inferred |
| 370 | 0x7893b8 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x183, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x183, 4) | inferred |
| 371 | 0x7893b8 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x183, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x183, 4) | inferred |
| 372 | 0x7893b8 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x183, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x183, 4) | inferred |
| 373 | 0x7893b8 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x183, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x183, 4) | inferred |
| 374 | 0x7893b8 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x183, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x183, 4) | inferred |
| 375 | 0x7893b8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x183, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x183, 4) | inferred |
| 376 | 0x7893b8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x183, 4) | inferred |
| 377 | 0x7893b8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x183, 4) | inferred |
| 378 | 0x7893b8 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x183, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x183, 4) | inferred |
| 379 | 0x7893b8 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x183, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x183, 4) | inferred |
| 380 | 0x7893bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000041b, 8) | exact |
| 381 | 0x7893bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 382 | 0x7893bc | (unique, 0xef00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 383 | 0x7893bc | (unique, 0x1000041b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 384 | 0x7893bc | (unique, 0x10000423, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x10000423, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 385 | 0x7893bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000423, 8), (const, 0x4, 8) | inferred |
| 386 | 0x7893c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 387 | 0x7893c0 | (unique, 0x10000433, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x10000433, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 388 | 0x7893c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000433, 8), (const, 0x8, 8) | inferred |
| 389 | 0x7893cc | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 390 | 0x7893d0 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 391 | 0x7893d4 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 392 | 0x7893d8 | *((unique, 0x1000044b, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044b, 8), (register, 0x5000, 4) | exact |
| 393 | 0x7893d8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 394 | 0x7893d8 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x1a8, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x1a8, 4) | inferred |
| 395 | 0x7893d8 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x1aa, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x1aa, 4) | inferred |
| 396 | 0x7893d8 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x1a8, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x1a8, 4) | inferred |
| 397 | 0x7893d8 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x1aa, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x1aa, 4) | inferred |
| 398 | 0x7893d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 399 | 0x7893d8 | (unique, 0x1000044b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 400 | 0x7893d8 | (unique, 0x10000453, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x10000453, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 401 | 0x7893d8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000453, 8), (const, 0x4, 8) | inferred |
| 402 | 0x7893dc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 403 | 0x7893dc | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x1ac, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x1ac, 4) | inferred |
| 404 | 0x7893dc | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x1ac, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x1ac, 4) | inferred |
| 405 | 0x7893dc | (unique, 0x10000463, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x10000463, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 406 | 0x7893dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000463, 8), (const, 0x8, 8) | inferred |
| 407 | 0x7893e0 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x1a, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x1a, 4) | inferred |
| 408 | 0x7893e0 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x1ae, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x1ae, 4) | inferred |
| 409 | 0x7893e0 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x1ae, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x1ae, 4) | inferred |
| 410 | 0x7893e0 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x1ae, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x1ae, 4) | inferred |
| 411 | 0x7893e0 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x1ae, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x1ae, 4) | inferred |
| 412 | 0x7893e0 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1ae, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1ae, 4) | inferred |
| 413 | 0x7893e0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1ae, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1ae, 4) | inferred |
| 414 | 0x7893e0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1ae, 4) | inferred |
| 415 | 0x7893e0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1ae, 4) | inferred |
| 416 | 0x7893e0 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x1ae, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x1ae, 4) | inferred |
| 417 | 0x7893e0 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x1ae, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x1ae, 4) | inferred |
| 418 | 0x7893ec | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 419 | 0x7893ec | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x1b2, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x1b2, 4) | inferred |
| 420 | 0x7893ec | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x1b2, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x1b2, 4) | inferred |
| 421 | 0x7893ec | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x1b2, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x1b2, 4) | inferred |
| 422 | 0x7893ec | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x1b2, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x1b2, 4) | inferred |
| 423 | 0x7893ec | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1b2, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1b2, 4) | inferred |
| 424 | 0x7893ec | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1b2, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1b2, 4) | inferred |
| 425 | 0x7893ec | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1b2, 4) | inferred |
| 426 | 0x7893ec | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1b2, 4) | inferred |
| 427 | 0x7893ec | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x1b2, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x1b2, 4) | inferred |
| 428 | 0x7893ec | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x1b2, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x1b2, 4) | inferred |
| 429 | 0x7893f0 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 430 | 0x7893f4 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 431 | 0x7893fc | (ram, 0x3205f0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3205f0, 8), (unique, 0x24100, 8) | inferred |
| 432 | 0x7893fc | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x1be, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x1be, 4) | inferred |
| 433 | 0x7893fc | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x1be, 4) | inferred |
| 434 | 0x7893fc | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x1be, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x1be, 4) | inferred |
| 435 | 0x7893fc | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x1be, 4) | inferred |
| 436 | 0x7893fc | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1be, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1be, 4) | inferred |
| 437 | 0x7893fc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1be, 4) | inferred |
| 438 | 0x7893fc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1be, 4) | inferred |
| 439 | 0x7893fc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1be, 4) | inferred |
| 440 | 0x7893fc | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x1be, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x1be, 4) | inferred |
| 441 | 0x7893fc | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x1be, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x1be, 4) | inferred |
| 442 | 0x789400 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000483, 8) | exact |
| 443 | 0x789400 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 444 | 0x789400 | (unique, 0xef00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 445 | 0x789400 | (unique, 0x10000483, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 446 | 0x789400 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x1000048b, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 447 | 0x789400 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000048b, 8), (const, 0x4, 8) | inferred |
| 448 | 0x789404 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 449 | 0x789404 | (unique, 0x1000049b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x1000049b, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 450 | 0x789404 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049b, 8), (const, 0x8, 8) | inferred |
| 451 | 0x789410 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 452 | 0x789414 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 453 | 0x789418 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 454 | 0x78941c | *((unique, 0x100004b3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b3, 8), (register, 0x5000, 4) | exact |
| 455 | 0x78941c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 456 | 0x78941c | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x1e3, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x1e3, 4) | inferred |
| 457 | 0x78941c | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x1e5, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x1e5, 4) | inferred |
| 458 | 0x78941c | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x1e3, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x1e3, 4) | inferred |
| 459 | 0x78941c | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x1e5, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x1e5, 4) | inferred |
| 460 | 0x78941c | (unique, 0xef00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 461 | 0x78941c | (unique, 0x100004b3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 462 | 0x78941c | (unique, 0x100004bb, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100004bb, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 463 | 0x78941c | (unique, 0x282500, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004bb, 8), (const, 0x4, 8) | inferred |
| 464 | 0x789420 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 465 | 0x789420 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x1e7, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x1e7, 4) | inferred |
| 466 | 0x789420 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x1e7, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x1e7, 4) | inferred |
| 467 | 0x789420 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100004cb, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 468 | 0x789420 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004cb, 8), (const, 0x8, 8) | inferred |
| 469 | 0x789424 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x17, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x17, 4) | inferred |
| 470 | 0x789424 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x1e9, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x1e9, 4) | inferred |
| 471 | 0x789424 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x1e9, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x1e9, 4) | inferred |
| 472 | 0x789424 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x1e9, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x1e9, 4) | inferred |
| 473 | 0x789424 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x1e9, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x1e9, 4) | inferred |
| 474 | 0x789424 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1e9, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1e9, 4) | inferred |
| 475 | 0x789424 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1e9, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1e9, 4) | inferred |
| 476 | 0x789424 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1e9, 4) | inferred |
| 477 | 0x789424 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1e9, 4) | inferred |
| 478 | 0x789424 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x1e9, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x1e9, 4) | inferred |
| 479 | 0x789424 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x1e9, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x1e9, 4) | inferred |
| 480 | 0x789430 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 481 | 0x789430 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x1ed, 4) | inferred |
| 482 | 0x789430 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x1ed, 4) | inferred |
| 483 | 0x789430 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x1ed, 4) | inferred |
| 484 | 0x789430 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x1ed, 4) | inferred |
| 485 | 0x789430 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1ed, 4) | inferred |
| 486 | 0x789430 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1ed, 4) | inferred |
| 487 | 0x789430 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1ed, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1ed, 4) | inferred |
| 488 | 0x789430 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1ed, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1ed, 4) | inferred |
| 489 | 0x789430 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x1ed, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x1ed, 4) | inferred |
| 490 | 0x789430 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x1ed, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x1ed, 4) | inferred |
| 491 | 0x789434 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 492 | 0x789438 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 493 | 0x789440 | (ram, 0x3205f0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3205f0, 8), (unique, 0x24100, 8) | inferred |
| 494 | 0x789440 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x1f9, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x1f9, 4) | inferred |
| 495 | 0x789440 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x1f9, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x1f9, 4) | inferred |
| 496 | 0x789440 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x1f9, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x1f9, 4) | inferred |
| 497 | 0x789440 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x1f9, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x1f9, 4) | inferred |
| 498 | 0x789440 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1f9, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1f9, 4) | inferred |
| 499 | 0x789440 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1f9, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1f9, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x789154\n0x789180"]
    BB1["Block 1\n0x789184\n0x789188"]
    BB2["Block 2\n0x78918c\n0x7891a0"]
    BB3["Block 3\n0x7891a4\n0x78921c"]
    BB4["Block 4\n0x78921c\n0x78921c"]
    BB5["Block 5\n0x78921c\n0x78921c"]
    BB6["Block 6\n0x789220\n0x789224"]
    BB7["Block 7\n0x789228\n0x789230"]
    BB8["Block 8\n0x789250\n0x7892f8"]
    BB9["Block 9\n0x789234\n0x789238"]
    BB10["Block 10\n0x789300\n0x789308"]
    BB11["Block 11\n0x78923c\n0x789240"]
    BB12["Block 12\n0x78930c\n0x789310"]
    BB13["Block 13\n0x789244\n0x78924c"]
    BB14["Block 14\n0x789314\n0x789328"]
    BB15["Block 15\n0x7892f8\n0x7892f8"]
    BB16["Block 16\n0x78932c\n0x7894c8"]
    BB17["Block 17\n0x7894cc\n0x78950c"]
    BB18["Block 18\n0x789510\n0x789514"]
    BB19["Block 19\n0x789518\n0x7896bc"]
    BB20["Block 20\n0x7896c0\n0x789700"]
    BB21["Block 21\n0x789704\n0x789704"]
    BB22["Block 22\n0x789708\n0x789714"]
    BB23["Block 23\n0x789718\n0x789734"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB23
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x789154 | 0x789180 | 0 | 2 |
| 1 | 0x789184 | 0x789188 | 1 | 2 |
| 2 | 0x78918c | 0x7891a0 | 2 | 2 |
| 3 | 0x7891a4 | 0x78921c | 1 | 2 |
| 4 | 0x78921c | 0x78921c | 1 | 2 |
| 5 | 0x78921c | 0x78921c | 1 | 1 |
| 6 | 0x789220 | 0x789224 | 3 | 2 |
| 7 | 0x789228 | 0x789230 | 1 | 2 |
| 8 | 0x789250 | 0x7892f8 | 2 | 1 |
| 9 | 0x789234 | 0x789238 | 1 | 2 |
| 10 | 0x789300 | 0x789308 | 1 | 1 |
| 11 | 0x78923c | 0x789240 | 1 | 2 |
| 12 | 0x78930c | 0x789310 | 1 | 1 |
| 13 | 0x789244 | 0x78924c | 1 | 1 |
| 14 | 0x789314 | 0x789328 | 3 | 1 |
| 15 | 0x7892f8 | 0x7892f8 | 2 | 2 |
| 16 | 0x78932c | 0x7894c8 | 1 | 2 |
| 17 | 0x7894cc | 0x78950c | 1 | 1 |
| 18 | 0x789510 | 0x789514 | 3 | 2 |
| 19 | 0x789518 | 0x7896bc | 1 | 2 |
| 20 | 0x7896c0 | 0x789700 | 1 | 1 |
| 21 | 0x789704 | 0x789704 | 3 | 1 |
| 22 | 0x789708 | 0x789714 | 2 | 1 |
| 23 | 0x789718 | 0x789734 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x789154\n0x789183"]
    BB1["Block 1\n0x789184\n0x78918b"]
    BB2["Block 2\n0x78918c\n0x7891a3"]
    BB3["Block 3\n0x7891a4\n0x789227"]
    BB4["Block 4\n0x789228\n0x789233"]
    BB5["Block 5\n0x789234\n0x78923b"]
    BB6["Block 6\n0x78923c\n0x789243"]
    BB7["Block 7\n0x789244\n0x78924f"]
    BB8["Block 8\n0x789250\n0x7892fb"]
    BB9["Block 9\n0x7892fc\n0x7892ff"]
    BB10["Block 10\n0x789300\n0x78930b"]
    BB11["Block 11\n0x78930c\n0x789313"]
    BB12["Block 12\n0x789314\n0x78932b"]
    BB13["Block 13\n0x78932c\n0x7894cb"]
    BB14["Block 14\n0x7894cc\n0x78950f"]
    BB15["Block 15\n0x789510\n0x789517"]
    BB16["Block 16\n0x789518\n0x7896bf"]
    BB17["Block 17\n0x7896c0\n0x789703"]
    BB18["Block 18\n0x789704\n0x789707"]
    BB19["Block 19\n0x789708\n0x789717"]
    BB20["Block 20\n0x789718\n0x789737"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x789154 | 0x789183 | 12 |
| 1 | 0x789184 | 0x78918b | 2 |
| 2 | 0x78918c | 0x7891a3 | 6 |
| 3 | 0x7891a4 | 0x789227 | 33 |
| 4 | 0x789228 | 0x789233 | 3 |
| 5 | 0x789234 | 0x78923b | 2 |
| 6 | 0x78923c | 0x789243 | 2 |
| 7 | 0x789244 | 0x78924f | 3 |
| 8 | 0x789250 | 0x7892fb | 43 |
| 9 | 0x7892fc | 0x7892ff | 1 |
| 10 | 0x789300 | 0x78930b | 3 |
| 11 | 0x78930c | 0x789313 | 2 |
| 12 | 0x789314 | 0x78932b | 6 |
| 13 | 0x78932c | 0x7894cb | 104 |
| 14 | 0x7894cc | 0x78950f | 17 |
| 15 | 0x789510 | 0x789517 | 2 |
| 16 | 0x789518 | 0x7896bf | 106 |
| 17 | 0x7896c0 | 0x789703 | 17 |
| 18 | 0x789704 | 0x789707 | 1 |
| 19 | 0x789708 | 0x789717 | 4 |
| 20 | 0x789718 | 0x789737 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 9 | 14 |
| 6 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x325af0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31f960, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| global_write | addr: (unique, 0x100003e3, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| global_write | addr: (unique, 0x1000044b, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| global_write | addr: (unique, 0x100004b3, 8) |

## Call Graph

```mermaid
flowchart LR
    FixHandsToBars["FixHandsToBars"]
    FixHandsToBars_caller["FixHandsToBars"]
    FixHandsToBars_caller --> FixHandsToBars
    Attach_callee["Attach"]
    FixHandsToBars -->|"call"| Attach_callee
    operator__callee["operator="]
    FixHandsToBars -->|"call"| operator__callee
    operator__callee["operator*"]
    FixHandsToBars -->|"call"| operator__callee
    operator__callee["operator="]
    FixHandsToBars -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    FixHandsToBars -->|"call"| _CMatrix_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    FixHandsToBars -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    FixHandsToBars -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    FixHandsToBars -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    TestMatrix_callee["TestMatrix"]
    FixHandsToBars -->|"call"| TestMatrix_callee
    CMatrix_callee["CMatrix"]
    FixHandsToBars -->|"call"| CMatrix_callee
    Multiply3x3_callee["Multiply3x3"]
    FixHandsToBars -->|"call"| Multiply3x3_callee
    Multiply3x3_callee["Multiply3x3"]
    FixHandsToBars -->|"call"| Multiply3x3_callee
    _CMatrix_callee["~CMatrix"]
    FixHandsToBars -->|"call"| _CMatrix_callee
    operator__callee["operator*"]
    FixHandsToBars -->|"call"| operator__callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    FixHandsToBars -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    FixHandsToBars -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    TestMatrix_callee["TestMatrix"]
    FixHandsToBars -->|"call"| TestMatrix_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    FixHandsToBars -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    FixHandsToBars -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    TestMatrix_callee["TestMatrix"]
    FixHandsToBars -->|"call"| TestMatrix_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    FixHandsToBars -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    FixHandsToBars -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    TestMatrix_callee["TestMatrix"]
    FixHandsToBars -->|"call"| TestMatrix_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    FixHandsToBars -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    FixHandsToBars -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    TestMatrix_callee["TestMatrix"]
    FixHandsToBars -->|"call"| TestMatrix_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    FixHandsToBars -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    FixHandsToBars -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    TestMatrix_callee["TestMatrix"]
    FixHandsToBars -->|"call"| TestMatrix_callee
    IsPlayer_callee["IsPlayer"]
    FixHandsToBars -->|"call"| IsPlayer_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    FixHandsToBars -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    FixHandsToBars -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    TestMatrix_callee["TestMatrix"]
    FixHandsToBars -->|"call"| TestMatrix_callee
    operator__callee["operator*"]
    FixHandsToBars -->|"call"| operator__callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    FixHandsToBars -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    FixHandsToBars -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    TestMatrix_callee["TestMatrix"]
    FixHandsToBars -->|"call"| TestMatrix_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    FixHandsToBars -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    FixHandsToBars -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    TestMatrix_callee["TestMatrix"]
    FixHandsToBars -->|"call"| TestMatrix_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    FixHandsToBars -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    FixHandsToBars -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    TestMatrix_callee["TestMatrix"]
    FixHandsToBars -->|"call"| TestMatrix_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    FixHandsToBars -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    FixHandsToBars -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    TestMatrix_callee["TestMatrix"]
    FixHandsToBars -->|"call"| TestMatrix_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    FixHandsToBars -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    FixHandsToBars -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    TestMatrix_callee["TestMatrix"]
    FixHandsToBars -->|"call"| TestMatrix_callee
    IsPlayer_callee["IsPlayer"]
    FixHandsToBars -->|"call"| IsPlayer_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    FixHandsToBars -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    FixHandsToBars -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    TestMatrix_callee["TestMatrix"]
    FixHandsToBars -->|"call"| TestMatrix_callee
    _CMatrix_callee["~CMatrix"]
    FixHandsToBars -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    FixHandsToBars -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FixHandsToBars` | `CBike` | `0x324500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Attach` | `CMatrix` | `0x32fee0` | `0x7891b0` | No | Yes | Attach |
| `operator=` | `CMatrix` | `0x323730` | `0x7891bc` | No | Yes | operator= |
| `operator*` | `—` | `0x325af0` | `0x7891cc` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x7891d8` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7891e0` | No | Yes | ~CMatrix |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x7891e8` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x789258` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x789264` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `TestMatrix` | `—` | `0x3205f0` | `0x789274` | No | Yes | TestMatrix |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x78929c` | No | Yes | CMatrix |
| `Multiply3x3` | `—` | `0x31b400` | `0x7892a8` | No | Yes | Multiply3x3 |
| `Multiply3x3` | `—` | `0x31f960` | `0x7892bc` | No | Yes | Multiply3x3 |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7892f0` | No | Yes | ~CMatrix |
| `operator*` | `—` | `0x3272a0` | `0x789334` | No | Yes | operator* |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x78934c` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x789358` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `TestMatrix` | `—` | `0x3205f0` | `0x789368` | No | Yes | TestMatrix |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x78939c` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x7893a8` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `TestMatrix` | `—` | `0x3205f0` | `0x7893b8` | No | Yes | TestMatrix |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x7893e0` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x7893ec` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `TestMatrix` | `—` | `0x3205f0` | `0x7893fc` | No | Yes | TestMatrix |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x789424` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x789430` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `TestMatrix` | `—` | `0x3205f0` | `0x789440` | No | Yes | TestMatrix |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x789470` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x78947c` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `TestMatrix` | `—` | `0x3205f0` | `0x78948c` | No | Yes | TestMatrix |
| `IsPlayer` | `CPed` | `0x328750` | `0x7894c4` | No | Yes | IsPlayer |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x7894d4` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x7894e0` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `TestMatrix` | `—` | `0x3205f0` | `0x7894f0` | No | Yes | TestMatrix |
| `operator*` | `—` | `0x3272a0` | `0x78952c` | No | Yes | operator* |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x789544` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x789550` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `TestMatrix` | `—` | `0x3205f0` | `0x789560` | No | Yes | TestMatrix |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x789594` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x7895a0` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `TestMatrix` | `—` | `0x3205f0` | `0x7895b0` | No | Yes | TestMatrix |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x7895d8` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x7895e4` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `TestMatrix` | `—` | `0x3205f0` | `0x7895f4` | No | Yes | TestMatrix |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x78961c` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x789628` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `TestMatrix` | `—` | `0x3205f0` | `0x789638` | No | Yes | TestMatrix |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x789664` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x789670` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `TestMatrix` | `—` | `0x3205f0` | `0x789680` | No | Yes | TestMatrix |
| `IsPlayer` | `CPed` | `0x328750` | `0x7896b8` | No | Yes | IsPlayer |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x7896c8` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x7896d4` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `TestMatrix` | `—` | `0x3205f0` | `0x7896e4` | No | Yes | TestMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x78970c` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x789714` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943330` | — | — | DATA | No | Yes |
| `0x32450c` | CBike::FixHandsToBars | CBike | COMPUTED_CALL | Yes | Yes |
| `0x884d78` | — | — | INDIRECTION | No | Yes |
| `0x903e10` | — | — | DATA | No | Yes |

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
