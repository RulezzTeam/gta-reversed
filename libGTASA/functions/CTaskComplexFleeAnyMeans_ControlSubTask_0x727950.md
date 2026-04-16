# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexFleeAnyMeans::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727950` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexFleeAnyMeans * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleeAnyMeans` |
| **Class** | `CTaskComplexFleeAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 200 |
| **Body Range** | `0x727950` .. `0x727c6f` |

## Function Metadata

**Comment:**

TaskFlee.cpp:1186
DWARF DIE: f810bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexFleeAnyMeans * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x727950
 * Qualified namespace: CTaskComplexFleeAnyMeans
 * Class / struct (namespace): CTaskComplexFleeAnyMeans
 * Signature: CTask * ControlSubTask(CTaskComplexFleeAnyMeans * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetClosestVehicleInRange @ 0x32d270 | CVehicleScanner
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: IsVehicleStealable @ 0x326b10 | CCarEnterExit
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CEventVehicleDamage @ 0x327600 | CEventVehicleDamage
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventVehicleDamage @ 0x3297a0 | CEventVehicleDamage
 * CALLEE: CreateSubTask @ 0x7275c8 | CTaskComplexFleeAnyMeans
 * TYPE: CTask * * | CTask
 * TYPE: CTaskComplexFleeAnyMeans * | CTaskComplexFleeAnyMeans
 * TYPE: undefined4 | undefined4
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: /DWARF/Events.h/CEventVehicleDamage
pack()
Structure CEventVehicleDamage {
   0   CEventEditableResp | /DWARF/Events.h/CEventVehicleDamage
pack()
Structure CEventVehicleDamage {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CVehicle *   8   m_pVehicle   ""
   32   CEntity *   8   m_pInflictor   ""
   40   eWeaponType   4   m_eWeaponUsed   ""
}
Length: 48 Alignment: 8
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskFlee.cpp:1186
   DWARF DIE: f810bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexFleeAnyMeans * this, CPed * pPed) */

CTask * __thiscall
CTaskComplexFleeAnyMeans::ControlSubTask(CTaskComplexFleeAnyMeans *this,CPed *pPed)

{
  CTask **ppCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  CVehicle *pCVar7;
  CPed *this_00;
  CTask *pCVar8;
  CMatrix *pCVar9;
  CEntity *pCVar10;
  long lVar11;
  CMatrix *pCVar12;
  CVehicle **ppAddress;
  long lVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  CEventVehicleDamage local_90;
  CVector local_60;
  
                    /* Unresolved local var: int newTaskType@[???] */
  if ((this->super_CTaskComplexSmartFleeEntity).m_pFleeEntity == (CEntity *)0x0) {
    pCVar8 = (this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.m_pSubTask;
    uVar6 = (*pCVar8->_vptr_CTask[7])(pCVar8,pPed,0,0);
    if ((uVar6 & 1) != 0) {
      return (CTask *)0x0;
    }
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVehicle * pVehicle@[???] */
                    /* Begin: inline CVehicle * GetClosestVehicleInRange(CPedIntelligence * this) */
    pCVar7 = CVehicleScanner::GetClosestVehicleInRange(&pPed->m_pPedIntelligence->m_vehicleScanner);
    ppCVar1 = &(this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.m_pSubTask;
    if ((pCVar7 != (CVehicle *)0x0) &&
       ((iVar5 = (*(*ppCVar1)->_vptr_CTask[5])(), iVar5 == 0x3a0 ||
        (iVar5 = (*(*ppCVar1)->_vptr_CTask[5])(), iVar5 == 0x390)))) {
                    /* Begin: lexical_block_0_2 - Disjoint
                       Unresolved local var: CVector vDiff@[???] */
      pCVar10 = (this->super_CTaskComplexSmartFleeEntity).m_pFleeEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar12 = (pCVar10->super_CPlaceable).m_pMat;
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar9->tx;
      }
      pCVar3 = &(pCVar10->super_CPlaceable).m_transform;
      if (pCVar12 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar12->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      local_60.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x;
      fVar14 = local_60.super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
      fVar17 = (pCVar2->m_translate).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y;
      local_60.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar18 = local_60.super_RwV3d.z - (pCVar3->m_translate).super_RwV3d.z;
      if (this->m_fStealCarDist * this->m_fStealCarDist <
          fVar17 * fVar17 + fVar14 * fVar14 + fVar18 * fVar18) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar9 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar3 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar9->tx;
        }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        local_60.super_RwV3d.x = (pCVar3->m_translate).super_RwV3d.x - local_60.super_RwV3d.x;
        local_60.super_RwV3d.y =
             (pCVar3->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
        local_60.super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z - local_60.super_RwV3d.z;
        CVector::Normalise(&local_60);
        pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        uVar15 = pCVar9->yy;
        uVar16 = pCVar9->zy;
        if ((0.0 < local_60.super_RwV3d.y * (float)uVar15 + pCVar9->xy * local_60.super_RwV3d.x +
                   local_60.super_RwV3d.z * (float)uVar16) &&
           (bVar4 = CCarEnterExit::IsVehicleStealable(pCVar7,pPed), bVar4)) {
          ppAddress = &this->m_pStealVehicle;
          if (*ppAddress != (CVehicle *)0x0) {
            CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
          }
          this->m_pStealVehicle = pCVar7;
          CEntity::RegisterReference((CEntity *)pCVar7,(CEntity **)ppAddress);
          if (this->m_bAttackWhileFleeing == false) {
            uVar6 = (*(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
                      [0x3a])(pCVar7,0);
            if ((uVar6 & 1) == 0) goto LAB_00727c00;
            iVar5 = 0x2be;
          }
          else {
                    /* Begin: lexical_block_0_2_8
                       Unresolved local var: int i@[???] */
            if (((*ppAddress)->pDriver != (CPed *)0x0) &&
               (bVar4 = CPed::IsPlayer((*ppAddress)->pDriver), !bVar4)) {
                    /* Begin: lexical_block_0_2_8_0
                       Unresolved local var: CEventVehicleDamageWeapon event@[???] */
                    /* Begin: inline void CEventVehicleDamageWeapon(CEventVehicleDamageWeapon *
                       this, CVehicle * pVehicle, CEntity * pInflictor, eWeaponType weaponUsed) */
              CEventVehicleDamage::CEventVehicleDamage
                        (&local_90,*ppAddress,(CEntity *)pPed,WEAPONTYPE_PISTOL);
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
              local_90.super_CEventEditableResponse.super_CEvent._14_2_ = 0x2c2;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
              local_90.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
                   (_func_int **)&PTR__CEventVehicleDamage_00934368;
              CEventGroup::Add(&(*ppAddress)->pDriver->m_pPedIntelligence->m_eventGroup,
                               (CEvent *)&local_90,false);
              CEventVehicleDamage::~CEventVehicleDamage(&local_90);
            }
            pCVar7 = *ppAddress;
            if (pCVar7->m_nMaxPassengers != '\0') {
              lVar13 = 0xb5;
              do {
                this_00 = (CPed *)(&(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.
                                    _vptr_CPlaceable)[lVar13];
                if ((this_00 != (CPed *)0x0) && (bVar4 = CPed::IsPlayer(this_00), !bVar4)) {
                    /* Begin: lexical_block_0_2_8_1
                       Unresolved local var: CEventVehicleDamageWeapon event@[???] */
                    /* Begin: inline void CEventVehicleDamageWeapon(CEventVehicleDamageWeapon *
                       this, CVehicle * pVehicle, CEntity * pInflictor, eWeaponType weaponUsed) */
                  CEventVehicleDamage::CEventVehicleDamage
                            (&local_90,*ppAddress,(CEntity *)pPed,WEAPONTYPE_PISTOL);
                  local_90.super_CEventEditableResponse.super_CEvent._14_2_ = 0x2c2;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
                  local_90.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
                       (_func_int **)&PTR__CEventVehicleDamage_00934368;
                  CEventGroup::Add((CEventGroup *)
                                   ((&((*ppAddress)->super_CPhysical).super_CEntity.super_CPlaceable
                                      ._vptr_CPlaceable)[lVar13][0xa7] + 200),(CEvent *)&local_90,
                                   false);
                  CEventVehicleDamage::~CEventVehicleDamage(&local_90);
                }
                pCVar7 = *ppAddress;
                lVar11 = lVar13 + -0xb4;
                lVar13 = lVar13 + 1;
              } while (lVar11 < (long)(ulong)pCVar7->m_nMaxPassengers);
            }
            iVar5 = 0x385;
          }
          uVar6 = (*(*ppCVar1)->_vptr_CTask[7])(*ppCVar1,pPed,0,0);
          if ((uVar6 & 1) != 0) {
            pCVar8 = CreateSubTask(this,iVar5,pPed);
            return pCVar8;
          }
        }
      }
    }
  }
LAB_00727c00:
  return (this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x727950` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x727950` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x727950` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x727950` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x727950` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x727950` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x727970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x727970` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x727970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000146, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x727978` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x727978` | **CBRANCH** | `` | `(ram, 0x727bd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x72797c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x72797c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x727980` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x727984` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d270, 8), (unique, 0x23700, 8)` | Direct function call |
| 15 | `0x727984` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x727984` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x72798c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72798c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72798c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000017e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x727990` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x727990` | **CBRANCH** | `` | `(ram, 0x727c00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x727994` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 23 | `0x727998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000196, 8)` | Load value from memory address |
| 24 | `0x727998` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72799c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x72799c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7279a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x7279a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7279a0` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7279a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3a0, 4)` | Integer equality comparison (==) |
| 31 | `0x7279a8` | **CBRANCH** | `` | `(ram, 0x7279c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7279ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 33 | `0x7279b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8)` | Load value from memory address |
| 34 | `0x7279b0` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7279b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x7279b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7279b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x7279b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7279b8` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7279bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| 41 | `0x7279c0` | **CBRANCH** | `` | `(ram, 0x727c00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7279c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x7279c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7279c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7279c4` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7279c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7279c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x7279c8` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7279c8` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7279c8` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7279c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7279cc` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7279cc` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7279cc` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7279cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000216, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7279d0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x7279d0` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7279d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7279d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7279d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x7279dc` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7279dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000024e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7279e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7279e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000656, 8), (unique, 0x1000065e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7279e0` | **COPY** | `(unique, 0x10000656, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 66 | `0x7279e0` | **COPY** | `(unique, 0x1000065e, 8)` | `(unique, 0x1000066e, 8)` | Direct copy/assignment of a value |
| 67 | `0x7279e0` | **CAST** | `(unique, 0x1000066e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x7279e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7279e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x7279ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7279ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000646, 8), (unique, 0x1000064e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7279ec` | **COPY** | `(unique, 0x10000646, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 73 | `0x7279ec` | **COPY** | `(unique, 0x1000064e, 8)` | `(unique, 0x10000676, 8)` | Direct copy/assignment of a value |
| 74 | `0x7279ec` | **CAST** | `(unique, 0x10000676, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 75 | `0x7279f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f6, 8)` | Load value from memory address |
| 76 | `0x7279f0` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7279f0` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7279f0` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x100005be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7279f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005fe, 8)` | Load value from memory address |
| 80 | `0x7279f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 81 | `0x7279f4` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7279f4` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7279f4` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7279f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000028e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7279f4` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7279f4` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x100005c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7279f8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 88 | `0x7279fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x7279fc` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7279fc` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7279fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x727a00` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 93 | `0x727a08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x727a08` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x727a08` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x727a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x727a0c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x727a0c` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x727a0c` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x727a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000306, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x727a10` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 102 | `0x727a14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 103 | `0x727a14` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x727a18` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 105 | `0x727a20` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x727a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x727a24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 108 | `0x727a24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x727a28` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 110 | `0x727a30` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 111 | `0x727a30` | **CBRANCH** | `` | `(ram, 0x727c00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x727a34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x727a34` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x727a34` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x727a34` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x727a34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000346, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x727a38` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x727a38` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x1000035e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x727a38` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x1000036e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x727a38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000037e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x727a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x727a40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x727a44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x727a48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x727a48` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000636, 8), (unique, 0x1000063e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x727a48` | **COPY** | `(unique, 0x10000636, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 127 | `0x727a48` | **COPY** | `(unique, 0x1000063e, 8)` | `(unique, 0x1000067e, 8)` | Direct copy/assignment of a value |
| 128 | `0x727a48` | **CAST** | `(unique, 0x1000067e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 129 | `0x727a4c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000606, 8)` | Load value from memory address |
| 130 | `0x727a4c` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x727a4c` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x727a4c` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100005ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x727a50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 134 | `0x727a58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x727a58` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x727a58` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x727a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x727a5c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x727a5c` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x727a5c` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x727a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x727a60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 143 | `0x727a68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x727a68` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x727a68` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x727a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x727a6c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 148 | `0x727a74` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 149 | `0x727a74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x727a74` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x727a74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x727a74` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x727a74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x727a78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x727a78` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x727a78` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x10000426, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x727a78` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x10000436, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x727a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000446, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x727a84` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x727a84` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x727a84` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000626, 8)` | Load value from memory address |
| 162 | `0x727a84` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062e, 8)` | Load value from memory address |
| 163 | `0x727a88` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x727a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x727a8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x10000686, 4)` | Floating-point multiplication |
| 166 | `0x727a8c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x1000068a, 4)` | Floating-point multiplication |
| 167 | `0x727a8c` | **CAST** | `(unique, 0x10000686, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 168 | `0x727a8c` | **CAST** | `(unique, 0x1000068a, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 169 | `0x727a90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 170 | `0x727a90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 171 | `0x727a98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 172 | `0x727aa0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 173 | `0x727aa0` | **CBRANCH** | `` | `(ram, 0x727c00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 174 | `0x727aac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326b10, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 175 | `0x727aac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x727aac` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x727aac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x727aac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x727aac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x727ab0` | **CBRANCH** | `` | `(ram, 0x727c00, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 181 | `0x727ab8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 182 | `0x727ab8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x727abc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 184 | `0x727abc` | **CBRANCH** | `` | `(ram, 0x727ac8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 185 | `0x727ac4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000068e, 8), (unique, 0x10000696, 8)` | Direct function call |
| 186 | `0x727ac4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x727ac4` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x727ac4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x727ac4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x727ac4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x727ac4` | **CAST** | `(unique, 0x1000068e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 192 | `0x727ac4` | **CAST** | `(unique, 0x10000696, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 193 | `0x727ac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x727ac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x727ac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x727ac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x727ac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x727ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 199 | `0x727ad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x727ad4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000069e, 8), (unique, 0x100006a6, 8)` | Direct function call |
| 201 | `0x727ad4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x727ad4` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x727ad4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x727ad4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x727ad4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x727ad4` | **CAST** | `(unique, 0x1000069e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 207 | `0x727ad4` | **CAST** | `(unique, 0x100006a6, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 208 | `0x727ad8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 209 | `0x727ad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x727adc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 211 | `0x727adc` | **CBRANCH** | `` | `(ram, 0x727c20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 212 | `0x727ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 213 | `0x727ae4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x727ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x727ae8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 216 | `0x727ae8` | **CBRANCH** | `` | `(ram, 0x727b44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 217 | `0x727aec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 218 | `0x727aec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x727aec` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x727aec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x727aec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x727aec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x727af0` | **CBRANCH** | `` | `(ram, 0x727b44, 1), (unique, 0x10000111, 1)` | Conditional branch based on boolean condition |
| 224 | `0x727af0` | **BOOL_NEGATE** | `(unique, 0x10000111, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 225 | `0x727af4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 226 | `0x727b04` | **CALL** | `` | `(ram, 0x327600, 8), (register, 0x8, 8), (register, 0x4008, 8), (uniqu...` | Direct function call |
| 227 | `0x727b04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x727b04` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x727b04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x727b04` | **CAST** | `(unique, 0x100006ae, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 231 | `0x727b14` | **COPY** | `(stack, 0xffffffffffffff7e, 2)` | `(const, 0x2c2, 2)` | Direct copy/assignment of a value |
| 232 | `0x727b1c` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(const, 0x0, 8), (const, 0x934368, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x727b1c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006b6, 8)` | Type cast without changing bit representation |
| 234 | `0x727b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 235 | `0x727b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x727b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x727b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x727b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x727b34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x727b38` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100006be, 8), (c...` | Direct function call |
| 241 | `0x727b38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x23700, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x727b38` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x727b38` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x727b38` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x727b38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x727b38` | **CAST** | `(unique, 0x100006be, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 247 | `0x727b40` | **CALL** | `` | `(ram, 0x3297a0, 8), (register, 0x8, 8)` | Direct function call |
| 248 | `0x727b40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x727b40` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x727b40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x727b40` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x727b40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x727b44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 254 | `0x727b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x727b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x727b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x727b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x727b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x727b48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 260 | `0x727b48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x727b4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 262 | `0x727b4c` | **CBRANCH** | `` | `(ram, 0x727bcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 263 | `0x727b58` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xb5, 8)` | Direct copy/assignment of a value |
| 264 | `0x727b60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x934368, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x727b64` | **LOAD** | `(unique, 0x100006c6, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 266 | `0x727b64` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x727b64` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x727b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x727b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x727b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x727b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x727b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x727b64` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x727b64` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x100004ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x727b64` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x100004be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x727b64` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x100004ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x727b64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004de, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x727b64` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006c6, 8)` | Type cast without changing bit representation |
| 279 | `0x727b68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 280 | `0x727b68` | **CBRANCH** | `` | `(ram, 0x727bb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 281 | `0x727b6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 282 | `0x727b6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x727b6c` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x727b6c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x727b6c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x727b6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x727b70` | **CBRANCH** | `` | `(ram, 0x727bb4, 1), (unique, 0x10000114, 1)` | Conditional branch based on boolean condition |
| 288 | `0x727b70` | **BOOL_NEGATE** | `(unique, 0x10000114, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 289 | `0x727b74` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 290 | `0x727b84` | **CALL** | `` | `(ram, 0x327600, 8), (register, 0x8, 8), (register, 0x4008, 8), (uniqu...` | Direct function call |
| 291 | `0x727b84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x727b84` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x727b84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x727b84` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x727b84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x727b84` | **CAST** | `(unique, 0x100006ce, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 297 | `0x727b8c` | **COPY** | `(stack, 0xffffffffffffff7e, 2)` | `(const, 0x2c2, 2)` | Direct copy/assignment of a value |
| 298 | `0x727b90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 299 | `0x727b9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 300 | `0x727b9c` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x727b9c` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(unique, 0x100004f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x727b9c` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(unique, 0x10000506, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x727b9c` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x10000516, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x727b9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000526, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x727ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x727ba0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x727ba4` | **PTRADD** | `(unique, 0x100006d6, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x727ba4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006d6, 8)` | Type cast without changing bit representation |
| 309 | `0x727ba8` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100006e6, 8), (c...` | Direct function call |
| 310 | `0x727ba8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000666, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x727ba8` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x727ba8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x727ba8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x727ba8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x727ba8` | **COPY** | `(unique, 0x10000666, 8)` | `(unique, 0x100006de, 8)` | Direct copy/assignment of a value |
| 316 | `0x727ba8` | **CAST** | `(unique, 0x100006de, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 317 | `0x727ba8` | **CAST** | `(unique, 0x100006e6, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 318 | `0x727bb0` | **CALL** | `` | `(ram, 0x3297a0, 8), (register, 0x8, 8)` | Direct function call |
| 319 | `0x727bb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x727bb0` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x727bb0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x727bb0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x727bb0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x727bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 325 | `0x727bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x727bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x727bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x727bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x727bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x727bb8` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffff4c, 8)` | Integer addition |
| 331 | `0x727bbc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 332 | `0x727bc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 333 | `0x727bc0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 334 | `0x727bc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x727bc8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (unique, 0x100006ee, 8)` | Signed integer less-than (<) |
| 336 | `0x727bc8` | **CBRANCH** | `` | `(ram, 0x727b64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 337 | `0x727bc8` | **CAST** | `(unique, 0x100006ee, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 338 | `0x727bcc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x385, 4)` | Direct copy/assignment of a value |
| 339 | `0x727bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x727bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x727bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x727bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x727bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x727bd0` | **BRANCH** | `` | `(ram, 0x727c3c, 1)` | Unconditional jump to target address |
| 345 | `0x727bd4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 346 | `0x727bd4` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x727bd4` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x10000546, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x727bd4` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000556, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x727be4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000056e, 8)` | Load value from memory address |
| 350 | `0x727be4` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x727be8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 352 | `0x727be8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x727bec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 354 | `0x727bf8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 355 | `0x727bf8` | **CBRANCH** | `` | `(ram, 0x727c04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 356 | `0x727bf8` | **INT_AND** | `(unique, 0x100000f7, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 357 | `0x727c00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 358 | `0x727c00` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x727c00` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x10000576, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x727c00` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000586, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x727c04` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 362 | `0x727c04` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 363 | `0x727c04` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 364 | `0x727c1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 365 | `0x727c1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 366 | `0x727c1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 367 | `0x727c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000616, 8)` | Load value from memory address |
| 368 | `0x727c20` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x727c20` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x1000059e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x727c20` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x100005e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x727c20` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x727c2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x727c2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x727c30` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 375 | `0x727c30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x727c30` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x727c30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x727c30` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x727c30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x727c34` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 381 | `0x727c34` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 382 | `0x727c34` | **CBRANCH** | `` | `(ram, 0x727c00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 383 | `0x727c38` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2be, 4)` | Direct copy/assignment of a value |
| 384 | `0x727c3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 385 | `0x727c3c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x727c3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x727c3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x727c3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x727c3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x727c3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x727c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a6, 8)` | Load value from memory address |
| 392 | `0x727c4c` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x727c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x727c50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x727c54` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 396 | `0x727c54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x727c54` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x727c54` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x727c54` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x727c54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x727c58` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 402 | `0x727c58` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 403 | `0x727c58` | **CBRANCH** | `` | `(ram, 0x727c00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 404 | `0x727c68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7275c8, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (re...` | Direct function call |
| 405 | `0x727c68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x727c68` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x727c68` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x727c68` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x727c68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 62 | 2816 | 2754 |
| this | (register, 0x4000, 8) | ? | — | 599 | 2941 | 2342 |
| uVar16 | (register, 0x5044, 4) | ? | — | 2971 | 2983 | 12 |
| fVar17 | (register, 0x5060, 4) | ? | — | 193 | 214 | 21 |
| fVar18 | (register, 0x5080, 4) | ? | — | 221 | 234 | 13 |
| local_60 | (register, 0x5000, 4) | ? | — | 299 | 2443 | 2144 |
| local_60 | (register, 0x5000, 4) | ? | — | 165 | 299 | 134 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 369 | 2444 | 2075 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2444 | 2465 | 21 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2445 | 2465 | 20 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2446 | 2465 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2446 | 2462 | 16 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2448 | 2462 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2449 | 2450 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2450 | 2451 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2451 | 2462 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2459 | 2462 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2452 | 2460 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2452 | 2458 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2453 | 2454 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2454 | 2455 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2455 | 2458 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2458 | 2460 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2459 | 2461 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2447 | 2461 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2456 | 2461 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2456 | 2457 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2457 | 2457 | 0 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 105 | 2839 | 2734 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 341 | 2968 | 2627 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 257 | 2882 | 2625 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 103 | 2840 | 2737 |
| lVar11 | (register, 0x4050, 8) | ? | — | 553 | 573 | 20 |
| local_90 | (unique, 0x23700, 8) | ? | — | 2394 | 2989 | 595 |
| local_90 | (unique, 0x10000666, 8) | ? | — | 2398 | 2978 | 580 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2384 | 2384 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2384 | 2385 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2385 | 2410 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2386 | 2410 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2387 | 2410 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2387 | 2388 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2388 | 2409 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2389 | 2409 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2390 | 2409 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2390 | 2406 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2392 | 2406 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2394 | 2395 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2395 | 2406 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2403 | 2406 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2396 | 2404 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2396 | 2402 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2397 | 2397 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2398 | 2399 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2399 | 2402 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2402 | 2404 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2403 | 2405 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2391 | 2405 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2400 | 2405 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2400 | 2401 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2401 | 2401 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 400 | 2992 | 2592 |
| pCVar12 | (register, 0x4060, 8) | ? | — | 114 | 2843 | 2729 |
| ppAddress | (register, 0x40a8, 8) | ? | — | 408 | 2987 | 2579 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 557 | 1454 | 897 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 553 | 2933 | 2380 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 492 | 1454 | 962 |
| fVar14 | (register, 0x5040, 4) | ? | — | 182 | 219 | 37 |
| uVar15 | (register, 0x5040, 4) | ? | — | 2970 | 2982 | 12 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 866 | 2889 | 2023 |
| pCVar2 | (unique, 0x10000656, 8) | ? | — | 866 | 2976 | 2110 |
| pCVar2 | (unique, 0x1000065e, 8) | ? | — | 866 | 2977 | 2111 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 865 | 2861 | 1996 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 862 | 2894 | 2032 |
| pCVar3 | (unique, 0x10000636, 8) | ? | — | 862 | 2972 | 2110 |
| pCVar3 | (unique, 0x1000063e, 8) | ? | — | 862 | 2973 | 2111 |
| pCVar3 | (unique, 0x10000646, 8) | ? | — | 865 | 2974 | 2109 |
| pCVar3 | (unique, 0x1000064e, 8) | ? | — | 865 | 2975 | 2110 |
| bVar4 | (register, 0x4000, 1) | ? | — | 400 | 405 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 432 | 2796 | 2364 |
| bVar4 | (register, 0x4000, 1) | ? | — | 509 | 2799 | 2290 |
| iVar5 | (register, 0x4000, 4) | ? | — | 69 | 75 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 89 | 95 | 6 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 599 | 2378 | 1779 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 2378 | 2381 | 3 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 2378 | 2380 | 2 |
| uVar6 | (register, 0x4000, 4) | ? | — | 666 | 2382 | 1716 |
| uVar6 | (register, 0x4000, 4) | ? | — | 647 | 649 | 2 |
| uVar6 | (register, 0x4000, 4) | ? | — | 589 | 591 | 2 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 50 | 2986 | 2936 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1326 | 2916 | 1590 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 483 | 2915 | 2432 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 552 | 2934 | 2382 |
| this_00 | (register, 0x4000, 8) | ? | — | 506 | 2991 | 2485 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 655 | 2940 | 2285 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 599 | 2965 | 2366 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFleeAnyMeans * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexFleeAnyMeans * | (register, 0x4000, 8) |
| pCVar7 | CVehicle * | (register, 0x4000, 8) |
| this_00 | CPed * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x727ac8 | INDIRECT@0x727ad4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x727b44 | MULTIEQUAL@0x727b64, MULTIEQUAL@0x727bcc |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x727b64 | INDIRECT@0x727b6c, MULTIEQUAL@0x727bb4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x727bb4 | MULTIEQUAL@0x727b64, MULTIEQUAL@0x727bcc |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x727bcc | MULTIEQUAL@0x727c3c |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x727c3c | INDIRECT@0x727c54 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7279c4 | INDIRECT@0x727a74 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x727ac8 | INDIRECT@0x727ad4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x727b44 | MULTIEQUAL@0x727b64, MULTIEQUAL@0x727bcc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x727b64 | INDIRECT@0x727b6c, MULTIEQUAL@0x727bb4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x727bb4 | MULTIEQUAL@0x727b64, MULTIEQUAL@0x727bcc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x727bcc | MULTIEQUAL@0x727c3c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x727c3c | INDIRECT@0x727c54 |
| lVar13 | (register, 0x40b0, 8) | 0x727b64 | PTRADD@0x727b64, PTRADD@0x727b9c, INT_ADD@0x727bb8, INT_ADD@0x727bbc |
| pCVar2 | (unique, 0x3b500, 8) | 0x7279e0 | PTRSUB@0x7279f0, PTRSUB@0x7279fc, PTRSUB@0x727a08, PTRSUB@0x727a5c |
| pCVar3 | (unique, 0x3b500, 8) | 0x7279ec | PTRSUB@0x7279f4, PTRSUB@0x7279f4, PTRSUB@0x727a0c |
| pCVar3 | (unique, 0x3b500, 8) | 0x727a48 | PTRSUB@0x727a4c, PTRSUB@0x727a58, PTRSUB@0x727a68 |
| iVar5 | (register, 0x40a8, 4) | 0x727c3c | CALL@0x727c68 |
| pCVar7 | (register, 0x4040, 8) | 0x727b64 | PTRSUB@0x727b64 |

### SSA Def-Use Graph

Nodes: 95 | Edges: 261

## Decompiler AST

Nodes: 854 | Edges: 853

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x727950 | — |
| block_1 | BlockNode | B1 | 0x727bd4 | — |
| block_2 | BlockNode | B2 | 0x727c04 | — |
| block_3 | BlockNode | B3 | 0x72797c | — |
| block_4 | BlockNode | B4 | 0x727994 | — |
| block_5 | BlockNode | B5 | 0x7279ac | — |
| block_6 | BlockNode | B6 | 0x7279c4 | — |
| block_7 | BlockNode | B7 | 0x7279e0 | — |
| block_8 | BlockNode | B8 | 0x7279e0 | — |
| block_9 | BlockNode | B9 | 0x7279ec | — |
| block_10 | BlockNode | B10 | 0x7279ec | — |
| block_11 | BlockNode | B11 | 0x727a34 | — |
| block_12 | BlockNode | B12 | 0x727a48 | — |
| block_13 | BlockNode | B13 | 0x727a48 | — |
| block_14 | BlockNode | B14 | 0x727aa4 | — |
| block_15 | BlockNode | B15 | 0x727ab4 | — |
| block_16 | BlockNode | B16 | 0x727ac0 | — |
| block_17 | BlockNode | B17 | 0x727ac8 | — |
| block_18 | BlockNode | B18 | 0x727c20 | — |
| block_19 | BlockNode | B19 | 0x727c38 | — |
| block_20 | BlockNode | B20 | 0x727ae0 | — |
| block_21 | BlockNode | B21 | 0x727aec | — |
| block_22 | BlockNode | B22 | 0x727af4 | — |
| block_23 | BlockNode | B23 | 0x727b44 | — |
| block_24 | BlockNode | B24 | 0x727b50 | — |
| block_25 | BlockNode | B25 | 0x727b64 | — |
| block_26 | BlockNode | B26 | 0x727b6c | — |
| block_27 | BlockNode | B27 | 0x727b74 | — |
| block_28 | BlockNode | B28 | 0x727bb4 | — |
| block_29 | BlockNode | B29 | 0x727bcc | — |
| block_30 | BlockNode | B30 | 0x727c3c | — |
| block_31 | BlockNode | B31 | 0x727c04 | — |
| block_32 | BlockNode | B32 | 0x727c00 | — |
| stmt_0 | StmtNode | assignment | 0x727950 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x727950 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x727950 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x727950 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x727950 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x727950 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_12 | StmtNode | load | 0x727970 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x727970 | 7 |
| expr_15 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x727970 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000146, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x727978 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x727978 | 10 |
| expr_21 | ExprNode | None (ram, 0x727bd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x72797c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72797c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x727980 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x180, 8) | — | — |
| stmt_28 | StmtNode | call | 0x727984 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32d270, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x727984 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x727984 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7e, 2), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x72798c | 17 |
| expr_35 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72798c | 18 |
| expr_37 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72798c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017e, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x727990 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x727990 | 21 |
| expr_43 | ExprNode | None (ram, 0x727c00, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x727994 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | load | 0x727998 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000196, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x727998 | 24 |
| expr_49 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x72799c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72799c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x7279a0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7279a0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7279a0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7e, 2), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7279a4 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3a0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7279a8 | 31 |
| expr_63 | ExprNode | None (ram, 0x7279c4, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x7279ac | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7279b0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019e, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7279b0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7279b4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7279b4 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x7279b8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7279b8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x59, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7279b8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7e, 2), (const, 0x59, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7279bc | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x390, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7279c0 | 41 |
| expr_83 | ExprNode | None (ram, 0x727c00, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | load | 0x7279c4 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7279c4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x7279c4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7e, 2), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x7279c4 | 45 |
| expr_91 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7279c4 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a6, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7279c8 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7279c8 | 48 |
| expr_97 | ExprNode | (unique, 0x100001be, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7279c8 | 49 |
| expr_99 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7279c8 | 50 |
| expr_101 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7279c8 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7279cc | 52 |
| expr_105 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7279cc | 53 |
| expr_107 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7279cc | 54 |
| expr_109 | ExprNode | (unique, 0x10000216, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7279cc | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000216, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x7279d0 | 56 |
| expr_113 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7279d0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7279d0 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022e, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7279d4 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7279d8 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7279dc | 61 |
| expr_123 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7279dc | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024e, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x7279e0 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7279e0 | 64 |
| expr_129 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000656, 8), (unique, 0x1000065e, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7279e0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000656, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7279e0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000065e, 8) (unique, 0x1000066e, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7279e0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7279e4 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7279e8 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x7279ec | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7279ec | 71 |
| expr_143 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000646, 8), (unique, 0x1000064e, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7279ec | 72 |
| expr_145 | ExprNode | (unique, 0x10000646, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7279ec | 73 |
| expr_147 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x10000676, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7279ec | 74 |
| expr_149 | ExprNode | (unique, 0x10000676, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | load | 0x7279f0 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005f6, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7279f0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7279f0 | 77 |
| expr_155 | ExprNode | (unique, 0x100005be, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7279f0 | 78 |
| expr_157 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x100005be, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7279f4 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005fe, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7279f4 | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7279f4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000276, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7279f4 | 82 |
| expr_165 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7279f4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7279f4 | 84 |
| expr_169 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000028e, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7279f4 | 85 |
| expr_171 | ExprNode | (unique, 0x100005c6, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7279f4 | 86 |
| expr_173 | ExprNode | (unique, 0x100005fe, 8) (unique, 0x100005c6, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7279f8 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | load | 0x7279fc | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7279fc | 89 |
| expr_179 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7279fc | 90 |
| expr_181 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7279fc | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b6, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x727a00 | 92 |
| expr_185 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_186 | StmtNode | load | 0x727a08 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x727a08 | 94 |
| expr_189 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x727a08 | 95 |
| expr_191 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100002ce, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x727a08 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002de, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | load | 0x727a0c | 97 |
| expr_195 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x727a0c | 98 |
| expr_197 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x727a0c | 99 |
| expr_199 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002f6, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x727a0c | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000306, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x727a10 | 101 |
| expr_203 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x727a14 | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x727a14 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x727a18 | 104 |
| expr_209 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_210 | StmtNode | load | 0x727a20 | 105 |
| expr_211 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x727a20 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x727a24 | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x727a24 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x727a28 | 109 |
| expr_219 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x727a30 | 110 |
| expr_221 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x727a30 | 111 |
| expr_223 | ExprNode | None (ram, 0x727c00, 1), (unique, 0x2b00, 1) | — | — |
| stmt_224 | StmtNode | load | 0x727a34 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x727a34 | 113 |
| expr_227 | ExprNode | (unique, 0x10000326, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x727a34 | 114 |
| expr_229 | ExprNode | (unique, 0x10000336, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x727a34 | 115 |
| expr_231 | ExprNode | (unique, 0x10000346, 8) (unique, 0x10000336, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x727a34 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000346, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x727a38 | 117 |
| expr_235 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x727a38 | 118 |
| expr_237 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x1000035e, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x727a38 | 119 |
| expr_239 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x1000036e, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x727a38 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000037e, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x727a3c | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x727a40 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x727a44 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x727a48 | 124 |
| expr_249 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x727a48 | 125 |
| expr_251 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000636, 8), (unique, 0x1000063e, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x727a48 | 126 |
| expr_253 | ExprNode | (unique, 0x10000636, 8) (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x727a48 | 127 |
| expr_255 | ExprNode | (unique, 0x1000063e, 8) (unique, 0x1000067e, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x727a48 | 128 |
| expr_257 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | load | 0x727a4c | 129 |
| expr_259 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000606, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x727a4c | 130 |
| expr_261 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x727a4c | 131 |
| expr_263 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x100003a6, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x727a4c | 132 |
| expr_265 | ExprNode | (unique, 0x10000606, 8) (unique, 0x100005ce, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x727a50 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | load | 0x727a58 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x727a58 | 135 |
| expr_271 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x727a58 | 136 |
| expr_273 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100003ae, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x727a58 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003be, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | load | 0x727a5c | 138 |
| expr_277 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x727a5c | 139 |
| expr_279 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x727a5c | 140 |
| expr_281 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100003d6, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x727a5c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e6, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x727a60 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_286 | StmtNode | load | 0x727a68 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x727a68 | 144 |
| expr_289 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x727a68 | 145 |
| expr_291 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x100003fe, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x727a68 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000040e, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x727a6c | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | call | 0x727a74 | 148 |
| expr_297 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x727a74 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x153, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x727a74 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7e, 2), (const, 0x153, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x727a74 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x153, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x727a74 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5000, 4), (const, 0x153, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x727a74 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0x153, 4) | — | — |
| stmt_308 | StmtNode | load | 0x727a78 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x727a78 | 155 |
| expr_311 | ExprNode | (unique, 0x10000426, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x727a78 | 156 |
| expr_313 | ExprNode | (unique, 0x10000436, 8) (unique, 0x10000426, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x727a78 | 157 |
| expr_315 | ExprNode | (unique, 0x10000446, 8) (unique, 0x10000436, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x727a78 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000446, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x727a84 | 159 |
| expr_319 | ExprNode | (unique, 0x10000626, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x727a84 | 160 |
| expr_321 | ExprNode | (unique, 0x1000062e, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_322 | StmtNode | load | 0x727a84 | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000626, 8) | — | — |
| stmt_324 | StmtNode | load | 0x727a84 | 162 |
| expr_325 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000062e, 8) | — | — |
| stmt_326 | StmtNode | load | 0x727a88 | 163 |
| expr_327 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x727a88 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x727a8c | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffa4, 4), (unique, 0x10000686, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x727a8c | 166 |
| expr_333 | ExprNode | (register, 0x5024, 4) (stack, 0xffffffffffffffa8, 4), (unique, 0x1000068a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x727a8c | 167 |
| expr_335 | ExprNode | (unique, 0x10000686, 4) (register, 0x5040, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x727a8c | 168 |
| expr_337 | ExprNode | (unique, 0x1000068a, 4) (register, 0x5044, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x727a90 | 169 |
| expr_339 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x727a90 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x727a98 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x727aa0 | 172 |
| expr_345 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x727aa0 | 173 |
| expr_347 | ExprNode | None (ram, 0x727c00, 1), (unique, 0x2b00, 1) | — | — |
| stmt_348 | StmtNode | call | 0x727aac | 174 |
| expr_349 | ExprNode | (register, 0x4000, 1) (ram, 0x326b10, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_350 | StmtNode | assignment | 0x727aac | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x190, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x727aac | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7e, 2), (const, 0x190, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x727aac | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x190, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x727aac | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x190, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x727aac | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x190, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x727ab0 | 180 |
| expr_361 | ExprNode | None (ram, 0x727c00, 1), (register, 0x4000, 1) | — | — |
| stmt_362 | StmtNode | load | 0x727ab8 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x727ab8 | 182 |
| expr_365 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x727abc | 183 |
| expr_367 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x727abc | 184 |
| expr_369 | ExprNode | None (ram, 0x727ac8, 1), (unique, 0x31600, 1) | — | — |
| stmt_370 | StmtNode | call | 0x727ac4 | 185 |
| expr_371 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000068e, 8), (unique, 0x10000696, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x727ac4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x19d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x727ac4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7e, 2), (const, 0x19d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x727ac4 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x19d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x727ac4 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x19d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x727ac4 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x19d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x727ac4 | 191 |
| expr_383 | ExprNode | (unique, 0x1000068e, 8) (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x727ac4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000696, 8) (register, 0x40a8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x727ac8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x727ac8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7e, 2), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x727ac8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x727ac8 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x727ac8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | store | 0x727ad0 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x727ad0 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_400 | StmtNode | call | 0x727ad4 | 200 |
| expr_401 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000069e, 8), (unique, 0x100006a6, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x727ad4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1a3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x727ad4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7e, 2), (const, 0x1a3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x727ad4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1a3, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x727ad4 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1a3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x727ad4 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1a3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x727ad4 | 206 |
| expr_413 | ExprNode | (unique, 0x1000069e, 8) (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x727ad4 | 207 |
| expr_415 | ExprNode | (unique, 0x100006a6, 8) (register, 0x40a8, 8) | — | — |
| stmt_416 | StmtNode | load | 0x727ad8 | 208 |
| expr_417 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x727ad8 | 209 |
| expr_419 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x727adc | 210 |
| expr_421 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | branch | 0x727adc | 211 |
| expr_423 | ExprNode | None (ram, 0x727c20, 1), (unique, 0x31500, 1) | — | — |
| stmt_424 | StmtNode | load | 0x727ae0 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_426 | StmtNode | load | 0x727ae4 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x727ae4 | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x727ae8 | 215 |
| expr_431 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x727ae8 | 216 |
| expr_433 | ExprNode | None (ram, 0x727b44, 1), (unique, 0x31600, 1) | — | — |
| stmt_434 | StmtNode | call | 0x727aec | 217 |
| expr_435 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x727aec | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1b0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x727aec | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7e, 2), (const, 0x1b0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x727aec | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1b0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x727aec | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1b0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x727aec | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1b0, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x727af0 | 223 |
| expr_447 | ExprNode | None (ram, 0x727b44, 1), (unique, 0x10000111, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x727af0 | 224 |
| expr_449 | ExprNode | (unique, 0x10000111, 1) (register, 0x4000, 1) | — | — |
| stmt_450 | StmtNode | load | 0x727af4 | 225 |
| expr_451 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_452 | StmtNode | call | 0x727b04 | 226 |
| expr_453 | ExprNode | None (ram, 0x327600, 8), (register, 0x8, 8), (register, 0x4008, 8), (unique, ... | — | — |
| stmt_454 | StmtNode | assignment | 0x727b04 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1bc, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x727b04 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1bc, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x727b04 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1bc, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x727b04 | 230 |
| expr_461 | ExprNode | (unique, 0x100006ae, 8) (register, 0x4008, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x727b14 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff7e, 2) (const, 0x2c2, 2) | — | — |
| stmt_464 | StmtNode | assignment | 0x727b1c | 232 |
| expr_465 | ExprNode | (unique, 0x100006b6, 8) (const, 0x0, 8), (const, 0x934368, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x727950 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x727950 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x727950 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x727950 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x727950 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 5 | 0x727950 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 6 | 0x727970 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x727970 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x727970 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000146, 8), (const, 0x18, 8) | inferred |
| 9 | 0x727978 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x727978 | if ((unique, 0x31600, 1)) goto (ram, 0x727bd4, 1) |  | (ram, 0x727bd4, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x72797c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x72797c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 13 | 0x727980 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x180, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x180, 8) | inferred |
| 14 | 0x727984 | (register, 0x4000, 8) = (ram, 0x32d270, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32d270, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x727984 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x32, 4) | inferred |
| 16 | 0x727984 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x32, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x32, 4) | inferred |
| 17 | 0x72798c | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x72798c | (unique, 0x1000017e, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 19 | 0x72798c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017e, 8), (const, 0x10, 8) | inferred |
| 20 | 0x727990 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x727990 | if ((unique, 0x31600, 1)) goto (ram, 0x727c00, 1) |  | (ram, 0x727c00, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x727994 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 23 | 0x727998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000196, 8) | exact |
| 24 | 0x727998 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x72799c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x72799c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x7279a0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 28 | 0x7279a0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x45, 4) | inferred |
| 29 | 0x7279a0 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x45, 4) | inferred |
| 30 | 0x7279a4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3a0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3a0, 4) | inferred |
| 31 | 0x7279a8 | if ((register, 0x108, 1)) goto (ram, 0x7279c4, 1) |  | (ram, 0x7279c4, 1), (register, 0x108, 1) | inferred |
| 32 | 0x7279ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 33 | 0x7279b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019e, 8) | exact |
| 34 | 0x7279b0 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7279b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x7279b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 37 | 0x7279b8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 38 | 0x7279b8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x59, 4) | inferred |
| 39 | 0x7279b8 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x59, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x59, 4) | inferred |
| 40 | 0x7279bc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x390, 4) | inferred |
| 41 | 0x7279c0 | if ((register, 0x108, 1)) goto (ram, 0x727c00, 1) |  | (ram, 0x727c00, 1), (register, 0x108, 1) | inferred |
| 42 | 0x7279c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x7279c4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 44 | 0x7279c4 | (stack, 0xffffffffffffff7e, 2) = phi((stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2) | inferred |
| 45 | 0x7279c4 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7279c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a6, 8), (const, 0x18, 8) | inferred |
| 47 | 0x7279c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x7279c8 | (unique, 0x100001be, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7279c8 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7279c8 | (unique, 0x100001de, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7279c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x18, 8) | inferred |
| 52 | 0x7279cc | (unique, 0x100001f6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7279cc | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7279cc | (unique, 0x10000216, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7279cc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000216, 8), (const, 0x8, 8) | inferred |
| 56 | 0x7279d0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x7279d0 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7279d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022e, 8), (const, 0x18, 8) | inferred |
| 59 | 0x7279d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 60 | 0x7279d8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7279dc | (unique, 0x1000024e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7279dc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024e, 8), (const, 0x8, 8) | inferred |
| 63 | 0x7279e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 64 | 0x7279e0 | (unique, 0x3b500, 8) = phi((unique, 0x10000656, 8), (unique, 0x1000065e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000656, 8), (unique, 0x1000065e, 8) | inferred |
| 65 | 0x7279e0 | (unique, 0x10000656, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000656, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x7279e0 | (unique, 0x1000065e, 8) = copy((unique, 0x1000066e, 8)) | (unique, 0x1000065e, 8) | (unique, 0x1000066e, 8) | inferred |
| 67 | 0x7279e0 | (unique, 0x1000066e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000066e, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x7279e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 69 | 0x7279e8 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7279ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x7279ec | (unique, 0x3b500, 8) = phi((unique, 0x10000646, 8), (unique, 0x1000064e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000646, 8), (unique, 0x1000064e, 8) | inferred |
| 72 | 0x7279ec | (unique, 0x10000646, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000646, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x7279ec | (unique, 0x1000064e, 8) = copy((unique, 0x10000676, 8)) | (unique, 0x1000064e, 8) | (unique, 0x10000676, 8) | inferred |
| 74 | 0x7279ec | (unique, 0x10000676, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000676, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x7279f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005f6, 8) | exact |
| 76 | 0x7279f0 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7279f0 | (unique, 0x100005be, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x100005be, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7279f0 | (unique, 0x100005f6, 8) = ptrsub((unique, 0x100005be, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100005be, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7279f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005fe, 8) | exact |
| 80 | 0x7279f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 81 | 0x7279f4 | (unique, 0x10000276, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7279f4 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7279f4 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7279f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000028e, 8), (const, 0x4, 8) | inferred |
| 85 | 0x7279f4 | (unique, 0x100005c6, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7279f4 | (unique, 0x100005fe, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (unique, 0x100005c6, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7279f8 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x7279fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x7279fc | (unique, 0x100002a6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7279fc | (unique, 0x100002b6, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7279fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b6, 8), (const, 0x4, 8) | inferred |
| 92 | 0x727a00 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 93 | 0x727a08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x727a08 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 95 | 0x727a08 | (unique, 0x100002de, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 96 | 0x727a08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002de, 8), (const, 0x8, 8) | inferred |
| 97 | 0x727a0c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x727a0c | (unique, 0x100002f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 99 | 0x727a0c | (unique, 0x10000306, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 100 | 0x727a0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000306, 8), (const, 0x8, 8) | inferred |
| 101 | 0x727a10 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 102 | 0x727a14 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 103 | 0x727a14 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x727a18 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 105 | 0x727a20 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x727a20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 107 | 0x727a24 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 108 | 0x727a24 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x727a28 | (register, 0x5060, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 110 | 0x727a30 | (unique, 0x2b00, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 111 | 0x727a30 | if ((unique, 0x2b00, 1)) goto (ram, 0x727c00, 1) |  | (ram, 0x727c00, 1), (unique, 0x2b00, 1) | inferred |
| 112 | 0x727a34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x727a34 | (unique, 0x10000326, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x727a34 | (unique, 0x10000336, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 115 | 0x727a34 | (unique, 0x10000346, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 116 | 0x727a34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000346, 8), (const, 0x18, 8) | inferred |
| 117 | 0x727a38 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x727a38 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x1000035e, 8), (const, 0x0, 8) | inferred |
| 119 | 0x727a38 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x1000036e, 8), (const, 0x0, 8) | inferred |
| 120 | 0x727a38 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000037e, 8), (const, 0x8, 8) | inferred |
| 121 | 0x727a3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 122 | 0x727a40 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 123 | 0x727a44 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 124 | 0x727a48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 125 | 0x727a48 | (unique, 0x3b500, 8) = phi((unique, 0x10000636, 8), (unique, 0x1000063e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000636, 8), (unique, 0x1000063e, 8) | inferred |
| 126 | 0x727a48 | (unique, 0x10000636, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000636, 8) | (unique, 0x23700, 8) | inferred |
| 127 | 0x727a48 | (unique, 0x1000063e, 8) = copy((unique, 0x1000067e, 8)) | (unique, 0x1000063e, 8) | (unique, 0x1000067e, 8) | inferred |
| 128 | 0x727a48 | (unique, 0x1000067e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000067e, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x727a4c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000606, 8) | exact |
| 130 | 0x727a4c | (unique, 0x100003a6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 131 | 0x727a4c | (unique, 0x100005ce, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 132 | 0x727a4c | (unique, 0x10000606, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x100005ce, 8), (const, 0x0, 8) | inferred |
| 133 | 0x727a50 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x727a58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x727a58 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 136 | 0x727a58 | (unique, 0x100003be, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 137 | 0x727a58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003be, 8), (const, 0x4, 8) | inferred |
| 138 | 0x727a5c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x727a5c | (unique, 0x100003d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 140 | 0x727a5c | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 141 | 0x727a5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e6, 8), (const, 0x4, 8) | inferred |
| 142 | 0x727a60 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 143 | 0x727a68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x727a68 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 145 | 0x727a68 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 146 | 0x727a68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040e, 8), (const, 0x8, 8) | inferred |
| 147 | 0x727a6c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 148 | 0x727a74 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 149 | 0x727a74 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x153, 4) | inferred |
| 150 | 0x727a74 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x153, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x153, 4) | inferred |
| 151 | 0x727a74 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x153, 4) | inferred |
| 152 | 0x727a74 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5000, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4), (const, 0x153, 4) | inferred |
| 153 | 0x727a74 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x153, 4) | inferred |
| 154 | 0x727a78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x727a78 | (unique, 0x10000426, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 156 | 0x727a78 | (unique, 0x10000436, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x10000426, 8), (const, 0x0, 8) | inferred |
| 157 | 0x727a78 | (unique, 0x10000446, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (unique, 0x10000436, 8), (const, 0x0, 8) | inferred |
| 158 | 0x727a78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000446, 8), (const, 0x18, 8) | inferred |
| 159 | 0x727a84 | (unique, 0x10000626, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000626, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 160 | 0x727a84 | (unique, 0x1000062e, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000062e, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 161 | 0x727a84 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000626, 8) | exact |
| 162 | 0x727a84 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000062e, 8) | exact |
| 163 | 0x727a88 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x727a88 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 165 | 0x727a8c | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffffa4, 4), (unique, 0x10000686, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffa4, 4), (unique, 0x10000686, 4) | inferred |
| 166 | 0x727a8c | (register, 0x5024, 4) = float_mult((stack, 0xffffffffffffffa8, 4), (unique, 0x1000068a, 4)) | (register, 0x5024, 4) | (stack, 0xffffffffffffffa8, 4), (unique, 0x1000068a, 4) | inferred |
| 167 | 0x727a8c | (unique, 0x10000686, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000686, 4) | (register, 0x5040, 4) | inferred |
| 168 | 0x727a8c | (unique, 0x1000068a, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000068a, 4) | (register, 0x5044, 4) | inferred |
| 169 | 0x727a90 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffa0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 170 | 0x727a90 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 171 | 0x727a98 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 172 | 0x727aa0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x727aa0 | if ((unique, 0x2b00, 1)) goto (ram, 0x727c00, 1) |  | (ram, 0x727c00, 1), (unique, 0x2b00, 1) | inferred |
| 174 | 0x727aac | (register, 0x4000, 1) = (ram, 0x326b10, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326b10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 175 | 0x727aac | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x190, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x190, 4) | inferred |
| 176 | 0x727aac | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x190, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x190, 4) | inferred |
| 177 | 0x727aac | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x190, 4) | inferred |
| 178 | 0x727aac | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x190, 4) | inferred |
| 179 | 0x727aac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x190, 4) | inferred |
| 180 | 0x727ab0 | if ((register, 0x4000, 1)) goto (ram, 0x727c00, 1) |  | (ram, 0x727c00, 1), (register, 0x4000, 1) | inferred |
| 181 | 0x727ab8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 182 | 0x727ab8 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 183 | 0x727abc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x727abc | if ((unique, 0x31600, 1)) goto (ram, 0x727ac8, 1) |  | (ram, 0x727ac8, 1), (unique, 0x31600, 1) | inferred |
| 185 | 0x727ac4 | (ram, 0x32e120, 8)((unique, 0x1000068e, 8), (unique, 0x10000696, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000068e, 8), (unique, 0x10000696, 8) | inferred |
| 186 | 0x727ac4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x19d, 4) | inferred |
| 187 | 0x727ac4 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x19d, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x19d, 4) | inferred |
| 188 | 0x727ac4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x19d, 4) | inferred |
| 189 | 0x727ac4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x19d, 4) | inferred |
| 190 | 0x727ac4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x19d, 4) | inferred |
| 191 | 0x727ac4 | (unique, 0x1000068e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000068e, 8) | (register, 0x4000, 8) | inferred |
| 192 | 0x727ac4 | (unique, 0x10000696, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000696, 8) | (register, 0x40a8, 8) | inferred |
| 193 | 0x727ac8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 194 | 0x727ac8 | (stack, 0xffffffffffffff7e, 2) = phi((stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2) | inferred |
| 195 | 0x727ac8 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 196 | 0x727ac8 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 197 | 0x727ac8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 198 | 0x727ad0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 199 | 0x727ad0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 200 | 0x727ad4 | (ram, 0x325aa0, 8)((unique, 0x1000069e, 8), (unique, 0x100006a6, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000069e, 8), (unique, 0x100006a6, 8) | inferred |
| 201 | 0x727ad4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1a3, 4) | inferred |
| 202 | 0x727ad4 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x1a3, 4) | inferred |
| 203 | 0x727ad4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1a3, 4) | inferred |
| 204 | 0x727ad4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1a3, 4) | inferred |
| 205 | 0x727ad4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a3, 4) | inferred |
| 206 | 0x727ad4 | (unique, 0x1000069e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000069e, 8) | (register, 0x4000, 8) | inferred |
| 207 | 0x727ad4 | (unique, 0x100006a6, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100006a6, 8) | (register, 0x40a8, 8) | inferred |
| 208 | 0x727ad8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 209 | 0x727ad8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 210 | 0x727adc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 211 | 0x727adc | if ((unique, 0x31500, 1)) goto (ram, 0x727c20, 1) |  | (ram, 0x727c20, 1), (unique, 0x31500, 1) | inferred |
| 212 | 0x727ae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 213 | 0x727ae4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x727ae4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 215 | 0x727ae8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x727ae8 | if ((unique, 0x31600, 1)) goto (ram, 0x727b44, 1) |  | (ram, 0x727b44, 1), (unique, 0x31600, 1) | inferred |
| 217 | 0x727aec | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 218 | 0x727aec | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1b0, 4) | inferred |
| 219 | 0x727aec | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x1b0, 4) | inferred |
| 220 | 0x727aec | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1b0, 4) | inferred |
| 221 | 0x727aec | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1b0, 4) | inferred |
| 222 | 0x727aec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b0, 4) | inferred |
| 223 | 0x727af0 | if ((unique, 0x10000111, 1)) goto (ram, 0x727b44, 1) |  | (ram, 0x727b44, 1), (unique, 0x10000111, 1) | inferred |
| 224 | 0x727af0 | (unique, 0x10000111, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000111, 1) | (register, 0x4000, 1) | inferred |
| 225 | 0x727af4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 226 | 0x727b04 | (ram, 0x327600, 8)((register, 0x8, 8), (register, 0x4008, 8), (unique, 0x100006ae, 8), (const, 0x16, 4)) |  | (ram, 0x327600, 8), (register, 0x8, 8), (register, 0x4008, 8), (uni... | inferred |
| 227 | 0x727b04 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1bc, 4) | inferred |
| 228 | 0x727b04 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1bc, 4) | inferred |
| 229 | 0x727b04 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1bc, 4) | inferred |
| 230 | 0x727b04 | (unique, 0x100006ae, 8) = cast((register, 0x4008, 8)) | (unique, 0x100006ae, 8) | (register, 0x4008, 8) | inferred |
| 231 | 0x727b14 | (stack, 0xffffffffffffff7e, 2) = copy((const, 0x2c2, 2)) | (stack, 0xffffffffffffff7e, 2) | (const, 0x2c2, 2) | inferred |
| 232 | 0x727b1c | (unique, 0x100006b6, 8) = ptrsub((const, 0x0, 8), (const, 0x934368, 8)) | (unique, 0x100006b6, 8) | (const, 0x0, 8), (const, 0x934368, 8) | inferred |
| 233 | 0x727b1c | (unique, 0x23700, 8) = cast((unique, 0x100006b6, 8)) | (unique, 0x23700, 8) | (unique, 0x100006b6, 8) | inferred |
| 234 | 0x727b24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 235 | 0x727b2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x727b2c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 237 | 0x727b30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x727b30 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 239 | 0x727b34 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 240 | 0x727b38 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100006be, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100006be, 8), ... | inferred |
| 241 | 0x727b38 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x23700, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x23700, 8), (const, 0x1de, 4) | inferred |
| 242 | 0x727b38 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x1de, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x1de, 4) | inferred |
| 243 | 0x727b38 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1de, 4) | inferred |
| 244 | 0x727b38 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1de, 4) | inferred |
| 245 | 0x727b38 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1de, 4) | inferred |
| 246 | 0x727b38 | (unique, 0x100006be, 8) = cast((register, 0x8, 8)) | (unique, 0x100006be, 8) | (register, 0x8, 8) | inferred |
| 247 | 0x727b40 | (ram, 0x3297a0, 8)((register, 0x8, 8)) |  | (ram, 0x3297a0, 8), (register, 0x8, 8) | inferred |
| 248 | 0x727b40 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1e1, 4) | inferred |
| 249 | 0x727b40 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x1e1, 4) | inferred |
| 250 | 0x727b40 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1e1, 4) | inferred |
| 251 | 0x727b40 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1e1, 4) | inferred |
| 252 | 0x727b40 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1e1, 4) | inferred |
| 253 | 0x727b44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 254 | 0x727b44 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 255 | 0x727b44 | (stack, 0xffffffffffffff7e, 2) = phi((stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (st... | inferred |
| 256 | 0x727b44 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 257 | 0x727b44 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 258 | 0x727b44 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 259 | 0x727b48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 260 | 0x727b48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5ec, 8) | inferred |
| 261 | 0x727b4c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 262 | 0x727b4c | if ((unique, 0x31500, 1)) goto (ram, 0x727bcc, 1) |  | (ram, 0x727bcc, 1), (unique, 0x31500, 1) | inferred |
| 263 | 0x727b58 | (register, 0x40b0, 8) = copy((const, 0xb5, 8)) | (register, 0x40b0, 8) | (const, 0xb5, 8) | inferred |
| 264 | 0x727b60 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x934368, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x934368, 8) | inferred |
| 265 | 0x727b64 | (unique, 0x100006c6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006c6, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 266 | 0x727b64 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 267 | 0x727b64 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 268 | 0x727b64 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 269 | 0x727b64 | (stack, 0xffffffffffffff7e, 2) = phi((stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2) | inferred |
| 270 | 0x727b64 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 271 | 0x727b64 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 272 | 0x727b64 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 273 | 0x727b64 | (unique, 0x100004ae, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 274 | 0x727b64 | (unique, 0x100004be, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (unique, 0x100004ae, 8), (const, 0x0, 8) | inferred |
| 275 | 0x727b64 | (unique, 0x100004ce, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x100004be, 8), (const, 0x0, 8) | inferred |
| 276 | 0x727b64 | (unique, 0x100004de, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x100004ce, 8), (const, 0x0, 8) | inferred |
| 277 | 0x727b64 | (unique, 0xe300, 8) = ptradd((unique, 0x100004de, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100004de, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 278 | 0x727b64 | (register, 0x4000, 8) = cast((unique, 0x100006c6, 8)) | (register, 0x4000, 8) | (unique, 0x100006c6, 8) | inferred |
| 279 | 0x727b68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x727b68 | if ((unique, 0x31600, 1)) goto (ram, 0x727bb4, 1) |  | (ram, 0x727bb4, 1), (unique, 0x31600, 1) | inferred |
| 281 | 0x727b6c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 282 | 0x727b6c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1fd, 4) | inferred |
| 283 | 0x727b6c | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x1fd, 4) | inferred |
| 284 | 0x727b6c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1fd, 4) | inferred |
| 285 | 0x727b6c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1fd, 4) | inferred |
| 286 | 0x727b6c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1fd, 4) | inferred |
| 287 | 0x727b70 | if ((unique, 0x10000114, 1)) goto (ram, 0x727bb4, 1) |  | (ram, 0x727bb4, 1), (unique, 0x10000114, 1) | inferred |
| 288 | 0x727b70 | (unique, 0x10000114, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000114, 1) | (register, 0x4000, 1) | inferred |
| 289 | 0x727b74 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 290 | 0x727b84 | (ram, 0x327600, 8)((register, 0x8, 8), (register, 0x4008, 8), (unique, 0x100006ce, 8), (const, 0x16, 4)) |  | (ram, 0x327600, 8), (register, 0x8, 8), (register, 0x4008, 8), (uni... | inferred |
| 291 | 0x727b84 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x209, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x209, 4) | inferred |
| 292 | 0x727b84 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x209, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x209, 4) | inferred |
| 293 | 0x727b84 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x209, 4) | inferred |
| 294 | 0x727b84 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x209, 4) | inferred |
| 295 | 0x727b84 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x209, 4) | inferred |
| 296 | 0x727b84 | (unique, 0x100006ce, 8) = cast((register, 0x4008, 8)) | (unique, 0x100006ce, 8) | (register, 0x4008, 8) | inferred |
| 297 | 0x727b8c | (stack, 0xffffffffffffff7e, 2) = copy((const, 0x2c2, 2)) | (stack, 0xffffffffffffff7e, 2) | (const, 0x2c2, 2) | inferred |
| 298 | 0x727b90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 299 | 0x727b9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 300 | 0x727b9c | (unique, 0x100004f6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 301 | 0x727b9c | (unique, 0x10000506, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (unique, 0x100004f6, 8), (const, 0x0, 8) | inferred |
| 302 | 0x727b9c | (unique, 0x10000516, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (unique, 0x10000506, 8), (const, 0x0, 8) | inferred |
| 303 | 0x727b9c | (unique, 0x10000526, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x0, 8)) | (unique, 0x10000526, 8) | (unique, 0x10000516, 8), (const, 0x0, 8) | inferred |
| 304 | 0x727b9c | (unique, 0xe300, 8) = ptradd((unique, 0x10000526, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000526, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 305 | 0x727ba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x727ba0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa7, 8), (const, 0x8, 8) | inferred |
| 307 | 0x727ba4 | (unique, 0x100006d6, 8) = ptradd((register, 0x4040, 8), (const, 0xc8, 8), (const, 0x1, 8)) | (unique, 0x100006d6, 8) | (register, 0x4040, 8), (const, 0xc8, 8), (const, 0x1, 8) | inferred |
| 308 | 0x727ba4 | (unique, 0x23700, 8) = cast((unique, 0x100006d6, 8)) | (unique, 0x23700, 8) | (unique, 0x100006d6, 8) | inferred |
| 309 | 0x727ba8 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100006e6, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100006e6, 8), ... | inferred |
| 310 | 0x727ba8 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x10000666, 8), (const, 0x223, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000666, 8), (const, 0x223, 4) | inferred |
| 311 | 0x727ba8 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x223, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x223, 4) | inferred |
| 312 | 0x727ba8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x223, 4) | inferred |
| 313 | 0x727ba8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x223, 4) | inferred |
| 314 | 0x727ba8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x223, 4) | inferred |
| 315 | 0x727ba8 | (unique, 0x10000666, 8) = copy((unique, 0x100006de, 8)) | (unique, 0x10000666, 8) | (unique, 0x100006de, 8) | inferred |
| 316 | 0x727ba8 | (unique, 0x100006de, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006de, 8) | (unique, 0x23700, 8) | inferred |
| 317 | 0x727ba8 | (unique, 0x100006e6, 8) = cast((register, 0x8, 8)) | (unique, 0x100006e6, 8) | (register, 0x8, 8) | inferred |
| 318 | 0x727bb0 | (ram, 0x3297a0, 8)((register, 0x8, 8)) |  | (ram, 0x3297a0, 8), (register, 0x8, 8) | inferred |
| 319 | 0x727bb0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x226, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x226, 4) | inferred |
| 320 | 0x727bb0 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x226, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x226, 4) | inferred |
| 321 | 0x727bb0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x226, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x226, 4) | inferred |
| 322 | 0x727bb0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x226, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x226, 4) | inferred |
| 323 | 0x727bb0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x226, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x226, 4) | inferred |
| 324 | 0x727bb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 325 | 0x727bb4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 326 | 0x727bb4 | (stack, 0xffffffffffffff7e, 2) = phi((stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (st... | inferred |
| 327 | 0x727bb4 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 328 | 0x727bb4 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 329 | 0x727bb4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 330 | 0x727bb8 | (register, 0x4050, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffff4c, 8) | (register, 0x4050, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffff4c, 8) | exact |
| 331 | 0x727bbc | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 332 | 0x727bc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 333 | 0x727bc0 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 334 | 0x727bc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5ec, 8) | inferred |
| 335 | 0x727bc8 | (unique, 0x2400, 1) = int_sless((register, 0x4050, 8), (unique, 0x100006ee, 8)) | (unique, 0x2400, 1) | (register, 0x4050, 8), (unique, 0x100006ee, 8) | inferred |
| 336 | 0x727bc8 | if ((unique, 0x2400, 1)) goto (ram, 0x727b64, 1) |  | (ram, 0x727b64, 1), (unique, 0x2400, 1) | inferred |
| 337 | 0x727bc8 | (unique, 0x100006ee, 8) = cast((register, 0x4048, 8)) | (unique, 0x100006ee, 8) | (register, 0x4048, 8) | inferred |
| 338 | 0x727bcc | (register, 0x40a8, 4) = copy((const, 0x385, 4)) | (register, 0x40a8, 4) | (const, 0x385, 4) | inferred |
| 339 | 0x727bcc | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 340 | 0x727bcc | (stack, 0xffffffffffffff7e, 2) = phi((stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2) | inferred |
| 341 | 0x727bcc | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 342 | 0x727bcc | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 343 | 0x727bcc | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 344 | 0x727bd0 | branch((ram, 0x727c3c, 1)) |  | (ram, 0x727c3c, 1) | inferred |
| 345 | 0x727bd4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 346 | 0x727bd4 | (unique, 0x10000546, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x727bd4 | (unique, 0x10000556, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (unique, 0x10000546, 8), (const, 0x0, 8) | inferred |
| 348 | 0x727bd4 | (register, 0x4098, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (unique, 0x10000556, 8), (const, 0x10, 8) | inferred |
| 349 | 0x727be4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000056e, 8) | exact |
| 350 | 0x727be4 | (unique, 0x1000056e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x727be8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 352 | 0x727be8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 353 | 0x727bec | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 354 | 0x727bf8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000f7, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000f7, 4), (const, 0x0, 4) | inferred |
| 355 | 0x727bf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x727c04, 1) |  | (ram, 0x727c04, 1), (unique, 0x30c00, 1) | inferred |
| 356 | 0x727bf8 | (unique, 0x100000f7, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x100000f7, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 357 | 0x727c00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 358 | 0x727c00 | (unique, 0x10000576, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 359 | 0x727c00 | (unique, 0x10000586, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x10000576, 8), (const, 0x0, 8) | inferred |
| 360 | 0x727c00 | (register, 0x40b8, 8) = ptrsub((unique, 0x10000586, 8), (const, 0x10, 8)) | (register, 0x40b8, 8) | (unique, 0x10000586, 8), (const, 0x10, 8) | inferred |
| 361 | 0x727c04 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 362 | 0x727c04 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 363 | 0x727c04 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 364 | 0x727c1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 365 | 0x727c1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 366 | 0x727c1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 367 | 0x727c20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000616, 8) | exact |
| 368 | 0x727c20 | (unique, 0x1000059e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000059e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x727c20 | (unique, 0x100005e6, 8) = ptrsub((unique, 0x1000059e, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x1000059e, 8), (const, 0x0, 8) | inferred |
| 370 | 0x727c20 | (unique, 0x1000060e, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (unique, 0x100005e6, 8), (const, 0x0, 8) | inferred |
| 371 | 0x727c20 | (unique, 0x10000616, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x1000060e, 8), (const, 0x0, 8) | inferred |
| 372 | 0x727c2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x727c2c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8) | inferred |
| 374 | 0x727c30 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 375 | 0x727c30 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x287, 4) | inferred |
| 376 | 0x727c30 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x287, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x287, 4) | inferred |
| 377 | 0x727c30 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x287, 4) | inferred |
| 378 | 0x727c30 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x287, 4) | inferred |
| 379 | 0x727c30 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x287, 4) | inferred |
| 380 | 0x727c34 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 381 | 0x727c34 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 382 | 0x727c34 | if ((unique, 0x30c00, 1)) goto (ram, 0x727c00, 1) |  | (ram, 0x727c00, 1), (unique, 0x30c00, 1) | inferred |
| 383 | 0x727c38 | (register, 0x40a8, 4) = copy((const, 0x2be, 4)) | (register, 0x40a8, 4) | (const, 0x2be, 4) | inferred |
| 384 | 0x727c3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 385 | 0x727c3c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 386 | 0x727c3c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 387 | 0x727c3c | (stack, 0xffffffffffffff7e, 2) = phi((stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2) | inferred |
| 388 | 0x727c3c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 389 | 0x727c3c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 390 | 0x727c3c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 391 | 0x727c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005a6, 8) | exact |
| 392 | 0x727c4c | (unique, 0x100005a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x727c50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x727c50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 395 | 0x727c54 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 396 | 0x727c54 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x24d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x24d, 4) | inferred |
| 397 | 0x727c54 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x24d, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x24d, 4) | inferred |
| 398 | 0x727c54 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x24d, 4) | inferred |
| 399 | 0x727c54 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x24d, 4) | inferred |
| 400 | 0x727c54 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x24d, 4) | inferred |
| 401 | 0x727c58 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 402 | 0x727c58 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 403 | 0x727c58 | if ((unique, 0x30c00, 1)) goto (ram, 0x727c00, 1) |  | (ram, 0x727c00, 1), (unique, 0x30c00, 1) | inferred |
| 404 | 0x727c68 | (register, 0x4000, 8) = (ram, 0x7275c8, 8)((register, 0x4000, 8), (register, 0x40a8, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x7275c8, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (... | inferred |
| 405 | 0x727c68 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x257, 4) | inferred |
| 406 | 0x727c68 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x257, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x257, 4) | inferred |
| 407 | 0x727c68 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x257, 4) | inferred |
| 408 | 0x727c68 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x257, 4) | inferred |
| 409 | 0x727c68 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x257, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -130 | local_82 | undefined2 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x727950\n0x727978"]
    BB1["Block 1\n0x727bd4\n0x727bf8"]
    BB2["Block 2\n0x727c04\n0x727c1c"]
    BB3["Block 3\n0x72797c\n0x727990"]
    BB4["Block 4\n0x727994\n0x7279a8"]
    BB5["Block 5\n0x7279ac\n0x7279c0"]
    BB6["Block 6\n0x7279c4\n0x7279e0"]
    BB7["Block 7\n0x7279e0\n0x7279e0"]
    BB8["Block 8\n0x7279e0\n0x7279ec"]
    BB9["Block 9\n0x7279ec\n0x7279ec"]
    BB10["Block 10\n0x7279ec\n0x727a30"]
    BB11["Block 11\n0x727a34\n0x727a48"]
    BB12["Block 12\n0x727a48\n0x727a48"]
    BB13["Block 13\n0x727a48\n0x727aa0"]
    BB14["Block 14\n0x727aa4\n0x727ab0"]
    BB15["Block 15\n0x727ab4\n0x727abc"]
    BB16["Block 16\n0x727ac0\n0x727ac4"]
    BB17["Block 17\n0x727ac8\n0x727adc"]
    BB18["Block 18\n0x727c20\n0x727c34"]
    BB19["Block 19\n0x727c38\n0x727c38"]
    BB20["Block 20\n0x727ae0\n0x727ae8"]
    BB21["Block 21\n0x727aec\n0x727af0"]
    BB22["Block 22\n0x727af4\n0x727b40"]
    BB23["Block 23\n0x727b44\n0x727b4c"]
    BB24["Block 24\n0x727b50\n0x727b60"]
    BB25["Block 25\n0x727b64\n0x727b68"]
    BB26["Block 26\n0x727b6c\n0x727b70"]
    BB27["Block 27\n0x727b74\n0x727bb0"]
    BB28["Block 28\n0x727bb4\n0x727bc8"]
    BB29["Block 29\n0x727bcc\n0x727bd0"]
    BB30["Block 30\n0x727c3c\n0x727c58"]
    BB31["Block 31\n0x727c04\n0x727c6c"]
    BB32["Block 32\n0x727c00\n0x727c1c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB32
    BB1 -->|"branch true"| BB31
    BB3 -->|"branch false"| BB32
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB32
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB32
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB32
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB32
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB32
    BB19 -->|"fallthrough"| BB30
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB25
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727950 | 0x727978 | 0 | 2 |
| 1 | 0x727bd4 | 0x727bf8 | 1 | 2 |
| 2 | 0x727c04 | 0x727c1c | 1 | 0 |
| 3 | 0x72797c | 0x727990 | 1 | 2 |
| 4 | 0x727994 | 0x7279a8 | 1 | 2 |
| 5 | 0x7279ac | 0x7279c0 | 1 | 2 |
| 6 | 0x7279c4 | 0x7279e0 | 2 | 2 |
| 7 | 0x7279e0 | 0x7279e0 | 1 | 1 |
| 8 | 0x7279e0 | 0x7279ec | 2 | 2 |
| 9 | 0x7279ec | 0x7279ec | 1 | 1 |
| 10 | 0x7279ec | 0x727a30 | 2 | 2 |
| 11 | 0x727a34 | 0x727a48 | 1 | 2 |
| 12 | 0x727a48 | 0x727a48 | 1 | 1 |
| 13 | 0x727a48 | 0x727aa0 | 2 | 2 |
| 14 | 0x727aa4 | 0x727ab0 | 1 | 2 |
| 15 | 0x727ab4 | 0x727abc | 1 | 2 |
| 16 | 0x727ac0 | 0x727ac4 | 1 | 1 |
| 17 | 0x727ac8 | 0x727adc | 2 | 2 |
| 18 | 0x727c20 | 0x727c34 | 1 | 2 |
| 19 | 0x727c38 | 0x727c38 | 1 | 1 |
| 20 | 0x727ae0 | 0x727ae8 | 1 | 2 |
| 21 | 0x727aec | 0x727af0 | 1 | 2 |
| 22 | 0x727af4 | 0x727b40 | 1 | 1 |
| 23 | 0x727b44 | 0x727b4c | 3 | 2 |
| 24 | 0x727b50 | 0x727b60 | 1 | 1 |
| 25 | 0x727b64 | 0x727b68 | 2 | 2 |
| 26 | 0x727b6c | 0x727b70 | 1 | 2 |
| 27 | 0x727b74 | 0x727bb0 | 1 | 1 |
| 28 | 0x727bb4 | 0x727bc8 | 3 | 2 |
| 29 | 0x727bcc | 0x727bd0 | 2 | 1 |
| 30 | 0x727c3c | 0x727c58 | 2 | 2 |
| 31 | 0x727c04 | 0x727c6c | 1 | 0 |
| 32 | 0x727c00 | 0x727c1c | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x727950\n0x72797b"]
    BB1["Block 1\n0x72797c\n0x727993"]
    BB2["Block 2\n0x727994\n0x7279ab"]
    BB3["Block 3\n0x7279ac\n0x7279c3"]
    BB4["Block 4\n0x7279c4\n0x727a33"]
    BB5["Block 5\n0x727a34\n0x727aa3"]
    BB6["Block 6\n0x727aa4\n0x727ab3"]
    BB7["Block 7\n0x727ab4\n0x727abf"]
    BB8["Block 8\n0x727ac0\n0x727ac7"]
    BB9["Block 9\n0x727ac8\n0x727adf"]
    BB10["Block 10\n0x727ae0\n0x727aeb"]
    BB11["Block 11\n0x727aec\n0x727af3"]
    BB12["Block 12\n0x727af4\n0x727b43"]
    BB13["Block 13\n0x727b44\n0x727b4f"]
    BB14["Block 14\n0x727b50\n0x727b63"]
    BB15["Block 15\n0x727b64\n0x727b6b"]
    BB16["Block 16\n0x727b6c\n0x727b73"]
    BB17["Block 17\n0x727b74\n0x727bb3"]
    BB18["Block 18\n0x727bb4\n0x727bcb"]
    BB19["Block 19\n0x727bcc\n0x727bd3"]
    BB20["Block 20\n0x727bd4\n0x727bfb"]
    BB21["Block 21\n0x727bfc\n0x727bff"]
    BB22["Block 22\n0x727c00\n0x727c03"]
    BB23["Block 23\n0x727c04\n0x727c1f"]
    BB24["Block 24\n0x727c20\n0x727c37"]
    BB25["Block 25\n0x727c38\n0x727c3b"]
    BB26["Block 26\n0x727c3c\n0x727c5b"]
    BB27["Block 27\n0x727c5c\n0x727c6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB15
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB26
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB22
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB22
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x727950 | 0x72797b | 11 |
| 1 | 0x72797c | 0x727993 | 6 |
| 2 | 0x727994 | 0x7279ab | 6 |
| 3 | 0x7279ac | 0x7279c3 | 6 |
| 4 | 0x7279c4 | 0x727a33 | 28 |
| 5 | 0x727a34 | 0x727aa3 | 28 |
| 6 | 0x727aa4 | 0x727ab3 | 4 |
| 7 | 0x727ab4 | 0x727abf | 3 |
| 8 | 0x727ac0 | 0x727ac7 | 2 |
| 9 | 0x727ac8 | 0x727adf | 6 |
| 10 | 0x727ae0 | 0x727aeb | 3 |
| 11 | 0x727aec | 0x727af3 | 2 |
| 12 | 0x727af4 | 0x727b43 | 20 |
| 13 | 0x727b44 | 0x727b4f | 3 |
| 14 | 0x727b50 | 0x727b63 | 5 |
| 15 | 0x727b64 | 0x727b6b | 2 |
| 16 | 0x727b6c | 0x727b73 | 2 |
| 17 | 0x727b74 | 0x727bb3 | 16 |
| 18 | 0x727bb4 | 0x727bcb | 6 |
| 19 | 0x727bcc | 0x727bd3 | 2 |
| 20 | 0x727bd4 | 0x727bfb | 10 |
| 21 | 0x727bfc | 0x727bff | 1 |
| 22 | 0x727c00 | 0x727c03 | 1 |
| 23 | 0x727c04 | 0x727c1f | 7 |
| 24 | 0x727c20 | 0x727c37 | 6 |
| 25 | 0x727c38 | 0x727c3b | 1 |
| 26 | 0x727c3c | 0x727c5b | 8 |
| 27 | 0x727c5c | 0x727c6f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 10 | 11 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 23 | 29 |
| 17 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFleeAnyMeans * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d270, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x326b10, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x327600, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x3297a0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x327600, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x3297a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x7275c8, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    GetClosestVehicleInRange_callee["GetClosestVehicleInRange"]
    ControlSubTask -->|"call"| GetClosestVehicleInRange_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    Normalise_callee["Normalise"]
    ControlSubTask -->|"call"| Normalise_callee
    IsVehicleStealable_callee["IsVehicleStealable"]
    ControlSubTask -->|"call"| IsVehicleStealable_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ControlSubTask -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    ControlSubTask -->|"call"| RegisterReference_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    CEventVehicleDamage_callee["CEventVehicleDamage"]
    ControlSubTask -->|"call"| CEventVehicleDamage_callee
    Add_callee["Add"]
    ControlSubTask -->|"call"| Add_callee
    _CEventVehicleDamage_callee["~CEventVehicleDamage"]
    ControlSubTask -->|"call"| _CEventVehicleDamage_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    CEventVehicleDamage_callee["CEventVehicleDamage"]
    ControlSubTask -->|"call"| CEventVehicleDamage_callee
    Add_callee["Add"]
    ControlSubTask -->|"call"| Add_callee
    _CEventVehicleDamage_callee["~CEventVehicleDamage"]
    ControlSubTask -->|"call"| _CEventVehicleDamage_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    ControlSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetClosestVehicleInRange` | `CVehicleScanner` | `0x32d270` | `0x727984` | No | Yes | GetClosestVehicleInRange |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7279a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7279b8` | Yes | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x727a74` | No | Yes | Normalise |
| `IsVehicleStealable` | `CCarEnterExit` | `0x326b10` | `0x727aac` | No | Yes | IsVehicleStealable |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x727ac4` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x727ad4` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x727aec` | No | Yes | IsPlayer |
| `CEventVehicleDamage` | `CEventVehicleDamage` | `0x327600` | `0x727b04` | No | Yes | CEventVehicleDamage |
| `Add` | `CEventGroup` | `0x3196e0` | `0x727b38` | No | Yes | Add |
| `~CEventVehicleDamage` | `CEventVehicleDamage` | `0x3297a0` | `0x727b40` | No | Yes | ~CEventVehicleDamage |
| `IsPlayer` | `CPed` | `0x328750` | `0x727b6c` | No | Yes | IsPlayer |
| `CEventVehicleDamage` | `CEventVehicleDamage` | `0x327600` | `0x727b84` | No | Yes | CEventVehicleDamage |
| `Add` | `CEventGroup` | `0x3196e0` | `0x727ba8` | No | Yes | Add |
| `~CEventVehicleDamage` | `CEventVehicleDamage` | `0x3297a0` | `0x727bb0` | No | Yes | ~CEventVehicleDamage |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x727bec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x727c30` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x727c54` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexFleeAnyMeans` | `0x7275c8` | `0x727c68` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882268` | — | — | INDIRECTION | No | Yes |
| `0x8f8580` | — | — | DATA | No | Yes |
| `0x938768` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFleeAnyMeans`

```mermaid
classDiagram
    class CTaskComplexFleeAnyMeans {
        CTaskComplexSmartFleeEntity super_CTaskComplexSmartFleeEntity
        bool m_bAttackWhileFleeing
        int m_iShootTime
        int m_iShootRecoverTime
        float m_fStealCarDist
        CTaskComplexFleeAnyMeans()
        CreateTask()
        CreateTask()
        CTaskComplexFleeAnyMeans()
        virtual ~CTaskComplexFleeAnyMeans()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9386f8`
