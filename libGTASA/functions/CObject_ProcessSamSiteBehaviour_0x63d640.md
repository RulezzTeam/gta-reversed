# Function: `ProcessSamSiteBehaviour`

> **Qualified Name:** `CObject::ProcessSamSiteBehaviour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63d640` |
| **Signature** | `void ProcessSamSiteBehaviour(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 214 |
| **Body Range** | `0x63d640` .. `0x63d997` |

## Function Metadata

**Comment:**

Object.cpp:1371
DWARF DIE: ba9ec1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessSamSiteBehaviour(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63d640
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void ProcessSamSiteBehaviour(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: AddProjectile @ 0x323f80 | CProjectileInfo
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CObject * | CObject
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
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
 * TYPE: RwObject * | RwObject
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
 * TYPE: undefined4 | undefined4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Object.cpp:1371
   DWARF DIE: ba9ec1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessSamSiteBehaviour(CObject * this) */

void __thiscall CObject::ProcessSamSiteBehaviour(CObject *this)

{
  RwMatrix *pMatrix;
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  bool bVar4;
  eVehicleAppearance eVar5;
  CVehicle *pCVar6;
  CPlayerPed *pCVar7;
  CTaskSimpleJetPack *pCVar8;
  CMatrix *pCVar9;
  RwObject *pRVar10;
  CMatrix *pCVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  float unaff_s9;
  CVector vecInitialPosition;
  RwV3d local_60;
  CVector local_50;
  
                    /* Unresolved local var: float ZRot@[???]
                       Unresolved local var: CPhysical * pPotentialTarget@[???]
                       Unresolved local var: float DeltaRot@[???] */
  if (((byte)(this->m_nObjectFlags).field_0x1 >> 2 & 1) != 0) {
    return;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar9 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar3 = pCVar2;
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar9->tx;
  }
  if (-1000.0 <= (pCVar3->m_translate).super_RwV3d.x) {
    if (bArea51SamSiteDisabled) {
      return;
    }
  }
  else if (bAircraftCarrierSamSiteDisabled) {
    return;
  }
  fVar12 = CGeneral::GetATanOfXY(pCVar9->xy,pCVar9->yy);
  pCVar6 = FindPlayerVehicle(-1,false);
  if (pCVar6 == (CVehicle *)0x0) {
LAB_0063d6fc:
    pCVar7 = FindPlayerPed(-1);
    pCVar8 = CPedIntelligence::GetTaskJetPack((pCVar7->super_CPed).m_pPedIntelligence);
    if (pCVar8 != (CTaskSimpleJetPack *)0x0) {
      pCVar7 = FindPlayerPed(-1);
      goto joined_r0x0063d71c;
    }
  }
  else {
    pCVar6 = FindPlayerVehicle(-1,false);
    eVar5 = CVehicle::GetVehicleAppearance(pCVar6);
    if (eVar5 == APR_BIKE) goto LAB_0063d6fc;
    pCVar6 = FindPlayerVehicle(-1,false);
    eVar5 = CVehicle::GetVehicleAppearance(pCVar6);
    if (eVar5 == APR_CAR) goto LAB_0063d6fc;
    pCVar7 = (CPlayerPed *)FindPlayerVehicle(-1,false);
joined_r0x0063d71c:
    if (pCVar7 != (CPlayerPed *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pCVar7->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar11 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar3 = &(pCVar7->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar9->tx;
      }
      pCVar1 = pCVar2;
      if (pCVar11 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar11->tx;
      }
      if (((pCVar1->m_translate).super_RwV3d.z + -2.0 <= (pCVar3->m_translate).super_RwV3d.z) &&
         (fVar13 = (pCVar3->m_translate).super_RwV3d.y, fVar13 <= 2100.0)) {
                    /* Begin: lexical_block_5
                       Unresolved local var: float DeltaX@[???]
                       Unresolved local var: float DeltaY@[???]
                       Unresolved local var: float ReqZRot@[???]
                       Unresolved local var: float MaxChange@[???] */
        fVar13 = CGeneral::GetATanOfXY
                           ((pCVar3->m_translate).super_RwV3d.x -
                            (pCVar1->m_translate).super_RwV3d.x,
                            fVar13 - (pCVar1->m_translate).super_RwV3d.y);
        for (unaff_s9 = fVar13 - fVar12; 3.1415927 < unaff_s9; unaff_s9 = unaff_s9 + -6.2831855) {
        }
        for (; unaff_s9 < -3.1415927; unaff_s9 = unaff_s9 + 6.2831855) {
        }
                    /* Begin: inline float GetTimeStep(void) */
        fVar17 = CTimer::ms_fTimeStep * 0.05;
        if (fVar17 < ABS(unaff_s9)) {
          if (0.0 <= unaff_s9) {
            fVar13 = fVar12 + fVar17;
            bVar4 = true;
            goto LAB_0063d7a8;
          }
          fVar13 = fVar12 - fVar17;
        }
        bVar4 = true;
        goto LAB_0063d7a8;
      }
    }
  }
                    /* Begin: inline float GetTimeStep(void) */
  bVar4 = false;
  pCVar7 = (CPlayerPed *)0x0;
  fVar13 = fVar12 + CTimer::ms_fTimeStep * 0.005;
LAB_0063d7a8:
  CMatrix::SetRotateZOnly
            ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,fVar13 + -1.5707964);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
  pRVar10 = (this->super_CPhysical).super_CEntity.m_pRwObject;
  if (pRVar10 != (RwObject *)0x0) {
                    /* Begin: lexical_block_7_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
    pCVar9 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pMatrix = (RwMatrix *)((long)pRVar10->parent + 0x20);
    if (pCVar9 == (CMatrix *)0x0) {
      CSimpleTransform::UpdateRwMatrix
                (&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pMatrix);
    }
    else {
      CMatrix::UpdateRwMatrix(pCVar9,pMatrix);
    }
  }
  CEntity::UpdateRwFrame((CEntity *)this);
  if (bVar4) {
                    /* Begin: lexical_block_8
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (pCVar7->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar9->tx;
    }
    pCVar3 = &(pCVar7->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar11->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar14 = (pCVar2->m_translate).super_RwV3d.x;
    uVar15 = (pCVar2->m_translate).super_RwV3d.y;
    uVar16 = (pCVar3->m_translate).super_RwV3d.x;
    uVar18 = (pCVar3->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
    if (((SQRT(((float)uVar14 - (float)uVar16) * ((float)uVar14 - (float)uVar16) +
               ((float)uVar15 - (float)uVar18) * ((float)uVar15 - (float)uVar18)) < 120.0) &&
        (ABS(unaff_s9) < 0.1)) &&
       (CTimer::m_snTimeInMilliseconds / 4000 != CTimer::m_snPreviousTimeInMilliseconds / 4000)) {
                    /* Begin: lexical_block_8_5
                       Unresolved local var: CVector Speed@[???]
                       Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_50.super_RwV3d.x = pCVar9->xy + pCVar9->xz;
      local_50.super_RwV3d.y = pCVar9->yy + pCVar9->yz;
      local_60.x = 0.0;
      local_60.y = 2.0;
      local_50.super_RwV3d.z = pCVar9->zy + pCVar9->zz;
      local_60.z = 4.0;
      vecInitialPosition = operator*(pCVar9,(CVector *)&local_60);
      CProjectileInfo::AddProjectile
                ((CEntity *)this,WEAPONTYPE_ROCKET_HS,vecInitialPosition,0.0,&local_50,
                 (CEntity *)pCVar7);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63d640` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x63d65c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x63d65c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63d65c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63d660` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000123, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x63d660` | **CBRANCH** | `` | `(ram, 0x63d8dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x63d660` | **INT_RIGHT** | `(unique, 0x10000122, 1)` | `(unique, 0x100006c8, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x63d660` | **INT_AND** | `(unique, 0x10000123, 1)` | `(unique, 0x10000122, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x63d660` | **CAST** | `(unique, 0x100006c8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x63d664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x63d664` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x63d664` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x63d664` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x10000343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x63d664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000473, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x63d668` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x63d668` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63d668` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x10000353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63d668` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000483, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x63d674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63d678` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x63d67c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x63d67c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006b8, 8), (unique, 0x100006c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x63d67c` | **COPY** | `(unique, 0x100006b8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 23 | `0x63d67c` | **COPY** | `(unique, 0x100006c0, 8)` | `(unique, 0x100006c9, 8)` | Direct copy/assignment of a value |
| 24 | `0x63d67c` | **CAST** | `(unique, 0x100006c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x63d680` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000493, 8)` | Load value from memory address |
| 26 | `0x63d680` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63d680` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x63d680` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x63d684` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc47a0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 30 | `0x63d688` | **CBRANCH** | `` | `(ram, 0x63d6a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 31 | `0x63d698` | **CBRANCH** | `` | `(ram, 0x63d8dc, 1), (ram, 0x989e54, 1)` | Conditional branch based on boolean condition |
| 32 | `0x63d6ac` | **CBRANCH** | `` | `(ram, 0x63d8dc, 1), (ram, 0xd32716, 1)` | Conditional branch based on boolean condition |
| 33 | `0x63d6b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 34 | `0x63d6b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 35 | `0x63d6b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63d6b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x63d6b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 38 | `0x63d6b4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x63d6b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x63d6b4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x63d6b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x63d6b4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x63d6c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 44 | `0x63d6c4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x63d6c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x63d6c4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x63d6c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x63d6c4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x63d6c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x63d6c8` | **CBRANCH** | `` | `(ram, 0x63d6fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x63d6d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 52 | `0x63d6d4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x63d6d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x63d6d4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x63d6d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x63d6d4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x63d6d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x63d6d8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x63d6d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x63d6d8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x63d6d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x63d6d8` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x63d6dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 64 | `0x63d6e0` | **CBRANCH** | `` | `(ram, 0x63d6fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x63d6ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 66 | `0x63d6ec` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x63d6ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x63d6ec` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x63d6ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x63d6ec` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x63d6f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 72 | `0x63d6f0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x63d6f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x63d6f0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x63d6f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x63d6f0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x63d6f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 78 | `0x63d6f8` | **CBRANCH** | `` | `(ram, 0x63d724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x63d6fc` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x63d6fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x63d6fc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x63d6fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x63d6fc` | **MULTIEQUAL** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x63d700` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 85 | `0x63d700` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x63d700` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x63d700` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x63d700` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x63d700` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x63d704` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x63d704` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x63d704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bd, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x63d708` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 94 | `0x63d708` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x63d708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x63d708` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x63d708` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x63d708` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x63d70c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x63d70c` | **CBRANCH** | `` | `(ram, 0x63d788, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x63d714` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 102 | `0x63d714` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x63d714` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x63d714` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x63d714` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x63d714` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x63d71c` | **INT_NOTEQUAL** | `(unique, 0x10000601, 1)` | `(unique, 0x10000602, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x63d71c` | **CBRANCH** | `` | `(ram, 0x63d738, 1), (unique, 0x10000601, 1)` | Conditional branch based on boolean condition |
| 109 | `0x63d71c` | **MULTIEQUAL** | `(unique, 0x10000602, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x63d71c` | **MULTIEQUAL** | `(unique, 0x1000060a, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x63d71c` | **MULTIEQUAL** | `(unique, 0x1000060b, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x63d71c` | **MULTIEQUAL** | `(unique, 0x1000060f, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x63d71c` | **MULTIEQUAL** | `(unique, 0x10000613, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x63d71c` | **MULTIEQUAL** | `(unique, 0x10000617, 1)` | `(ram, 0xd32716, 1), (ram, 0xd32716, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x63d72c` | **CALL** | `(unique, 0x100006d1, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 116 | `0x63d72c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x63d72c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x63d72c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x63d72c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x63d72c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x63d72c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006d1, 8)` | Type cast without changing bit representation |
| 122 | `0x63d738` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x63d738` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x10000602, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x63d738` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x63d738` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000373, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x63d738` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x1000049b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x63d738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000573, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x63d73c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x63d73c` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x63d73c` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x63d73c` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x63d73c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x63d740` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000602, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x63d740` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x63d740` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x63d740` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x100004bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x63d740` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000058b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x63d748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x63d74c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 140 | `0x63d750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x63d754` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x63d754` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006a8, 8), (unique, 0x100006b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x63d754` | **COPY** | `(unique, 0x100006a8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 144 | `0x63d754` | **COPY** | `(unique, 0x100006b0, 8)` | `(unique, 0x100006d9, 8)` | Direct copy/assignment of a value |
| 145 | `0x63d754` | **CAST** | `(unique, 0x100006d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 146 | `0x63d758` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x63d75c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x63d75c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000698, 8), (unique, 0x100006a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x63d75c` | **COPY** | `(unique, 0x10000698, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 150 | `0x63d75c` | **COPY** | `(unique, 0x100006a0, 8)` | `(unique, 0x100006e1, 8)` | Direct copy/assignment of a value |
| 151 | `0x63d75c` | **CAST** | `(unique, 0x100006e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 152 | `0x63d760` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x63d760` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x63d760` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x63d760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x63d764` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x63d764` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x63d764` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x63d764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x63d768` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 161 | `0x63d76c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 162 | `0x63d770` | **CBRANCH** | `` | `(ram, 0x63d788, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 163 | `0x63d778` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x63d778` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x63d778` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x63d778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x63d784` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x45034000, 4)` | Floating-point less-than-or-equal |
| 168 | `0x63d784` | **CBRANCH** | `` | `(ram, 0x63d8f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x63d788` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (unique, 0x1000060a, 1), (unique, 0x1000060a, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x63d788` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x1000060b, 4), (unique, 0x1000060b, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x63d788` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (unique, 0x1000060f, 4), (unique, 0x1000060f, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x63d788` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000613, 4), (unique, 0x10000613, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x63d788` | **MULTIEQUAL** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (unique, 0x10000617, 1), (unique, 0x10000617, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x63d798` | **COPY** | `(unique, 0x1000013d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 175 | `0x63d7a0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 176 | `0x63d7a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| 177 | `0x63d7a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 178 | `0x63d7a8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x10000602, 8), (unique, 0x10000602, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x63d7a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x63d7a8` | **MULTIEQUAL** | `(unique, 0x10000139, 1)` | `(unique, 0x1000013d, 1), (unique, 0x1000013c, 1), (unique, 0x1000013b...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x63d7a8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x10000337, 4), (unique, 0x10000337, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x63d7a8` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x63d7a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x63d7a8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x63d7a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x63d7a8` | **MULTIEQUAL** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x63d7b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x63d7b0` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x63d7b0` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x63d7b0` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x63d7b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x63d7b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 193 | `0x63d7b8` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 194 | `0x63d7b8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x63d7b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x63d7b8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x63d7b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x63d7b8` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x63d7bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x63d7bc` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x63d7bc` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x63d7bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x63d7c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 204 | `0x63d7c0` | **CBRANCH** | `` | `(ram, 0x63d7e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 205 | `0x63d7c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x63d7c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x63d7c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x63d7c8` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x63d7c8` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x63d7c8` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x100003f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x63d7c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x63d7cc` | **INT_ADD** | `(unique, 0x100006f1, 8)` | `(unique, 0x100006e9, 8), (const, 0x20, 8)` | Integer addition |
| 213 | `0x63d7cc` | **CAST** | `(unique, 0x100006e9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 214 | `0x63d7cc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006f1, 8)` | Type cast without changing bit representation |
| 215 | `0x63d7d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 216 | `0x63d7d0` | **CBRANCH** | `` | `(ram, 0x63d7dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 217 | `0x63d7d4` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 218 | `0x63d7d4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x63d7d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x63d7d4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x63d7d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x63d7d4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x63d7d8` | **BRANCH** | `` | `(ram, 0x63d7e4, 1)` | Unconditional jump to target address |
| 224 | `0x63d7dc` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x63d7dc` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x63d7dc` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x63d7dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000050b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x63d7e0` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 229 | `0x63d7e0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x63d7e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x63d7e0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x63d7e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x63d7e0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x63d7e4` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x63d7e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x63d7e4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x63d7e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x63d7e4` | **MULTIEQUAL** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x63d7e8` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x100006f9, 8)` | Direct function call |
| 240 | `0x63d7e8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x63d7e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x63d7e8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x63d7e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x63d7e8` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x63d7e8` | **CAST** | `(unique, 0x100006f9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 246 | `0x63d7ec` | **CBRANCH** | `` | `(ram, 0x63d8dc, 1), (unique, 0x10000139, 1)` | Conditional branch based on boolean condition |
| 247 | `0x63d7f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 248 | `0x63d7f0` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x63d7f0` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x63d7f0` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x10000413, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x63d7f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x63d7f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x63d7f4` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x63d7f4` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x63d7f4` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x63d7f4` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x1000052b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x63d7f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x63d7f8` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x63d7f8` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x63d7f8` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x63d7f8` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x1000053b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x63d7f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x63d7fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x63d800` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 265 | `0x63d804` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 266 | `0x63d804` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000688, 8), (unique, 0x10000690, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x63d804` | **COPY** | `(unique, 0x10000688, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 268 | `0x63d804` | **COPY** | `(unique, 0x10000690, 8)` | `(unique, 0x10000701, 8)` | Direct copy/assignment of a value |
| 269 | `0x63d804` | **CAST** | `(unique, 0x10000701, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 270 | `0x63d808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x63d80c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 272 | `0x63d810` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x63d810` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000678, 8), (unique, 0x10000680, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x63d810` | **COPY** | `(unique, 0x10000678, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 275 | `0x63d810` | **COPY** | `(unique, 0x10000680, 8)` | `(unique, 0x10000709, 8)` | Direct copy/assignment of a value |
| 276 | `0x63d810` | **CAST** | `(unique, 0x10000709, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 277 | `0x63d814` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x63d814` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000618, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x63d814` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(unique, 0x10000620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x63d814` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x63d814` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000630, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x63d814` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x10000638, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x63d814` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000628, 8)` | Load value from memory address |
| 284 | `0x63d814` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000640, 8)` | Load value from memory address |
| 285 | `0x63d818` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x63d818` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x10000648, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x63d818` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0x10000650, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x63d818` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x63d818` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x10000660, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x63d818` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x10000668, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x63d818` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000658, 8)` | Load value from memory address |
| 292 | `0x63d818` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000670, 8)` | Load value from memory address |
| 293 | `0x63d820` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000711, 4), (unique, 0x10000715, 4)` | Floating-point subtraction |
| 294 | `0x63d820` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000719, 4), (unique, 0x1000071d, 4)` | Floating-point subtraction |
| 295 | `0x63d820` | **CAST** | `(unique, 0x10000711, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 296 | `0x63d820` | **CAST** | `(unique, 0x10000715, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 297 | `0x63d820` | **CAST** | `(unique, 0x10000719, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 298 | `0x63d820` | **CAST** | `(unique, 0x1000071d, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 299 | `0x63d828` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 300 | `0x63d828` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 301 | `0x63d82c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 302 | `0x63d830` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 303 | `0x63d834` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42f00000, 4)` | Floating-point less-than |
| 304 | `0x63d838` | **CBRANCH** | `` | `(ram, 0x63d8dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 305 | `0x63d844` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Floating-point absolute value |
| 306 | `0x63d848` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 307 | `0x63d84c` | **CBRANCH** | `` | `(ram, 0x63d8dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 308 | `0x63d880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 309 | `0x63d880` | **INT_DIV** | `(register, 0x4040, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa0, 4)` | Unsigned integer division |
| 310 | `0x63d880` | **INT_DIV** | `(register, 0x4048, 4)` | `(ram, 0xcdc564, 4), (const, 0xfa0, 4)` | Unsigned integer division |
| 311 | `0x63d884` | **CBRANCH** | `` | `(ram, 0x63d8dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x63d888` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 313 | `0x63d888` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 314 | `0x63d888` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x63d888` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x63d88c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 317 | `0x63d88c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 318 | `0x63d88c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x63d88c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x63d898` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 321 | `0x63d89c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 322 | `0x63d89c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x63d8a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 324 | `0x63d8a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x63d8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x63d8a8` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 327 | `0x63d8a8` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 328 | `0x63d8a8` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 329 | `0x63d8b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 330 | `0x63d8bc` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 331 | `0x63d8c0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000721, 8)` | Direct function call |
| 332 | `0x63d8c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x63d8c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x63d8c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x63d8c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5040, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x63d8c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5020, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x63d8c0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x63d8c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x63d8c0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x63d8c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x63d8c0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x63d8c0` | **CAST** | `(unique, 0x10000721, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 343 | `0x63d8cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x63d8d8` | **CALL** | `` | `(ram, 0x323f80, 8), (unique, 0x10000729, 8), (const, 0x14, 4), (VARIA...` | Direct function call |
| 345 | `0x63d8d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x63d8d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x63d8d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x63d8d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x63d8d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x63d8d8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x63d8d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x63d8d8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x63d8d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x63d8d8` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x63d8d8` | **CAST** | `(unique, 0x10000729, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 356 | `0x63d8d8` | **CAST** | `(unique, 0x10000731, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 357 | `0x63d8dc` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x63d8dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x63d8dc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x63d8dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x63d8dc` | **MULTIEQUAL** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x63d8f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 363 | `0x63d8f0` | **COPY** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1)` | Direct copy/assignment of a value |
| 364 | `0x63d8f0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 365 | `0x63d8f0` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 366 | `0x63d8f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 367 | `0x63d8f0` | **COPY** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1)` | Direct copy/assignment of a value |
| 368 | `0x63d8f0` | **COPY** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1)` | Direct copy/assignment of a value |
| 369 | `0x63d8f0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 370 | `0x63d8f0` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 371 | `0x63d8f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 372 | `0x63d8f0` | **COPY** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1)` | Direct copy/assignment of a value |
| 373 | `0x63d8f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 374 | `0x63d8f0` | **COPY** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1)` | Direct copy/assignment of a value |
| 375 | `0x63d8f0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 376 | `0x63d8f0` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 377 | `0x63d8f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 378 | `0x63d8f0` | **COPY** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1)` | Direct copy/assignment of a value |
| 379 | `0x63d8f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 380 | `0x63d8f0` | **COPY** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1)` | Direct copy/assignment of a value |
| 381 | `0x63d8f0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 382 | `0x63d8f0` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 383 | `0x63d8f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 384 | `0x63d8f0` | **COPY** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1)` | Direct copy/assignment of a value |
| 385 | `0x63d8f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 386 | `0x63d8f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054b, 8)` | Load value from memory address |
| 387 | `0x63d8f4` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x63d8f4` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x63d8f4` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(unique, 0x10000453, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x63d8f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000553, 8)` | Load value from memory address |
| 391 | `0x63d8f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 392 | `0x63d8f8` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x63d8f8` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x63d8f8` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x63d8f8` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x63d8f8` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x1000045b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x63d8f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000463, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x63d8fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 399 | `0x63d900` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 400 | `0x63d904` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 401 | `0x63d904` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(unique, 0x1000060a, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x63d904` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000060b, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x63d904` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(unique, 0x1000060f, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x63d904` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000613, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x63d904` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(unique, 0x10000617, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x63d910` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 407 | `0x63d918` | **FLOAT_LESS** | `(unique, 0x10000331, 1)` | `(const, 0x40490fdb, 4), (unique, 0x1000032d, 4)` | Floating-point less-than |
| 408 | `0x63d918` | **CBRANCH** | `` | `(ram, 0x63d930, 1), (unique, 0x10000331, 1)` | Conditional branch based on boolean condition |
| 409 | `0x63d918` | **MULTIEQUAL** | `(unique, 0x1000032d, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x63d924` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x1000032d, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 411 | `0x63d938` | **FLOAT_LESS** | `(unique, 0x10000332, 1)` | `(unique, 0x10000337, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 412 | `0x63d93c` | **CBRANCH** | `` | `(ram, 0x63d954, 1), (unique, 0x10000332, 1)` | Conditional branch based on boolean condition |
| 413 | `0x63d93c` | **MULTIEQUAL** | `(unique, 0x10000337, 4)` | `(register, 0x5120, 4), (unique, 0x1000032d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x63d948` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x10000337, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 415 | `0x63d968` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 416 | `0x63d96c` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(unique, 0x10000337, 4)` | Floating-point absolute value |
| 417 | `0x63d974` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 418 | `0x63d974` | **CBRANCH** | `` | `(ram, 0x63d984, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 419 | `0x63d978` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (unique, 0x10000337, 4)` | Floating-point less-than-or-equal |
| 420 | `0x63d97c` | **CBRANCH** | `` | `(ram, 0x63d98c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 421 | `0x63d980` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 422 | `0x63d984` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x63d984` | **COPY** | `(unique, 0x1000013c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 424 | `0x63d988` | **BRANCH** | `` | `(ram, 0x63d7a8, 1)` | Unconditional jump to target address |
| 425 | `0x63d98c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 426 | `0x63d990` | **COPY** | `(unique, 0x1000013b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 427 | `0x63d994` | **BRANCH** | `` | `(ram, 0x63d7a8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| INT_DIV | Unsigned integer division |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar7 | (unique, 0x10000602, 8) | ? | — | 179 | 3274 | 3095 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 168 | 3095 | 2927 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 177 | 3274 | 3097 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 3274 | 3313 | 39 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 1547 | 3327 | 1780 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 200 | 1547 | 1347 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 126 | 127 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 133 | 135 | 2 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 151 | 153 | 2 |
| this | (register, 0x4000, 8) | ? | — | 3085 | 3326 | 241 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 226 | 237 | 11 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 245 | 3135 | 2890 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 40 | 3094 | 3054 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 536 | 3103 | 2567 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 172 | 173 | 1 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 247 | 3127 | 2880 |
| pCVar11 | (register, 0x4050, 8) | ? | — | 538 | 3104 | 2566 |
| local_50 | (register, 0x5000, 4) | ? | — | 431 | 2661 | 2230 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2661 | 2662 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2662 | 2662 | 0 |
| pRVar10 | (register, 0x4040, 8) | ? | — | 220 | 3115 | 2895 |
| fVar13 | (register, 0x5000, 4) | ? | — | 212 | 2491 | 2279 |
| fVar13 | (register, 0x5000, 4) | ? | — | 202 | 2491 | 2289 |
| fVar13 | (register, 0x5000, 4) | ? | — | 2491 | 2493 | 2 |
| fVar13 | (register, 0x5000, 4) | ? | — | 847 | 2491 | 1644 |
| fVar13 | (register, 0x5000, 4) | ? | — | 681 | 2493 | 1812 |
| fVar13 | (register, 0x5000, 4) | ? | — | 840 | 2493 | 1653 |
| fVar13 | (register, 0x5020, 4) | ? | — | 626 | 675 | 49 |
| fVar12 | (register, 0x5000, 4) | ? | — | 118 | 847 | 729 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2615 | 3298 | 683 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2615 | 2616 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2616 | 2616 | 0 |
| uVar15 | (register, 0x5004, 4) | ? | — | 3288 | 3323 | 35 |
| uVar14 | (register, 0x5000, 4) | ? | — | 3287 | 3321 | 34 |
| fVar17 | (register, 0x5020, 4) | ? | — | 800 | 847 | 47 |
| uVar16 | (register, 0x5020, 4) | ? | — | 3296 | 3322 | 26 |
| unaff_s9 | (unique, 0x1000032d, 4) | ? | — | 707 | 3145 | 2438 |
| unaff_s9 | (unique, 0x10000337, 4) | ? | — | 765 | 3145 | 2380 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 355 | 2929 | 2574 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 2929 | 2929 | 0 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 765 | 3145 | 2380 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 689 | 3141 | 2452 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 716 | 3141 | 2425 |
| uVar18 | (register, 0x5024, 4) | ? | — | 3297 | 3324 | 27 |
| vecInitialPosition | (VARIABLE, 0x0, 12) | ? | — | 470 | 488 | 18 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1043 | 3139 | 2096 |
| pCVar1 | (unique, 0x10000698, 8) | ? | — | 1043 | 3305 | 2262 |
| pCVar1 | (unique, 0x100006a0, 8) | ? | — | 1043 | 3306 | 2263 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 237 | 3317 | 3080 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1047 | 3092 | 2045 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1046 | 3137 | 2091 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1040 | 3292 | 2252 |
| pCVar3 | (unique, 0x10000678, 8) | ? | — | 1040 | 3301 | 2261 |
| pCVar3 | (unique, 0x10000680, 8) | ? | — | 1040 | 3302 | 2262 |
| pCVar3 | (unique, 0x100006a8, 8) | ? | — | 1046 | 3307 | 2261 |
| pCVar3 | (unique, 0x100006b0, 8) | ? | — | 1046 | 3308 | 2262 |
| pCVar3 | (unique, 0x100006b8, 8) | ? | — | 1047 | 3309 | 2262 |
| pCVar3 | (unique, 0x100006c0, 8) | ? | — | 1047 | 3310 | 2263 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 3216 | 3309 | 93 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1042 | 3283 | 2241 |
| pCVar2 | (unique, 0x10000688, 8) | ? | — | 1042 | 3303 | 2261 |
| pCVar2 | (unique, 0x10000690, 8) | ? | — | 1042 | 3304 | 2262 |
| eVar5 | (register, 0x4000, 4) | ? | — | 135 | 141 | 6 |
| eVar5 | (register, 0x4000, 4) | ? | — | 153 | 159 | 6 |
| bVar4 | (unique, 0x10000139, 1) | ? | — | 243 | 2916 | 2673 |
| bVar4 | (unique, 0x1000013b, 1) | ? | — | 2916 | 2918 | 2 |
| bVar4 | (unique, 0x1000013c, 1) | ? | — | 2916 | 2919 | 3 |
| bVar4 | (unique, 0x1000013d, 1) | ? | — | 2916 | 2920 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (unique, 0x10000602, 8) | 0x63d71c | INT_NOTEQUAL@0x63d71c, PTRSUB@0x63d738, PTRSUB@0x63d740, MULTIEQUAL@0x63d7a8, MULTIEQUA... |
| pCVar7 | (register, 0x40a0, 8) | 0x63d7a8 | PTRSUB@0x63d7f4, PTRSUB@0x63d7f8, CAST@0x63d8d8 |
| fVar13 | (register, 0x5000, 4) | 0x63d7a8 | FLOAT_ADD@0x63d7b4 |
| fVar13 | (register, 0x5000, 4) | 0x63d984 | MULTIEQUAL@0x63d7a8 |
| unaff_s9 | (unique, 0x1000032d, 4) | 0x63d918 | FLOAT_LESS@0x63d918, FLOAT_ADD@0x63d924, MULTIEQUAL@0x63d93c |
| unaff_s9 | (unique, 0x10000337, 4) | 0x63d93c | FLOAT_LESS@0x63d938, FLOAT_ADD@0x63d948, FLOAT_ABS@0x63d96c, FLOAT_LESSEQUAL@0x63d978, ... |
| unaff_s9 | (register, 0x5120, 4) | 0x63d7a8 | FLOAT_ABS@0x63d844 |
| pCVar1 | (unique, 0x3b500, 8) | 0x63d75c | PTRSUB@0x63d760, PTRSUB@0x63d8f8, PTRSUB@0x63d8f8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x63d67c | PTRSUB@0x63d680 |
| pCVar3 | (unique, 0x3b500, 8) | 0x63d754 | PTRSUB@0x63d764, PTRSUB@0x63d778, PTRSUB@0x63d8f4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x63d810 | PTRSUB@0x63d818, PTRSUB@0x63d818 |
| pCVar2 | (unique, 0x3b500, 8) | 0x63d804 | PTRSUB@0x63d814, PTRSUB@0x63d814 |
| bVar4 | (unique, 0x10000139, 1) | 0x63d7a8 | CBRANCH@0x63d7ec |

### SSA Def-Use Graph

Nodes: 68 | Edges: 187

## Decompiler AST

Nodes: 904 | Edges: 903

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63d640 | — |
| block_1 | BlockNode | B1 | 0x63d8dc | — |
| block_2 | BlockNode | B2 | 0x63d664 | — |
| block_3 | BlockNode | B3 | 0x63d67c | — |
| block_4 | BlockNode | B4 | 0x63d67c | — |
| block_5 | BlockNode | B5 | 0x63d6a0 | — |
| block_6 | BlockNode | B6 | 0x63d8dc | — |
| block_7 | BlockNode | B7 | 0x63d68c | — |
| block_8 | BlockNode | B8 | 0x63d8dc | — |
| block_9 | BlockNode | B9 | 0x63d6b0 | — |
| block_10 | BlockNode | B10 | 0x63d6cc | — |
| block_11 | BlockNode | B11 | 0x63d6e4 | — |
| block_12 | BlockNode | B12 | 0x63d6fc | — |
| block_13 | BlockNode | B13 | 0x63d710 | — |
| block_14 | BlockNode | B14 | 0x63d724 | — |
| block_15 | BlockNode | B15 | 0x63d71c | — |
| block_16 | BlockNode | B16 | 0x63d738 | — |
| block_17 | BlockNode | B17 | 0x63d754 | — |
| block_18 | BlockNode | B18 | 0x63d754 | — |
| block_19 | BlockNode | B19 | 0x63d75c | — |
| block_20 | BlockNode | B20 | 0x63d75c | — |
| block_21 | BlockNode | B21 | 0x63d774 | — |
| block_22 | BlockNode | B22 | 0x63d8f4 | — |
| block_23 | BlockNode | B23 | 0x63d918 | — |
| block_24 | BlockNode | B24 | 0x63d924 | — |
| block_25 | BlockNode | B25 | 0x63d93c | — |
| block_26 | BlockNode | B26 | 0x63d948 | — |
| block_27 | BlockNode | B27 | 0x63d954 | — |
| block_28 | BlockNode | B28 | 0x63d978 | — |
| block_29 | BlockNode | B29 | 0x63d98c | — |
| block_30 | BlockNode | B30 | 0x63d980 | — |
| block_31 | BlockNode | B31 | 0x63d984 | — |
| block_32 | BlockNode | B32 | 0x63d788 | — |
| block_33 | BlockNode | B33 | 0x63d7a8 | — |
| block_34 | BlockNode | B34 | 0x63d7c4 | — |
| block_35 | BlockNode | B35 | 0x63d7dc | — |
| block_36 | BlockNode | B36 | 0x63d7d4 | — |
| block_37 | BlockNode | B37 | 0x63d7e4 | — |
| block_38 | BlockNode | B38 | 0x63d7f0 | — |
| block_39 | BlockNode | B39 | 0x63d804 | — |
| block_40 | BlockNode | B40 | 0x63d804 | — |
| block_41 | BlockNode | B41 | 0x63d810 | — |
| block_42 | BlockNode | B42 | 0x63d810 | — |
| block_43 | BlockNode | B43 | 0x63d83c | — |
| block_44 | BlockNode | B44 | 0x63d850 | — |
| block_45 | BlockNode | B45 | 0x63d888 | — |
| block_46 | BlockNode | B46 | 0x63d8dc | — |
| stmt_0 | StmtNode | assignment | 0x63d640 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x63d65c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63d65c | 2 |
| expr_5 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63d65c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016d, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63d660 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000123, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x63d660 | 5 |
| expr_11 | ExprNode | None (ram, 0x63d8dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x63d660 | 6 |
| expr_13 | ExprNode | (unique, 0x10000122, 1) (unique, 0x100006c8, 1), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x63d660 | 7 |
| expr_15 | ExprNode | (unique, 0x10000123, 1) (unique, 0x10000122, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x63d660 | 8 |
| expr_17 | ExprNode | (unique, 0x100006c8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | load | 0x63d664 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63d664 | 10 |
| expr_21 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63d664 | 11 |
| expr_23 | ExprNode | (unique, 0x10000343, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63d664 | 12 |
| expr_25 | ExprNode | (unique, 0x10000473, 8) (unique, 0x10000343, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63d664 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000473, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63d668 | 14 |
| expr_29 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63d668 | 15 |
| expr_31 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63d668 | 16 |
| expr_33 | ExprNode | (unique, 0x10000483, 8) (unique, 0x10000353, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63d668 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000483, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63d674 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63d678 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x63d67c | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x63d67c | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006b8, 8), (unique, 0x100006c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63d67c | 22 |
| expr_45 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63d67c | 23 |
| expr_47 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x100006c9, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63d67c | 24 |
| expr_49 | ExprNode | (unique, 0x100006c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | load | 0x63d680 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000493, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63d680 | 26 |
| expr_53 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63d680 | 27 |
| expr_55 | ExprNode | (unique, 0x10000363, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63d680 | 28 |
| expr_57 | ExprNode | (unique, 0x10000493, 8) (unique, 0x10000363, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x63d684 | 29 |
| expr_59 | ExprNode | (register, 0x100, 1) (const, 0xc47a0000, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x63d688 | 30 |
| expr_61 | ExprNode | None (ram, 0x63d6a0, 1), (register, 0x100, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x63d698 | 31 |
| expr_63 | ExprNode | None (ram, 0x63d8dc, 1), (ram, 0x989e54, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x63d6ac | 32 |
| expr_65 | ExprNode | None (ram, 0x63d8dc, 1), (ram, 0xd32716, 1) | — | — |
| stmt_66 | StmtNode | load | 0x63d6b0 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_68 | StmtNode | load | 0x63d6b0 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63d6b0 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63d6b0 | 36 |
| expr_73 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_74 | StmtNode | call | 0x63d6b4 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x63d6b4 | 38 |
| expr_77 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (const, 0x76, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x63d6b4 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x76, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x63d6b4 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x76, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x63d6b4 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x76, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x63d6b4 | 42 |
| expr_85 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (const, 0x76, 4) | — | — |
| stmt_86 | StmtNode | call | 0x63d6c4 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_88 | StmtNode | assignment | 0x63d6c4 | 44 |
| expr_89 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (const, 0x7e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x63d6c4 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x63d6c4 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x7e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x63d6c4 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x63d6c4 | 48 |
| expr_97 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (const, 0x7e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x63d6c8 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x63d6c8 | 50 |
| expr_101 | ExprNode | None (ram, 0x63d6fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x63d6d4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_104 | StmtNode | assignment | 0x63d6d4 | 52 |
| expr_105 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (const, 0x85, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x63d6d4 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x63d6d4 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x85, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x63d6d4 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x85, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x63d6d4 | 56 |
| expr_113 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (const, 0x85, 4) | — | — |
| stmt_114 | StmtNode | call | 0x63d6d8 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x324530, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63d6d8 | 58 |
| expr_117 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (const, 0x87, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63d6d8 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x87, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x63d6d8 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x87, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x63d6d8 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x87, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x63d6d8 | 62 |
| expr_125 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (const, 0x87, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x63d6dc | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x63d6e0 | 64 |
| expr_129 | ExprNode | None (ram, 0x63d6fc, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | call | 0x63d6ec | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_132 | StmtNode | assignment | 0x63d6ec | 66 |
| expr_133 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (const, 0x97, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x63d6ec | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x63d6ec | 68 |
| expr_137 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x97, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x63d6ec | 69 |
| expr_139 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x97, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x63d6ec | 70 |
| expr_141 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (const, 0x97, 4) | — | — |
| stmt_142 | StmtNode | call | 0x63d6f0 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (ram, 0x324530, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x63d6f0 | 72 |
| expr_145 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (const, 0x99, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x63d6f0 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x63d6f0 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x99, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x63d6f0 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x99, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x63d6f0 | 76 |
| expr_153 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (const, 0x99, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x63d6f4 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x63d6f8 | 78 |
| expr_157 | ExprNode | None (ram, 0x63d724, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x63d6fc | 79 |
| expr_159 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x63d6fc | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x63d6fc | 81 |
| expr_163 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x63d6fc | 82 |
| expr_165 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x63d6fc | 83 |
| expr_167 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1) | — | — |
| stmt_168 | StmtNode | call | 0x63d700 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x63d700 | 85 |
| expr_171 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (const, 0xa8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x63d700 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x63d700 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xa8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x63d700 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x63d700 | 89 |
| expr_179 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (const, 0xa8, 4) | — | — |
| stmt_180 | StmtNode | load | 0x63d704 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x63d704 | 91 |
| expr_183 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x63d704 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bd, 8), (const, 0x538, 8) | — | — |
| stmt_186 | StmtNode | call | 0x63d708 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x31c7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x63d708 | 94 |
| expr_189 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (const, 0xac, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x63d708 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xac, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x63d708 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xac, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x63d708 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xac, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x63d708 | 98 |
| expr_197 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (const, 0xac, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x63d70c | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x63d70c | 100 |
| expr_201 | ExprNode | None (ram, 0x63d788, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | call | 0x63d714 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x63d714 | 102 |
| expr_205 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (const, 0xb1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x63d714 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x63d714 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xb1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x63d714 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x63d714 | 106 |
| expr_213 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (const, 0xb1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x63d71c | 107 |
| expr_215 | ExprNode | (unique, 0x10000601, 1) (unique, 0x10000602, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x63d71c | 108 |
| expr_217 | ExprNode | None (ram, 0x63d738, 1), (unique, 0x10000601, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x63d71c | 109 |
| expr_219 | ExprNode | (unique, 0x10000602, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x63d71c | 110 |
| expr_221 | ExprNode | (unique, 0x1000060a, 1) (ram, 0x989e54, 1), (ram, 0x989e54, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x63d71c | 111 |
| expr_223 | ExprNode | (unique, 0x1000060b, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x63d71c | 112 |
| expr_225 | ExprNode | (unique, 0x1000060f, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x63d71c | 113 |
| expr_227 | ExprNode | (unique, 0x10000613, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x63d71c | 114 |
| expr_229 | ExprNode | (unique, 0x10000617, 1) (ram, 0xd32716, 1), (ram, 0xd32716, 1) | — | — |
| stmt_230 | StmtNode | call | 0x63d72c | 115 |
| expr_231 | ExprNode | (unique, 0x100006d1, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x63d72c | 116 |
| expr_233 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (const, 0x35a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x63d72c | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x63d72c | 118 |
| expr_237 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x35a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x63d72c | 119 |
| expr_239 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x35a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x63d72c | 120 |
| expr_241 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (const, 0x35a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x63d72c | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (unique, 0x100006d1, 8) | — | — |
| stmt_244 | StmtNode | load | 0x63d738 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x63d738 | 123 |
| expr_247 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x10000602, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x63d738 | 124 |
| expr_249 | ExprNode | (unique, 0x10000373, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x63d738 | 125 |
| expr_251 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x10000373, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x63d738 | 126 |
| expr_253 | ExprNode | (unique, 0x10000573, 8) (unique, 0x1000049b, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x63d738 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000573, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | load | 0x63d73c | 128 |
| expr_257 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x63d73c | 129 |
| expr_259 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x63d73c | 130 |
| expr_261 | ExprNode | (unique, 0x10000383, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x63d73c | 131 |
| expr_263 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x10000383, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x63d73c | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ab, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x63d740 | 133 |
| expr_267 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x10000602, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x63d740 | 134 |
| expr_269 | ExprNode | (unique, 0x10000393, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x63d740 | 135 |
| expr_271 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x10000393, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x63d740 | 136 |
| expr_273 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x100004bb, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x63d740 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000058b, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x63d748 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x63d74c | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x63d750 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x63d754 | 141 |
| expr_283 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x63d754 | 142 |
| expr_285 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006a8, 8), (unique, 0x100006b0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x63d754 | 143 |
| expr_287 | ExprNode | (unique, 0x100006a8, 8) (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x63d754 | 144 |
| expr_289 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x100006d9, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x63d754 | 145 |
| expr_291 | ExprNode | (unique, 0x100006d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x63d758 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x63d75c | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x63d75c | 148 |
| expr_297 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000698, 8), (unique, 0x100006a0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x63d75c | 149 |
| expr_299 | ExprNode | (unique, 0x10000698, 8) (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x63d75c | 150 |
| expr_301 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x100006e1, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x63d75c | 151 |
| expr_303 | ExprNode | (unique, 0x100006e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | load | 0x63d760 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x63d760 | 153 |
| expr_307 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x63d760 | 154 |
| expr_309 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x63d760 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a3, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | load | 0x63d764 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x63d764 | 157 |
| expr_315 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x63d764 | 158 |
| expr_317 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x63d764 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b3, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x63d768 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0000000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x63d76c | 161 |
| expr_323 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x63d770 | 162 |
| expr_325 | ExprNode | None (ram, 0x63d788, 1), (register, 0x100, 1) | — | — |
| stmt_326 | StmtNode | load | 0x63d778 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x63d778 | 164 |
| expr_329 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x63d778 | 165 |
| expr_331 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x63d778 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c3, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x63d784 | 167 |
| expr_335 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x45034000, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x63d784 | 168 |
| expr_337 | ExprNode | None (ram, 0x63d8f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x63d788 | 169 |
| expr_339 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (unique, 0x1000060a, 1), (unique, 0x10... | — | — |
| stmt_340 | StmtNode | assignment | 0x63d788 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (unique, 0x1000060b, 4), (unique, 0x10... | — | — |
| stmt_342 | StmtNode | assignment | 0x63d788 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (unique, 0x1000060f, 4), (unique, 0x10... | — | — |
| stmt_344 | StmtNode | assignment | 0x63d788 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (unique, 0x10000613, 4), (unique, 0x10... | — | — |
| stmt_346 | StmtNode | assignment | 0x63d788 | 173 |
| expr_347 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (unique, 0x10000617, 1), (unique, 0x10... | — | — |
| stmt_348 | StmtNode | assignment | 0x63d798 | 174 |
| expr_349 | ExprNode | (unique, 0x1000013d, 1) (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x63d7a0 | 175 |
| expr_351 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x63d7a4 | 176 |
| expr_353 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0x3ba3d70a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x63d7a4 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x63d7a8 | 178 |
| expr_357 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x10000602, 8), (unique... | — | — |
| stmt_358 | StmtNode | assignment | 0x63d7a8 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_360 | StmtNode | assignment | 0x63d7a8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000139, 1) (unique, 0x1000013d, 1), (unique, 0x1000013c, 1), (un... | — | — |
| stmt_362 | StmtNode | assignment | 0x63d7a8 | 181 |
| expr_363 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x10000337, 4), (unique... | — | — |
| stmt_364 | StmtNode | assignment | 0x63d7a8 | 182 |
| expr_365 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x63d7a8 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x63d7a8 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x63d7a8 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x63d7a8 | 186 |
| expr_373 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1) | — | — |
| stmt_374 | StmtNode | load | 0x63d7b0 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x63d7b0 | 188 |
| expr_377 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x63d7b0 | 189 |
| expr_379 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x63d7b0 | 190 |
| expr_381 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x63d7b0 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004e3, 8), (const, 0x18, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x63d7b4 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | — | — |
| stmt_386 | StmtNode | call | 0x63d7b8 | 193 |
| expr_387 | ExprNode | None (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x63d7b8 | 194 |
| expr_389 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (const, 0xda, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x63d7b8 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xda, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x63d7b8 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xda, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x63d7b8 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xda, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x63d7b8 | 198 |
| expr_397 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (const, 0xda, 4) | — | — |
| stmt_398 | StmtNode | load | 0x63d7bc | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x63d7bc | 200 |
| expr_401 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x63d7bc | 201 |
| expr_403 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x63d7bc | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e3, 8), (const, 0x20, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x63d7c0 | 203 |
| expr_407 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x63d7c0 | 204 |
| expr_409 | ExprNode | None (ram, 0x63d7e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_410 | StmtNode | load | 0x63d7c4 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x63d7c4 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | load | 0x63d7c8 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x63d7c8 | 208 |
| expr_417 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x63d7c8 | 209 |
| expr_419 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x63d7c8 | 210 |
| expr_421 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x100003f3, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x63d7c8 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004fb, 8), (const, 0x18, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x63d7cc | 212 |
| expr_425 | ExprNode | (unique, 0x100006f1, 8) (unique, 0x100006e9, 8), (const, 0x20, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x63d7cc | 213 |
| expr_427 | ExprNode | (unique, 0x100006e9, 8) (register, 0x4040, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x63d7cc | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006f1, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x63d7d0 | 215 |
| expr_431 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x63d7d0 | 216 |
| expr_433 | ExprNode | None (ram, 0x63d7dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_434 | StmtNode | call | 0x63d7d4 | 217 |
| expr_435 | ExprNode | None (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x63d7d4 | 218 |
| expr_437 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (const, 0xed, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x63d7d4 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x63d7d4 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xed, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x63d7d4 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xed, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x63d7d4 | 222 |
| expr_445 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (const, 0xed, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x63d7d8 | 223 |
| expr_447 | ExprNode | None (ram, 0x63d7e4, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x63d7dc | 224 |
| expr_449 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x63d7dc | 225 |
| expr_451 | ExprNode | (unique, 0x10000403, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63d640 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x63d65c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x63d65c | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 3 | 0x63d65c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016d, 8), (const, 0x1, 8) | inferred |
| 4 | 0x63d660 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000123, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000123, 1), (const, 0x0, 1) | inferred |
| 5 | 0x63d660 | if ((unique, 0x30c00, 1)) goto (ram, 0x63d8dc, 1) |  | (ram, 0x63d8dc, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x63d660 | (unique, 0x10000122, 1) = int_right((unique, 0x100006c8, 1), (const, 0x2, 4)) | (unique, 0x10000122, 1) | (unique, 0x100006c8, 1), (const, 0x2, 4) | inferred |
| 7 | 0x63d660 | (unique, 0x10000123, 1) = int_and((unique, 0x10000122, 1), (const, 0x1, 1)) | (unique, 0x10000123, 1) | (unique, 0x10000122, 1), (const, 0x1, 1) | inferred |
| 8 | 0x63d660 | (unique, 0x100006c8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006c8, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x63d664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x63d664 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x63d664 | (unique, 0x10000343, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 12 | 0x63d664 | (unique, 0x10000473, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x10000343, 8), (const, 0x0, 8) | inferred |
| 13 | 0x63d664 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000473, 8), (const, 0x18, 8) | inferred |
| 14 | 0x63d668 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x63d668 | (unique, 0x10000353, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 16 | 0x63d668 | (unique, 0x10000483, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (unique, 0x10000353, 8), (const, 0x0, 8) | inferred |
| 17 | 0x63d668 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000483, 8), (const, 0x8, 8) | inferred |
| 18 | 0x63d674 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 19 | 0x63d678 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x63d67c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x63d67c | (unique, 0x3b500, 8) = phi((unique, 0x100006b8, 8), (unique, 0x100006c0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006b8, 8), (unique, 0x100006c0, 8) | inferred |
| 22 | 0x63d67c | (unique, 0x100006b8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006b8, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x63d67c | (unique, 0x100006c0, 8) = copy((unique, 0x100006c9, 8)) | (unique, 0x100006c0, 8) | (unique, 0x100006c9, 8) | inferred |
| 24 | 0x63d67c | (unique, 0x100006c9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006c9, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x63d680 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000493, 8) | exact |
| 26 | 0x63d680 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x63d680 | (unique, 0x10000363, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 28 | 0x63d680 | (unique, 0x10000493, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (unique, 0x10000363, 8), (const, 0x0, 8) | inferred |
| 29 | 0x63d684 | (register, 0x100, 1) = float_lessequal((const, 0xc47a0000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xc47a0000, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x63d688 | if ((register, 0x100, 1)) goto (ram, 0x63d6a0, 1) |  | (ram, 0x63d6a0, 1), (register, 0x100, 1) | inferred |
| 31 | 0x63d698 | if ((ram, 0x989e54, 1)) goto (ram, 0x63d8dc, 1) |  | (ram, 0x63d8dc, 1), (ram, 0x989e54, 1) | inferred |
| 32 | 0x63d6ac | if ((ram, 0xd32716, 1)) goto (ram, 0x63d8dc, 1) |  | (ram, 0x63d8dc, 1), (ram, 0xd32716, 1) | inferred |
| 33 | 0x63d6b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 34 | 0x63d6b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 35 | 0x63d6b0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 36 | 0x63d6b0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 37 | 0x63d6b4 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x63d6b4 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0x76, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0x76, 4) | inferred |
| 39 | 0x63d6b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76, 4) | inferred |
| 40 | 0x63d6b4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x76, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x76, 4) | inferred |
| 41 | 0x63d6b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x76, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x76, 4) | inferred |
| 42 | 0x63d6b4 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0x76, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0x76, 4) | inferred |
| 43 | 0x63d6c4 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 44 | 0x63d6c4 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0x7e, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0x7e, 4) | inferred |
| 45 | 0x63d6c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 46 | 0x63d6c4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x7e, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x7e, 4) | inferred |
| 47 | 0x63d6c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7e, 4) | inferred |
| 48 | 0x63d6c4 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0x7e, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0x7e, 4) | inferred |
| 49 | 0x63d6c8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x63d6c8 | if ((unique, 0x31600, 1)) goto (ram, 0x63d6fc, 1) |  | (ram, 0x63d6fc, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x63d6d4 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 52 | 0x63d6d4 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0x85, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0x85, 4) | inferred |
| 53 | 0x63d6d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 54 | 0x63d6d4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x85, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x85, 4) | inferred |
| 55 | 0x63d6d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x85, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x85, 4) | inferred |
| 56 | 0x63d6d4 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0x85, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0x85, 4) | inferred |
| 57 | 0x63d6d8 | (register, 0x4000, 4) = (ram, 0x324530, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x324530, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x63d6d8 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0x87, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0x87, 4) | inferred |
| 59 | 0x63d6d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x87, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x87, 4) | inferred |
| 60 | 0x63d6d8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x87, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x87, 4) | inferred |
| 61 | 0x63d6d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x87, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x87, 4) | inferred |
| 62 | 0x63d6d8 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0x87, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0x87, 4) | inferred |
| 63 | 0x63d6dc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 64 | 0x63d6e0 | if ((register, 0x108, 1)) goto (ram, 0x63d6fc, 1) |  | (ram, 0x63d6fc, 1), (register, 0x108, 1) | inferred |
| 65 | 0x63d6ec | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 66 | 0x63d6ec | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0x97, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0x97, 4) | inferred |
| 67 | 0x63d6ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 68 | 0x63d6ec | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x97, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x97, 4) | inferred |
| 69 | 0x63d6ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x97, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x97, 4) | inferred |
| 70 | 0x63d6ec | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0x97, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0x97, 4) | inferred |
| 71 | 0x63d6f0 | (register, 0x4000, 4) = (ram, 0x324530, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x324530, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x63d6f0 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0x99, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0x99, 4) | inferred |
| 73 | 0x63d6f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 74 | 0x63d6f0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x99, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x99, 4) | inferred |
| 75 | 0x63d6f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x99, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x99, 4) | inferred |
| 76 | 0x63d6f0 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0x99, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0x99, 4) | inferred |
| 77 | 0x63d6f4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 78 | 0x63d6f8 | if ((register, 0x108, 1)) goto (ram, 0x63d724, 1) |  | (ram, 0x63d724, 1), (register, 0x108, 1) | inferred |
| 79 | 0x63d6fc | (ram, 0x989e54, 1) = phi((ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1) | inferred |
| 80 | 0x63d6fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 81 | 0x63d6fc | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 82 | 0x63d6fc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 83 | 0x63d6fc | (ram, 0xd32716, 1) = phi((ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1) | inferred |
| 84 | 0x63d700 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 85 | 0x63d700 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0xa8, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0xa8, 4) | inferred |
| 86 | 0x63d700 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa8, 4) | inferred |
| 87 | 0x63d700 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xa8, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xa8, 4) | inferred |
| 88 | 0x63d700 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa8, 4) | inferred |
| 89 | 0x63d700 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0xa8, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0xa8, 4) | inferred |
| 90 | 0x63d704 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x63d704 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x63d704 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bd, 8), (const, 0x538, 8) | inferred |
| 93 | 0x63d708 | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x63d708 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0xac, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0xac, 4) | inferred |
| 95 | 0x63d708 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xac, 4) | inferred |
| 96 | 0x63d708 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xac, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xac, 4) | inferred |
| 97 | 0x63d708 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xac, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xac, 4) | inferred |
| 98 | 0x63d708 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0xac, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0xac, 4) | inferred |
| 99 | 0x63d70c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x63d70c | if ((unique, 0x31600, 1)) goto (ram, 0x63d788, 1) |  | (ram, 0x63d788, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x63d714 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 102 | 0x63d714 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0xb1, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0xb1, 4) | inferred |
| 103 | 0x63d714 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 104 | 0x63d714 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xb1, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xb1, 4) | inferred |
| 105 | 0x63d714 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb1, 4) | inferred |
| 106 | 0x63d714 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0xb1, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0xb1, 4) | inferred |
| 107 | 0x63d71c | (unique, 0x10000601, 1) = int_notequal((unique, 0x10000602, 8), (const, 0x0, 8)) | (unique, 0x10000601, 1) | (unique, 0x10000602, 8), (const, 0x0, 8) | inferred |
| 108 | 0x63d71c | if ((unique, 0x10000601, 1)) goto (ram, 0x63d738, 1) |  | (ram, 0x63d738, 1), (unique, 0x10000601, 1) | inferred |
| 109 | 0x63d71c | (unique, 0x10000602, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000602, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x63d71c | (unique, 0x1000060a, 1) = phi((ram, 0x989e54, 1), (ram, 0x989e54, 1)) | (unique, 0x1000060a, 1) | (ram, 0x989e54, 1), (ram, 0x989e54, 1) | inferred |
| 111 | 0x63d71c | (unique, 0x1000060b, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x1000060b, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 112 | 0x63d71c | (unique, 0x1000060f, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (unique, 0x1000060f, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 113 | 0x63d71c | (unique, 0x10000613, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000613, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 114 | 0x63d71c | (unique, 0x10000617, 1) = phi((ram, 0xd32716, 1), (ram, 0xd32716, 1)) | (unique, 0x10000617, 1) | (ram, 0xd32716, 1), (ram, 0xd32716, 1) | inferred |
| 115 | 0x63d72c | (unique, 0x100006d1, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x100006d1, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 116 | 0x63d72c | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0x35a, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0x35a, 4) | inferred |
| 117 | 0x63d72c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35a, 4) | inferred |
| 118 | 0x63d72c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x35a, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x35a, 4) | inferred |
| 119 | 0x63d72c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x35a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x35a, 4) | inferred |
| 120 | 0x63d72c | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0x35a, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0x35a, 4) | inferred |
| 121 | 0x63d72c | (register, 0x4000, 8) = cast((unique, 0x100006d1, 8)) | (register, 0x4000, 8) | (unique, 0x100006d1, 8) | inferred |
| 122 | 0x63d738 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x63d738 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x10000602, 8), (const, 0x0, 8) | inferred |
| 124 | 0x63d738 | (unique, 0x10000373, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 125 | 0x63d738 | (unique, 0x1000049b, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (unique, 0x10000373, 8), (const, 0x0, 8) | inferred |
| 126 | 0x63d738 | (unique, 0x10000573, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (unique, 0x1000049b, 8), (const, 0x0, 8) | inferred |
| 127 | 0x63d738 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000573, 8), (const, 0x18, 8) | inferred |
| 128 | 0x63d73c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x63d73c | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x63d73c | (unique, 0x10000383, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 131 | 0x63d73c | (unique, 0x100004ab, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 132 | 0x63d73c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ab, 8), (const, 0x18, 8) | inferred |
| 133 | 0x63d740 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x10000602, 8), (const, 0x0, 8) | inferred |
| 134 | 0x63d740 | (unique, 0x10000393, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 135 | 0x63d740 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 136 | 0x63d740 | (unique, 0x1000058b, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 8) | (unique, 0x100004bb, 8), (const, 0x0, 8) | inferred |
| 137 | 0x63d740 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000058b, 8), (const, 0x8, 8) | inferred |
| 138 | 0x63d748 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 139 | 0x63d74c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 140 | 0x63d750 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 141 | 0x63d754 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 142 | 0x63d754 | (unique, 0x3b500, 8) = phi((unique, 0x100006a8, 8), (unique, 0x100006b0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006a8, 8), (unique, 0x100006b0, 8) | inferred |
| 143 | 0x63d754 | (unique, 0x100006a8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006a8, 8) | (unique, 0x23700, 8) | inferred |
| 144 | 0x63d754 | (unique, 0x100006b0, 8) = copy((unique, 0x100006d9, 8)) | (unique, 0x100006b0, 8) | (unique, 0x100006d9, 8) | inferred |
| 145 | 0x63d754 | (unique, 0x100006d9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006d9, 8) | (unique, 0x23700, 8) | inferred |
| 146 | 0x63d758 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 147 | 0x63d75c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 148 | 0x63d75c | (unique, 0x3b500, 8) = phi((unique, 0x10000698, 8), (unique, 0x100006a0, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000698, 8), (unique, 0x100006a0, 8) | inferred |
| 149 | 0x63d75c | (unique, 0x10000698, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000698, 8) | (unique, 0x23700, 8) | inferred |
| 150 | 0x63d75c | (unique, 0x100006a0, 8) = copy((unique, 0x100006e1, 8)) | (unique, 0x100006a0, 8) | (unique, 0x100006e1, 8) | inferred |
| 151 | 0x63d75c | (unique, 0x100006e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006e1, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x63d760 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x63d760 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 154 | 0x63d760 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 155 | 0x63d760 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a3, 8), (const, 0x8, 8) | inferred |
| 156 | 0x63d764 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x63d764 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 158 | 0x63d764 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 159 | 0x63d764 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b3, 8), (const, 0x8, 8) | inferred |
| 160 | 0x63d768 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 161 | 0x63d76c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x63d770 | if ((register, 0x100, 1)) goto (ram, 0x63d788, 1) |  | (ram, 0x63d788, 1), (register, 0x100, 1) | inferred |
| 163 | 0x63d778 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x63d778 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 165 | 0x63d778 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 166 | 0x63d778 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c3, 8), (const, 0x4, 8) | inferred |
| 167 | 0x63d784 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x45034000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x45034000, 4) | inferred |
| 168 | 0x63d784 | if ((unique, 0x2b00, 1)) goto (ram, 0x63d8f4, 1) |  | (ram, 0x63d8f4, 1), (unique, 0x2b00, 1) | inferred |
| 169 | 0x63d788 | (ram, 0x989e54, 1) = phi((ram, 0x989e54, 1), (unique, 0x1000060a, 1), (unique, 0x1000060a, 1), (unique, 0x1000060a, 1)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (unique, 0x1000060a, 1), (unique, 0x1000060a, 1... | inferred |
| 170 | 0x63d788 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x1000060b, 4), (unique, 0x1000060b, 4), (unique, 0x1000060b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x1000060b, 4), (unique, 0x1000060b, 4... | inferred |
| 171 | 0x63d788 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (unique, 0x1000060f, 4), (unique, 0x1000060f, 4), (unique, 0x1000060f, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (unique, 0x1000060f, 4), (unique, 0x1000060f, 4... | inferred |
| 172 | 0x63d788 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (unique, 0x10000613, 4), (unique, 0x10000613, 4), (unique, 0x10000613, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (unique, 0x10000613, 4), (unique, 0x10000613, 4... | inferred |
| 173 | 0x63d788 | (ram, 0xd32716, 1) = phi((ram, 0xd32716, 1), (unique, 0x10000617, 1), (unique, 0x10000617, 1), (unique, 0x10000617, 1)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (unique, 0x10000617, 1), (unique, 0x10000617, 1... | inferred |
| 174 | 0x63d798 | (unique, 0x1000013d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000013d, 1) | (const, 0x0, 1) | inferred |
| 175 | 0x63d7a0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 176 | 0x63d7a4 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3ba3d70a, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x3ba3d70a, 4) | inferred |
| 177 | 0x63d7a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 178 | 0x63d7a8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x10000602, 8), (unique, 0x10000602, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x10000602, 8), (unique, 0x10000602... | inferred |
| 179 | 0x63d7a8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 180 | 0x63d7a8 | (unique, 0x10000139, 1) = phi((unique, 0x1000013d, 1), (unique, 0x1000013c, 1), (unique, 0x1000013b, 1)) | (unique, 0x10000139, 1) | (unique, 0x1000013d, 1), (unique, 0x1000013c, 1), (unique, 0x100001... | inferred |
| 181 | 0x63d7a8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (unique, 0x10000337, 4), (unique, 0x10000337, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x10000337, 4), (unique, 0x10000337... | inferred |
| 182 | 0x63d7a8 | (ram, 0x989e54, 1) = phi((ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1) | inferred |
| 183 | 0x63d7a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 184 | 0x63d7a8 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 185 | 0x63d7a8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 186 | 0x63d7a8 | (ram, 0xd32716, 1) = phi((ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1) | inferred |
| 187 | 0x63d7b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x63d7b0 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x63d7b0 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 190 | 0x63d7b0 | (unique, 0x100004e3, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 191 | 0x63d7b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e3, 8), (const, 0x18, 8) | inferred |
| 192 | 0x63d7b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbfc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | inferred |
| 193 | 0x63d7b8 | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 194 | 0x63d7b8 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0xda, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0xda, 4) | inferred |
| 195 | 0x63d7b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xda, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xda, 4) | inferred |
| 196 | 0x63d7b8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xda, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xda, 4) | inferred |
| 197 | 0x63d7b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xda, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xda, 4) | inferred |
| 198 | 0x63d7b8 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0xda, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0xda, 4) | inferred |
| 199 | 0x63d7bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x63d7bc | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x63d7bc | (unique, 0x100003e3, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 202 | 0x63d7bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e3, 8), (const, 0x20, 8) | inferred |
| 203 | 0x63d7c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 204 | 0x63d7c0 | if ((unique, 0x31600, 1)) goto (ram, 0x63d7e4, 1) |  | (ram, 0x63d7e4, 1), (unique, 0x31600, 1) | inferred |
| 205 | 0x63d7c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x63d7c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 207 | 0x63d7c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x63d7c8 | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x63d7c8 | (unique, 0x100003f3, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 210 | 0x63d7c8 | (unique, 0x100004fb, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (unique, 0x100003f3, 8), (const, 0x0, 8) | inferred |
| 211 | 0x63d7c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004fb, 8), (const, 0x18, 8) | inferred |
| 212 | 0x63d7cc | (unique, 0x100006f1, 8) = (unique, 0x100006e9, 8) + (const, 0x20, 8) | (unique, 0x100006f1, 8) | (unique, 0x100006e9, 8), (const, 0x20, 8) | exact |
| 213 | 0x63d7cc | (unique, 0x100006e9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100006e9, 8) | (register, 0x4040, 8) | inferred |
| 214 | 0x63d7cc | (unique, 0x23700, 8) = cast((unique, 0x100006f1, 8)) | (unique, 0x23700, 8) | (unique, 0x100006f1, 8) | inferred |
| 215 | 0x63d7d0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x63d7d0 | if ((unique, 0x31600, 1)) goto (ram, 0x63d7dc, 1) |  | (ram, 0x63d7dc, 1), (unique, 0x31600, 1) | inferred |
| 217 | 0x63d7d4 | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 218 | 0x63d7d4 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0xed, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0xed, 4) | inferred |
| 219 | 0x63d7d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 220 | 0x63d7d4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xed, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xed, 4) | inferred |
| 221 | 0x63d7d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xed, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xed, 4) | inferred |
| 222 | 0x63d7d4 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0xed, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0xed, 4) | inferred |
| 223 | 0x63d7d8 | branch((ram, 0x63d7e4, 1)) |  | (ram, 0x63d7e4, 1) | inferred |
| 224 | 0x63d7dc | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x63d7dc | (unique, 0x10000403, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 226 | 0x63d7dc | (unique, 0x1000050b, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 227 | 0x63d7dc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000050b, 8), (const, 0x8, 8) | inferred |
| 228 | 0x63d7e0 | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 229 | 0x63d7e0 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0x216, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0x216, 4) | inferred |
| 230 | 0x63d7e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x216, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x216, 4) | inferred |
| 231 | 0x63d7e0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x216, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x216, 4) | inferred |
| 232 | 0x63d7e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x216, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x216, 4) | inferred |
| 233 | 0x63d7e0 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0x216, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0x216, 4) | inferred |
| 234 | 0x63d7e4 | (ram, 0x989e54, 1) = phi((ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1) | inferred |
| 235 | 0x63d7e4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 236 | 0x63d7e4 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 237 | 0x63d7e4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 238 | 0x63d7e4 | (ram, 0xd32716, 1) = phi((ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1) | inferred |
| 239 | 0x63d7e8 | (ram, 0x329750, 8)((unique, 0x100006f9, 8)) |  | (ram, 0x329750, 8), (unique, 0x100006f9, 8) | inferred |
| 240 | 0x63d7e8 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0xf1, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0xf1, 4) | inferred |
| 241 | 0x63d7e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 242 | 0x63d7e8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xf1, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xf1, 4) | inferred |
| 243 | 0x63d7e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf1, 4) | inferred |
| 244 | 0x63d7e8 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0xf1, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0xf1, 4) | inferred |
| 245 | 0x63d7e8 | (unique, 0x100006f9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006f9, 8) | (register, 0x4000, 8) | inferred |
| 246 | 0x63d7ec | if ((unique, 0x10000139, 1)) goto (ram, 0x63d8dc, 1) |  | (ram, 0x63d8dc, 1), (unique, 0x10000139, 1) | inferred |
| 247 | 0x63d7f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 248 | 0x63d7f0 | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x63d7f0 | (unique, 0x10000413, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 250 | 0x63d7f0 | (unique, 0x1000051b, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x0, 8)) | (unique, 0x1000051b, 8) | (unique, 0x10000413, 8), (const, 0x0, 8) | inferred |
| 251 | 0x63d7f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000051b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051b, 8), (const, 0x18, 8) | inferred |
| 252 | 0x63d7f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x63d7f4 | (unique, 0x10000295, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 254 | 0x63d7f4 | (unique, 0x10000423, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 255 | 0x63d7f4 | (unique, 0x1000052b, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 256 | 0x63d7f4 | (unique, 0x100005bb, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (unique, 0x1000052b, 8), (const, 0x0, 8) | inferred |
| 257 | 0x63d7f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005bb, 8), (const, 0x18, 8) | inferred |
| 258 | 0x63d7f8 | (unique, 0x100002a5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 259 | 0x63d7f8 | (unique, 0x10000433, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 260 | 0x63d7f8 | (unique, 0x1000053b, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (unique, 0x10000433, 8), (const, 0x0, 8) | inferred |
| 261 | 0x63d7f8 | (unique, 0x100005cb, 8) = ptrsub((unique, 0x1000053b, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (unique, 0x1000053b, 8), (const, 0x0, 8) | inferred |
| 262 | 0x63d7f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005cb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005cb, 8), (const, 0x8, 8) | inferred |
| 263 | 0x63d7fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 264 | 0x63d800 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x63d804 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 266 | 0x63d804 | (unique, 0x3b500, 8) = phi((unique, 0x10000688, 8), (unique, 0x10000690, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000688, 8), (unique, 0x10000690, 8) | inferred |
| 267 | 0x63d804 | (unique, 0x10000688, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000688, 8) | (unique, 0x23700, 8) | inferred |
| 268 | 0x63d804 | (unique, 0x10000690, 8) = copy((unique, 0x10000701, 8)) | (unique, 0x10000690, 8) | (unique, 0x10000701, 8) | inferred |
| 269 | 0x63d804 | (unique, 0x10000701, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000701, 8) | (unique, 0x23700, 8) | inferred |
| 270 | 0x63d808 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 271 | 0x63d80c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 272 | 0x63d810 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 273 | 0x63d810 | (unique, 0x3b500, 8) = phi((unique, 0x10000678, 8), (unique, 0x10000680, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000678, 8), (unique, 0x10000680, 8) | inferred |
| 274 | 0x63d810 | (unique, 0x10000678, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000678, 8) | (unique, 0x23700, 8) | inferred |
| 275 | 0x63d810 | (unique, 0x10000680, 8) = copy((unique, 0x10000709, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000709, 8) | inferred |
| 276 | 0x63d810 | (unique, 0x10000709, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000709, 8) | (unique, 0x23700, 8) | inferred |
| 277 | 0x63d814 | (unique, 0x10000618, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 278 | 0x63d814 | (unique, 0x10000620, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x0, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000618, 8), (const, 0x0, 8) | inferred |
| 279 | 0x63d814 | (unique, 0x10000628, 8) = ptrsub((unique, 0x10000620, 8), (const, 0x0, 8)) | (unique, 0x10000628, 8) | (unique, 0x10000620, 8), (const, 0x0, 8) | inferred |
| 280 | 0x63d814 | (unique, 0x10000630, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 281 | 0x63d814 | (unique, 0x10000638, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000630, 8), (const, 0x0, 8) | inferred |
| 282 | 0x63d814 | (unique, 0x10000640, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x4, 8)) | (unique, 0x10000640, 8) | (unique, 0x10000638, 8), (const, 0x4, 8) | inferred |
| 283 | 0x63d814 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000628, 8) | exact |
| 284 | 0x63d814 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000640, 8) | exact |
| 285 | 0x63d818 | (unique, 0x10000648, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 286 | 0x63d818 | (unique, 0x10000650, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x0, 8)) | (unique, 0x10000650, 8) | (unique, 0x10000648, 8), (const, 0x0, 8) | inferred |
| 287 | 0x63d818 | (unique, 0x10000658, 8) = ptrsub((unique, 0x10000650, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (unique, 0x10000650, 8), (const, 0x0, 8) | inferred |
| 288 | 0x63d818 | (unique, 0x10000660, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000660, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 289 | 0x63d818 | (unique, 0x10000668, 8) = ptrsub((unique, 0x10000660, 8), (const, 0x0, 8)) | (unique, 0x10000668, 8) | (unique, 0x10000660, 8), (const, 0x0, 8) | inferred |
| 290 | 0x63d818 | (unique, 0x10000670, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x4, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000668, 8), (const, 0x4, 8) | inferred |
| 291 | 0x63d818 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000658, 8) | exact |
| 292 | 0x63d818 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000670, 8) | exact |
| 293 | 0x63d820 | (register, 0x5000, 4) = float_sub((unique, 0x10000711, 4), (unique, 0x10000715, 4)) | (register, 0x5000, 4) | (unique, 0x10000711, 4), (unique, 0x10000715, 4) | inferred |
| 294 | 0x63d820 | (register, 0x5004, 4) = float_sub((unique, 0x10000719, 4), (unique, 0x1000071d, 4)) | (register, 0x5004, 4) | (unique, 0x10000719, 4), (unique, 0x1000071d, 4) | inferred |
| 295 | 0x63d820 | (unique, 0x10000711, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000711, 4) | (register, 0x5000, 4) | inferred |
| 296 | 0x63d820 | (unique, 0x10000715, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000715, 4) | (register, 0x5020, 4) | inferred |
| 297 | 0x63d820 | (unique, 0x10000719, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000719, 4) | (register, 0x5004, 4) | inferred |
| 298 | 0x63d820 | (unique, 0x1000071d, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000071d, 4) | (register, 0x5024, 4) | inferred |
| 299 | 0x63d828 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 300 | 0x63d828 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 301 | 0x63d82c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 302 | 0x63d830 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 303 | 0x63d834 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42f00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42f00000, 4) | inferred |
| 304 | 0x63d838 | if ((register, 0x100, 1)) goto (ram, 0x63d8dc, 1) |  | (ram, 0x63d8dc, 1), (register, 0x100, 1) | inferred |
| 305 | 0x63d844 | (register, 0x5020, 4) = float_abs((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 306 | 0x63d848 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 307 | 0x63d84c | if ((register, 0x100, 1)) goto (ram, 0x63d8dc, 1) |  | (ram, 0x63d8dc, 1), (register, 0x100, 1) | inferred |
| 308 | 0x63d880 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 309 | 0x63d880 | (register, 0x4040, 4) = int_div((ram, 0xcdc558, 4), (const, 0xfa0, 4)) | (register, 0x4040, 4) | (ram, 0xcdc558, 4), (const, 0xfa0, 4) | inferred |
| 310 | 0x63d880 | (register, 0x4048, 4) = int_div((ram, 0xcdc564, 4), (const, 0xfa0, 4)) | (register, 0x4048, 4) | (ram, 0xcdc564, 4), (const, 0xfa0, 4) | inferred |
| 311 | 0x63d884 | if ((register, 0x108, 1)) goto (ram, 0x63d8dc, 1) |  | (ram, 0x63d8dc, 1), (register, 0x108, 1) | inferred |
| 312 | 0x63d888 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 313 | 0x63d888 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 314 | 0x63d888 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 315 | 0x63d888 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 316 | 0x63d88c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 317 | 0x63d88c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 318 | 0x63d88c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 319 | 0x63d88c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 320 | 0x63d898 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 321 | 0x63d89c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 322 | 0x63d89c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 323 | 0x63d8a0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 324 | 0x63d8a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x63d8a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 326 | 0x63d8a8 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 327 | 0x63d8a8 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 328 | 0x63d8a8 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x40000000, 4) | inferred |
| 329 | 0x63d8b4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 330 | 0x63d8bc | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x40800000, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x40800000, 4) | inferred |
| 331 | 0x63d8c0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000721, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000721, 8) | inferred |
| 332 | 0x63d8c0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1d6, 4) | inferred |
| 333 | 0x63d8c0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1d6, 4) | inferred |
| 334 | 0x63d8c0 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x1d6, 4) | inferred |
| 335 | 0x63d8c0 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5040, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5040, 4), (const, 0x1d6, 4) | inferred |
| 336 | 0x63d8c0 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5020, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5020, 4), (const, 0x1d6, 4) | inferred |
| 337 | 0x63d8c0 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0x1d6, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0x1d6, 4) | inferred |
| 338 | 0x63d8c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d6, 4) | inferred |
| 339 | 0x63d8c0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x1d6, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x1d6, 4) | inferred |
| 340 | 0x63d8c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d6, 4) | inferred |
| 341 | 0x63d8c0 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0x1d6, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0x1d6, 4) | inferred |
| 342 | 0x63d8c0 | (unique, 0x10000721, 8) = cast((register, 0x8, 8)) | (unique, 0x10000721, 8) | (register, 0x8, 8) | inferred |
| 343 | 0x63d8cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 344 | 0x63d8d8 | (ram, 0x323f80, 8)((unique, 0x10000729, 8), (const, 0x14, 4), (VARIABLE, 0x0, 12), (const, 0x0, 4), (unique, 0x23700, 8), (unique, 0x10000731, 8)) |  | (ram, 0x323f80, 8), (unique, 0x10000729, 8), (const, 0x14, 4), (VAR... | inferred |
| 345 | 0x63d8d8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1e8, 4) | inferred |
| 346 | 0x63d8d8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1e8, 4) | inferred |
| 347 | 0x63d8d8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1e8, 4) | inferred |
| 348 | 0x63d8d8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1e8, 4) | inferred |
| 349 | 0x63d8d8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1e8, 4) | inferred |
| 350 | 0x63d8d8 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0x1e8, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0x1e8, 4) | inferred |
| 351 | 0x63d8d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e8, 4) | inferred |
| 352 | 0x63d8d8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x1e8, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x1e8, 4) | inferred |
| 353 | 0x63d8d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e8, 4) | inferred |
| 354 | 0x63d8d8 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0x1e8, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0x1e8, 4) | inferred |
| 355 | 0x63d8d8 | (unique, 0x10000729, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000729, 8) | (register, 0x4000, 8) | inferred |
| 356 | 0x63d8d8 | (unique, 0x10000731, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000731, 8) | (register, 0x40a0, 8) | inferred |
| 357 | 0x63d8dc | (ram, 0x989e54, 1) = phi((ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0... | inferred |
| 358 | 0x63d8dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 359 | 0x63d8dc | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0... | inferred |
| 360 | 0x63d8dc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 361 | 0x63d8dc | (ram, 0xd32716, 1) = phi((ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0... | inferred |
| 362 | 0x63d8f0 | return  |  | (const, 0x0, 8) | inferred |
| 363 | 0x63d8f0 | (ram, 0x989e54, 1) = copy((ram, 0x989e54, 1)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1) | inferred |
| 364 | 0x63d8f0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 365 | 0x63d8f0 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |
| 366 | 0x63d8f0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 367 | 0x63d8f0 | (ram, 0xd32716, 1) = copy((ram, 0xd32716, 1)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1) | inferred |
| 368 | 0x63d8f0 | (ram, 0x989e54, 1) = copy((ram, 0x989e54, 1)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1) | inferred |
| 369 | 0x63d8f0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 370 | 0x63d8f0 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |
| 371 | 0x63d8f0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 372 | 0x63d8f0 | (ram, 0xd32716, 1) = copy((ram, 0xd32716, 1)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1) | inferred |
| 373 | 0x63d8f0 | return  |  | (const, 0x0, 8) | inferred |
| 374 | 0x63d8f0 | (ram, 0x989e54, 1) = copy((ram, 0x989e54, 1)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1) | inferred |
| 375 | 0x63d8f0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 376 | 0x63d8f0 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |
| 377 | 0x63d8f0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 378 | 0x63d8f0 | (ram, 0xd32716, 1) = copy((ram, 0xd32716, 1)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1) | inferred |
| 379 | 0x63d8f0 | return  |  | (const, 0x0, 8) | inferred |
| 380 | 0x63d8f0 | (ram, 0x989e54, 1) = copy((ram, 0x989e54, 1)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1) | inferred |
| 381 | 0x63d8f0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 382 | 0x63d8f0 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |
| 383 | 0x63d8f0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 384 | 0x63d8f0 | (ram, 0xd32716, 1) = copy((ram, 0xd32716, 1)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1) | inferred |
| 385 | 0x63d8f0 | return  |  | (const, 0x0, 8) | inferred |
| 386 | 0x63d8f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000054b, 8) | exact |
| 387 | 0x63d8f4 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 388 | 0x63d8f4 | (unique, 0x10000453, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x1000030d, 8), (const, 0x0, 8) | inferred |
| 389 | 0x63d8f4 | (unique, 0x1000054b, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x0, 8)) | (unique, 0x1000054b, 8) | (unique, 0x10000453, 8), (const, 0x0, 8) | inferred |
| 390 | 0x63d8f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000553, 8) | exact |
| 391 | 0x63d8f8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 392 | 0x63d8f8 | (unique, 0x10000315, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 393 | 0x63d8f8 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 394 | 0x63d8f8 | (unique, 0x1000045b, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 395 | 0x63d8f8 | (unique, 0x10000463, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 396 | 0x63d8f8 | (unique, 0x10000553, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (unique, 0x1000045b, 8), (const, 0x0, 8) | inferred |
| 397 | 0x63d8f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000463, 8), (const, 0x4, 8) | inferred |
| 398 | 0x63d8fc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 399 | 0x63d900 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 400 | 0x63d904 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 401 | 0x63d904 | (ram, 0x989e54, 1) = indirect((unique, 0x1000060a, 1), (const, 0x2a9, 4)) | (ram, 0x989e54, 1) | (unique, 0x1000060a, 1), (const, 0x2a9, 4) | inferred |
| 402 | 0x63d904 | (ram, 0xcdc558, 4) = indirect((unique, 0x1000060b, 4), (const, 0x2a9, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000060b, 4), (const, 0x2a9, 4) | inferred |
| 403 | 0x63d904 | (ram, 0xcdc564, 4) = indirect((unique, 0x1000060f, 4), (const, 0x2a9, 4)) | (ram, 0xcdc564, 4) | (unique, 0x1000060f, 4), (const, 0x2a9, 4) | inferred |
| 404 | 0x63d904 | (ram, 0xcdc580, 4) = indirect((unique, 0x10000613, 4), (const, 0x2a9, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000613, 4), (const, 0x2a9, 4) | inferred |
| 405 | 0x63d904 | (ram, 0xd32716, 1) = indirect((unique, 0x10000617, 1), (const, 0x2a9, 4)) | (ram, 0xd32716, 1) | (unique, 0x10000617, 1), (const, 0x2a9, 4) | inferred |
| 406 | 0x63d910 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 407 | 0x63d918 | (unique, 0x10000331, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x1000032d, 4)) | (unique, 0x10000331, 1) | (const, 0x40490fdb, 4), (unique, 0x1000032d, 4) | inferred |
| 408 | 0x63d918 | if ((unique, 0x10000331, 1)) goto (ram, 0x63d930, 1) |  | (ram, 0x63d930, 1), (unique, 0x10000331, 1) | inferred |
| 409 | 0x63d918 | (unique, 0x1000032d, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x1000032d, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 410 | 0x63d924 | (register, 0x5120, 4) = float_add((unique, 0x1000032d, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5120, 4) | (unique, 0x1000032d, 4), (const, 0xc0c90fdb, 4) | inferred |
| 411 | 0x63d938 | (unique, 0x10000332, 1) = float_less((unique, 0x10000337, 4), (const, 0xc0490fdb, 4)) | (unique, 0x10000332, 1) | (unique, 0x10000337, 4), (const, 0xc0490fdb, 4) | inferred |
| 412 | 0x63d93c | if ((unique, 0x10000332, 1)) goto (ram, 0x63d954, 1) |  | (ram, 0x63d954, 1), (unique, 0x10000332, 1) | inferred |
| 413 | 0x63d93c | (unique, 0x10000337, 4) = phi((register, 0x5120, 4), (unique, 0x1000032d, 4)) | (unique, 0x10000337, 4) | (register, 0x5120, 4), (unique, 0x1000032d, 4) | inferred |
| 414 | 0x63d948 | (register, 0x5120, 4) = float_add((unique, 0x10000337, 4), (const, 0x40c90fdb, 4)) | (register, 0x5120, 4) | (unique, 0x10000337, 4), (const, 0x40c90fdb, 4) | inferred |
| 415 | 0x63d968 | (register, 0x5020, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (const, 0x3d4ccccd, 4) | inferred |
| 416 | 0x63d96c | (register, 0x5040, 4) = float_abs((unique, 0x10000337, 4)) | (register, 0x5040, 4) | (unique, 0x10000337, 4) | inferred |
| 417 | 0x63d974 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 418 | 0x63d974 | if ((unique, 0x2b00, 1)) goto (ram, 0x63d984, 1) |  | (ram, 0x63d984, 1), (unique, 0x2b00, 1) | inferred |
| 419 | 0x63d978 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (unique, 0x10000337, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (unique, 0x10000337, 4) | inferred |
| 420 | 0x63d97c | if ((register, 0x100, 1)) goto (ram, 0x63d98c, 1) |  | (ram, 0x63d98c, 1), (register, 0x100, 1) | inferred |
| 421 | 0x63d980 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 422 | 0x63d984 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 423 | 0x63d984 | (unique, 0x1000013c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000013c, 1) | (const, 0x1, 1) | inferred |
| 424 | 0x63d988 | branch((ram, 0x63d7a8, 1)) |  | (ram, 0x63d7a8, 1) | inferred |
| 425 | 0x63d98c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 426 | 0x63d990 | (unique, 0x1000013b, 1) = copy((const, 0x1, 1)) | (unique, 0x1000013b, 1) | (const, 0x1, 1) | inferred |
| 427 | 0x63d994 | branch((ram, 0x63d7a8, 1)) |  | (ram, 0x63d7a8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x63d640\n0x63d660"]
    BB1["Block 1\n0x63d8dc\n0x63d8f0"]
    BB2["Block 2\n0x63d664\n0x63d67c"]
    BB3["Block 3\n0x63d67c\n0x63d67c"]
    BB4["Block 4\n0x63d67c\n0x63d688"]
    BB5["Block 5\n0x63d6a0\n0x63d6ac"]
    BB6["Block 6\n0x63d8dc\n0x63d8f0"]
    BB7["Block 7\n0x63d68c\n0x63d698"]
    BB8["Block 8\n0x63d8dc\n0x63d8f0"]
    BB9["Block 9\n0x63d6b0\n0x63d6c8"]
    BB10["Block 10\n0x63d6cc\n0x63d6e0"]
    BB11["Block 11\n0x63d6e4\n0x63d6f8"]
    BB12["Block 12\n0x63d6fc\n0x63d70c"]
    BB13["Block 13\n0x63d710\n0x63d71c"]
    BB14["Block 14\n0x63d724\n0x63d734"]
    BB15["Block 15\n0x63d71c\n0x63d71c"]
    BB16["Block 16\n0x63d738\n0x63d754"]
    BB17["Block 17\n0x63d754\n0x63d754"]
    BB18["Block 18\n0x63d754\n0x63d75c"]
    BB19["Block 19\n0x63d75c\n0x63d75c"]
    BB20["Block 20\n0x63d75c\n0x63d770"]
    BB21["Block 21\n0x63d774\n0x63d784"]
    BB22["Block 22\n0x63d8f4\n0x63d918"]
    BB23["Block 23\n0x63d918\n0x63d918"]
    BB24["Block 24\n0x63d924\n0x63d92c"]
    BB25["Block 25\n0x63d93c\n0x63d93c"]
    BB26["Block 26\n0x63d948\n0x63d950"]
    BB27["Block 27\n0x63d954\n0x63d974"]
    BB28["Block 28\n0x63d978\n0x63d97c"]
    BB29["Block 29\n0x63d98c\n0x63d994"]
    BB30["Block 30\n0x63d980\n0x63d980"]
    BB31["Block 31\n0x63d984\n0x63d988"]
    BB32["Block 32\n0x63d788\n0x63d7a4"]
    BB33["Block 33\n0x63d7a8\n0x63d7c0"]
    BB34["Block 34\n0x63d7c4\n0x63d7d0"]
    BB35["Block 35\n0x63d7dc\n0x63d7e0"]
    BB36["Block 36\n0x63d7d4\n0x63d7d8"]
    BB37["Block 37\n0x63d7e4\n0x63d7ec"]
    BB38["Block 38\n0x63d7f0\n0x63d804"]
    BB39["Block 39\n0x63d804\n0x63d804"]
    BB40["Block 40\n0x63d804\n0x63d810"]
    BB41["Block 41\n0x63d810\n0x63d810"]
    BB42["Block 42\n0x63d810\n0x63d838"]
    BB43["Block 43\n0x63d83c\n0x63d84c"]
    BB44["Block 44\n0x63d850\n0x63d884"]
    BB45["Block 45\n0x63d888\n0x63d8d8"]
    BB46["Block 46\n0x63d8dc\n0x63d8f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB46
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB46
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB46
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB32
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB32
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB32
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB32
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB23
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB25
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63d640 | 0x63d660 | 0 | 2 |
| 1 | 0x63d8dc | 0x63d8f0 | 1 | 0 |
| 2 | 0x63d664 | 0x63d67c | 1 | 2 |
| 3 | 0x63d67c | 0x63d67c | 1 | 1 |
| 4 | 0x63d67c | 0x63d688 | 2 | 2 |
| 5 | 0x63d6a0 | 0x63d6ac | 1 | 2 |
| 6 | 0x63d8dc | 0x63d8f0 | 1 | 0 |
| 7 | 0x63d68c | 0x63d698 | 1 | 2 |
| 8 | 0x63d8dc | 0x63d8f0 | 1 | 0 |
| 9 | 0x63d6b0 | 0x63d6c8 | 2 | 2 |
| 10 | 0x63d6cc | 0x63d6e0 | 1 | 2 |
| 11 | 0x63d6e4 | 0x63d6f8 | 1 | 2 |
| 12 | 0x63d6fc | 0x63d70c | 3 | 2 |
| 13 | 0x63d710 | 0x63d71c | 1 | 1 |
| 14 | 0x63d724 | 0x63d734 | 1 | 1 |
| 15 | 0x63d71c | 0x63d71c | 2 | 2 |
| 16 | 0x63d738 | 0x63d754 | 1 | 2 |
| 17 | 0x63d754 | 0x63d754 | 1 | 1 |
| 18 | 0x63d754 | 0x63d75c | 2 | 2 |
| 19 | 0x63d75c | 0x63d75c | 1 | 1 |
| 20 | 0x63d75c | 0x63d770 | 2 | 2 |
| 21 | 0x63d774 | 0x63d784 | 1 | 2 |
| 22 | 0x63d8f4 | 0x63d918 | 1 | 1 |
| 23 | 0x63d918 | 0x63d918 | 2 | 2 |
| 24 | 0x63d924 | 0x63d92c | 1 | 1 |
| 25 | 0x63d93c | 0x63d93c | 2 | 2 |
| 26 | 0x63d948 | 0x63d950 | 1 | 1 |
| 27 | 0x63d954 | 0x63d974 | 1 | 2 |
| 28 | 0x63d978 | 0x63d97c | 1 | 2 |
| 29 | 0x63d98c | 0x63d994 | 1 | 1 |
| 30 | 0x63d980 | 0x63d980 | 1 | 1 |
| 31 | 0x63d984 | 0x63d988 | 2 | 1 |
| 32 | 0x63d788 | 0x63d7a4 | 4 | 1 |
| 33 | 0x63d7a8 | 0x63d7c0 | 3 | 2 |
| 34 | 0x63d7c4 | 0x63d7d0 | 1 | 2 |
| 35 | 0x63d7dc | 0x63d7e0 | 1 | 1 |
| 36 | 0x63d7d4 | 0x63d7d8 | 1 | 1 |
| 37 | 0x63d7e4 | 0x63d7ec | 3 | 2 |
| 38 | 0x63d7f0 | 0x63d804 | 1 | 2 |
| 39 | 0x63d804 | 0x63d804 | 1 | 1 |
| 40 | 0x63d804 | 0x63d810 | 2 | 2 |
| 41 | 0x63d810 | 0x63d810 | 1 | 1 |
| 42 | 0x63d810 | 0x63d838 | 2 | 2 |
| 43 | 0x63d83c | 0x63d84c | 1 | 2 |
| 44 | 0x63d850 | 0x63d884 | 1 | 2 |
| 45 | 0x63d888 | 0x63d8d8 | 1 | 1 |
| 46 | 0x63d8dc | 0x63d8f0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x63d640\n0x63d663"]
    BB1["Block 1\n0x63d664\n0x63d68b"]
    BB2["Block 2\n0x63d68c\n0x63d69b"]
    BB3["Block 3\n0x63d69c\n0x63d69f"]
    BB4["Block 4\n0x63d6a0\n0x63d6af"]
    BB5["Block 5\n0x63d6b0\n0x63d6cb"]
    BB6["Block 6\n0x63d6cc\n0x63d6e3"]
    BB7["Block 7\n0x63d6e4\n0x63d6fb"]
    BB8["Block 8\n0x63d6fc\n0x63d70f"]
    BB9["Block 9\n0x63d710\n0x63d71f"]
    BB10["Block 10\n0x63d720\n0x63d723"]
    BB11["Block 11\n0x63d724\n0x63d737"]
    BB12["Block 12\n0x63d738\n0x63d773"]
    BB13["Block 13\n0x63d774\n0x63d787"]
    BB14["Block 14\n0x63d788\n0x63d7a7"]
    BB15["Block 15\n0x63d7a8\n0x63d7c3"]
    BB16["Block 16\n0x63d7c4\n0x63d7d3"]
    BB17["Block 17\n0x63d7d4\n0x63d7db"]
    BB18["Block 18\n0x63d7dc\n0x63d7e3"]
    BB19["Block 19\n0x63d7e4\n0x63d7ef"]
    BB20["Block 20\n0x63d7f0\n0x63d83b"]
    BB21["Block 21\n0x63d83c\n0x63d84f"]
    BB22["Block 22\n0x63d850\n0x63d887"]
    BB23["Block 23\n0x63d888\n0x63d8db"]
    BB24["Block 24\n0x63d8dc\n0x63d8f3"]
    BB25["Block 25\n0x63d8f4\n0x63d91b"]
    BB26["Block 26\n0x63d91c\n0x63d923"]
    BB27["Block 27\n0x63d924\n0x63d92f"]
    BB28["Block 28\n0x63d930\n0x63d93f"]
    BB29["Block 29\n0x63d940\n0x63d947"]
    BB30["Block 30\n0x63d948\n0x63d953"]
    BB31["Block 31\n0x63d954\n0x63d977"]
    BB32["Block 32\n0x63d978\n0x63d97f"]
    BB33["Block 33\n0x63d980\n0x63d983"]
    BB34["Block 34\n0x63d984\n0x63d98b"]
    BB35["Block 35\n0x63d98c\n0x63d997"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB24
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"CONDITIONAL JUMP"| BB24
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB15
    BB35 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63d640 | 0x63d663 | 9 |
| 1 | 0x63d664 | 0x63d68b | 10 |
| 2 | 0x63d68c | 0x63d69b | 4 |
| 3 | 0x63d69c | 0x63d69f | 1 |
| 4 | 0x63d6a0 | 0x63d6af | 4 |
| 5 | 0x63d6b0 | 0x63d6cb | 7 |
| 6 | 0x63d6cc | 0x63d6e3 | 6 |
| 7 | 0x63d6e4 | 0x63d6fb | 6 |
| 8 | 0x63d6fc | 0x63d70f | 5 |
| 9 | 0x63d710 | 0x63d71f | 4 |
| 10 | 0x63d720 | 0x63d723 | 1 |
| 11 | 0x63d724 | 0x63d737 | 5 |
| 12 | 0x63d738 | 0x63d773 | 15 |
| 13 | 0x63d774 | 0x63d787 | 5 |
| 14 | 0x63d788 | 0x63d7a7 | 8 |
| 15 | 0x63d7a8 | 0x63d7c3 | 7 |
| 16 | 0x63d7c4 | 0x63d7d3 | 4 |
| 17 | 0x63d7d4 | 0x63d7db | 2 |
| 18 | 0x63d7dc | 0x63d7e3 | 2 |
| 19 | 0x63d7e4 | 0x63d7ef | 3 |
| 20 | 0x63d7f0 | 0x63d83b | 19 |
| 21 | 0x63d83c | 0x63d84f | 5 |
| 22 | 0x63d850 | 0x63d887 | 14 |
| 23 | 0x63d888 | 0x63d8db | 21 |
| 24 | 0x63d8dc | 0x63d8f3 | 6 |
| 25 | 0x63d8f4 | 0x63d91b | 10 |
| 26 | 0x63d91c | 0x63d923 | 2 |
| 27 | 0x63d924 | 0x63d92f | 3 |
| 28 | 0x63d930 | 0x63d93f | 4 |
| 29 | 0x63d940 | 0x63d947 | 2 |
| 30 | 0x63d948 | 0x63d953 | 3 |
| 31 | 0x63d954 | 0x63d977 | 9 |
| 32 | 0x63d978 | 0x63d97f | 2 |
| 33 | 0x63d980 | 0x63d983 | 1 |
| 34 | 0x63d984 | 0x63d98b | 2 |
| 35 | 0x63d98c | 0x63d997 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 4 | 5 |
| 4 | 7 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 11 | 14 |
| 9 | 15 |
| 15 | 16 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 27 | 31 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 33 | 37 |
| 37 | 38 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x324530, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x324530, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x323f80, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32e0f0, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessSamSiteBehaviour["ProcessSamSiteBehaviour"]
    ProcessControlLogic_caller["ProcessControlLogic"]
    ProcessControlLogic_caller --> ProcessSamSiteBehaviour
    GetATanOfXY_callee["GetATanOfXY"]
    ProcessSamSiteBehaviour -->|"call"| GetATanOfXY_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ProcessSamSiteBehaviour -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ProcessSamSiteBehaviour -->|"call"| FindPlayerVehicle_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    ProcessSamSiteBehaviour -->|"call"| GetVehicleAppearance_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ProcessSamSiteBehaviour -->|"call"| FindPlayerVehicle_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    ProcessSamSiteBehaviour -->|"call"| GetVehicleAppearance_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessSamSiteBehaviour -->|"call"| FindPlayerPed_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    ProcessSamSiteBehaviour -->|"call"| GetTaskJetPack_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessSamSiteBehaviour -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ProcessSamSiteBehaviour -->|"call"| FindPlayerVehicle_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    ProcessSamSiteBehaviour -->|"call"| SetRotateZOnly_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessSamSiteBehaviour -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessSamSiteBehaviour -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    ProcessSamSiteBehaviour -->|"call"| UpdateRwFrame_callee
    operator__callee["operator*"]
    ProcessSamSiteBehaviour -->|"call"| operator__callee
    AddProjectile_callee["AddProjectile"]
    ProcessSamSiteBehaviour -->|"call"| AddProjectile_callee
    GetATanOfXY_callee["GetATanOfXY"]
    ProcessSamSiteBehaviour -->|"call"| GetATanOfXY_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControlLogic` | `CObject` | `0x63d434` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x63d6b4` | No | Yes | GetATanOfXY |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x63d6c4` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x63d6d4` | No | Yes | FindPlayerVehicle |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x63d6d8` | No | Yes | GetVehicleAppearance |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x63d6ec` | No | Yes | FindPlayerVehicle |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x63d6f0` | No | Yes | GetVehicleAppearance |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x63d700` | No | Yes | FindPlayerPed |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x63d708` | No | Yes | GetTaskJetPack |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x63d714` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x63d72c` | No | Yes | FindPlayerVehicle |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x63d7b8` | No | Yes | SetRotateZOnly |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x63d7d4` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x63d7e0` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x63d7e8` | No | Yes | UpdateRwFrame |
| `operator*` | `—` | `0x3272a0` | `0x63d8c0` | No | Yes | operator* |
| `AddProjectile` | `CProjectileInfo` | `0x323f80` | `0x63d8d8` | No | Yes | AddProjectile |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x63d904` | No | Yes | GetATanOfXY |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87adb0` | — | — | INDIRECTION | No | Yes |
| `0x8da148` | — | — | DATA | No | Yes |
| `0x63d480` | CObject::ProcessControlLogic | CObject | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
