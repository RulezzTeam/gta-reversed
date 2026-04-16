# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexExtinguishFires::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7665b0` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexExtinguishFires * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexExtinguishFires` |
| **Class** | `CTaskComplexExtinguishFires` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 128 |
| **Body Range** | `0x7665b0` .. `0x7667af` |

## Function Metadata

**Comment:**

TaskThreatResponse.cpp:537
DWARF DIE: 108cf6e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexExtinguishFires * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7665b0
 * Qualified namespace: CTaskComplexExtinguishFires
 * Class / struct (namespace): CTaskComplexExtinguishFires
 * Signature: CTask * CreateNextSubTask(CTaskComplexExtinguishFires * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindNearestFire @ 0x32dab0 | CFireManager
 * CALLEE: Extinguish @ 0x32c010 | CFire
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleGunControl @ 0x325c20 | CTaskSimpleGunControl
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleGunControl * | CTaskSimpleGunControl
 * TYPE: CFire * | CFire
 * TYPE: CTaskComplexExtinguishFires * | CTaskComplexExtinguishFires
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.cpp:537
   DWARF DIE: 108cf6e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexExtinguishFires * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexExtinguishFires::CreateNextSubTask(CTaskComplexExtinguishFires *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  uint uVar4;
  CFire *pCVar5;
  CFire *pCVar6;
  CTaskSimpleGunControl *this_00;
  CMatrix *pCVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
                    /* Unresolved local var: CFire * pFire@[???]
                       Unresolved local var: CTask * p@[???] */
  iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if ((iVar3 != 0xcb) && (iVar3 != 0x3fc)) {
    if (iVar3 == 0x387) {
                    /* Begin: inline CFire * GetNearestFire(CTaskComplexExtinguishFires * this, CPed
                       * pPed)
                       Unresolved local var: CFire * pFire@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      pCVar1 = pCVar2;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
      pCVar5 = CFireManager::FindNearestFire(&gFireManager,&pCVar1->m_translate,false,false);
      if (pCVar5 == (CFire *)0x0) {
        pCVar6 = (CFire *)0x0;
      }
      else {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: float f2@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        uVar9 = (pCVar5->m_vLocation).super_RwV3d.y;
        uVar11 = (pCVar5->m_vLocation).super_RwV3d.z;
        if (pCVar7 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar7->tx;
        }
        uVar13 = (pCVar2->m_translate).super_RwV3d.y;
        uVar15 = (pCVar2->m_translate).super_RwV3d.z;
        fVar8 = (pCVar2->m_translate).super_RwV3d.x - (pCVar5->m_vLocation).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        pCVar6 = (CFire *)0x0;
        if (((float)uVar13 - (float)uVar9) * ((float)uVar13 - (float)uVar9) + fVar8 * fVar8 +
            ((float)uVar15 - (float)uVar11) * ((float)uVar15 - (float)uVar11) <= 400.0) {
          pCVar6 = pCVar5;
        }
      }
      if (this->m_pFire != pCVar6) goto LAB_0076672c;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      if (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType == WEAPONTYPE_EXTINGUISHER) {
        this_00 = CTask::operator_new(0x50);
        CTaskSimpleGunControl::CTaskSimpleGunControl
                  (this_00,(CEntity *)0x0,&pCVar6->m_vLocation,(CVector *)0x0,'\x05',1,-1);
      }
      else {
        this_00 = CTask::operator_new(0x28);
        CTaskSimpleStandStill::CTaskSimpleStandStill
                  ((CTaskSimpleStandStill *)this_00,2000,false,false,8.0);
      }
    }
    else {
      this_00 = (CTaskSimpleGunControl *)0x0;
    }
    return (CTask *)this_00;
  }
                    /* Begin: inline CFire * GetNearestFire(CTaskComplexExtinguishFires * this, CPed
                       * pPed)
                       Unresolved local var: CFire * pFire@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
  pCVar6 = CFireManager::FindNearestFire(&gFireManager,&pCVar1->m_translate,false,false);
  pCVar5 = pCVar6;
  if (pCVar6 != (CFire *)0x0) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: float f2@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    uVar10 = (pCVar6->m_vLocation).super_RwV3d.y;
    uVar12 = (pCVar6->m_vLocation).super_RwV3d.z;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar7->tx;
    }
    uVar14 = (pCVar2->m_translate).super_RwV3d.y;
    uVar16 = (pCVar2->m_translate).super_RwV3d.z;
    fVar8 = (pCVar2->m_translate).super_RwV3d.x - (pCVar6->m_vLocation).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    pCVar5 = (CFire *)0x0;
    if (((float)uVar14 - (float)uVar10) * ((float)uVar14 - (float)uVar10) + fVar8 * fVar8 +
        ((float)uVar16 - (float)uVar12) * ((float)uVar16 - (float)uVar12) <= 400.0) {
      pCVar5 = pCVar6;
    }
  }
  if (pCVar5 == this->m_pFire) {
    CFire::Extinguish(pCVar5);
    this->m_pFire = (CFire *)0x0;
  }
LAB_0076672c:
                    /* WARNING: Could not recover jumptable at 0x00766748. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
  return (CTask *)(ulong)uVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7665c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7665c4` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7665c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7665cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 4 | `0x7665cc` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7665d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7665d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7665d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x7665d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 9 | `0x7665dc` | **CBRANCH** | `` | `(ram, 0x766670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7665e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fc, 4)` | Integer inequality comparison (!=) |
| 11 | `0x7665e4` | **CBRANCH** | `` | `(ram, 0x766670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7665e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 13 | `0x7665ec` | **CBRANCH** | `` | `(ram, 0x766704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7665f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7665f0` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7665f0` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7665f0` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7665f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7665fc` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7665fc` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7665fc` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7665fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000136, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x766600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x766604` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x766608` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x766608` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004ae, 8), (unique, 0x100004b6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x766608` | **COPY** | `(unique, 0x100004ae, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x766608` | **COPY** | `(unique, 0x100004b6, 8)` | `(unique, 0x100004fe, 8)` | Direct copy/assignment of a value |
| 29 | `0x766608` | **CAST** | `(unique, 0x100004fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x766614` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dab0, 8), (unique, 0x100000ae, 8), (unique, 0x10000506, 8),...` | Direct function call |
| 31 | `0x766614` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x766614` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x766618` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x766618` | **CBRANCH** | `` | `(ram, 0x76671c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x76661c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x76661c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x76661c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x76661c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x76661c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000176, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x766620` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000386, 8)` | Load value from memory address |
| 41 | `0x766620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x766620` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x766620` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x766624` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x766624` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x766624` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x100003d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x766624` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x766624` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x766624` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x100003ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x766624` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003de, 8)` | Load value from memory address |
| 51 | `0x766624` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f6, 8)` | Load value from memory address |
| 52 | `0x766628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x76662c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x766630` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x766630` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000048e, 8), (unique, 0x10000496, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x766630` | **COPY** | `(unique, 0x1000048e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 57 | `0x766630` | **COPY** | `(unique, 0x10000496, 8)` | `(unique, 0x1000050e, 8)` | Direct copy/assignment of a value |
| 58 | `0x766630` | **CAST** | `(unique, 0x1000050e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 59 | `0x766634` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8)` | Load value from memory address |
| 60 | `0x766634` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x766634` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x766634` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x766638` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x766638` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x766638` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000406, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x766638` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x766638` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x10000416, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x766638` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(unique, 0x1000041e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x766638` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040e, 8)` | Load value from memory address |
| 70 | `0x766638` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000426, 8)` | Load value from memory address |
| 71 | `0x766644` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 72 | `0x766648` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000516, 4), (unique, 0x1000051a, 4)` | Floating-point subtraction |
| 73 | `0x766648` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000051e, 4), (unique, 0x10000522, 4)` | Floating-point subtraction |
| 74 | `0x766648` | **CAST** | `(unique, 0x10000516, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 75 | `0x766648` | **CAST** | `(unique, 0x1000051a, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 76 | `0x766648` | **CAST** | `(unique, 0x1000051e, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 77 | `0x766648` | **CAST** | `(unique, 0x10000522, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 78 | `0x76664c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 79 | `0x76664c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 80 | `0x766654` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 81 | `0x766654` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 82 | `0x76665c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 83 | `0x766668` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point less-than-or-equal |
| 84 | `0x766668` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 85 | `0x766668` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 86 | `0x766668` | **COPY** | `(unique, 0x100004ee, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 87 | `0x766668` | **COPY** | `(unique, 0x100004f6, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 88 | `0x766670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x766670` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x766670` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x766670` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x766670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x76667c` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x76667c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x76667c` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x76667c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000256, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x766680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x766684` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x766688` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x766688` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004be, 8), (unique, 0x100004c6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x766688` | **COPY** | `(unique, 0x100004be, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 102 | `0x766688` | **COPY** | `(unique, 0x100004c6, 8)` | `(unique, 0x10000536, 8)` | Direct copy/assignment of a value |
| 103 | `0x766688` | **CAST** | `(unique, 0x10000536, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 104 | `0x766694` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dab0, 8), (unique, 0x100000b6, 8), (unique, 0x1000053e, 8),...` | Direct function call |
| 105 | `0x766694` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x766694` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x766698` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x766698` | **CBRANCH** | `` | `(ram, 0x7666ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x766698` | **COPY** | `(unique, 0x100004ce, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 110 | `0x76669c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x76669c` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x76669c` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x76669c` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x76669c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000296, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7666a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000396, 8)` | Load value from memory address |
| 116 | `0x7666a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7666a0` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7666a0` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7666a4` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7666a4` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7666a4` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000436, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7666a4` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7666a4` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x10000446, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7666a4` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x1000044e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7666a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8)` | Load value from memory address |
| 126 | `0x7666a4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000456, 8)` | Load value from memory address |
| 127 | `0x7666a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7666ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 129 | `0x7666b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7666b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000049e, 8), (unique, 0x100004a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7666b0` | **COPY** | `(unique, 0x1000049e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 132 | `0x7666b0` | **COPY** | `(unique, 0x100004a6, 8)` | `(unique, 0x10000546, 8)` | Direct copy/assignment of a value |
| 133 | `0x7666b0` | **CAST** | `(unique, 0x10000546, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 134 | `0x7666b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8)` | Load value from memory address |
| 135 | `0x7666b4` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7666b4` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7666b4` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x1000039e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7666b8` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7666b8` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x1000045e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7666b8` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x10000466, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7666b8` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7666b8` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0x10000476, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7666b8` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(unique, 0x1000047e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7666b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046e, 8)` | Load value from memory address |
| 145 | `0x7666b8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000486, 8)` | Load value from memory address |
| 146 | `0x7666c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 147 | `0x7666c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000054e, 4), (unique, 0x10000552, 4)` | Floating-point subtraction |
| 148 | `0x7666c8` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000556, 4), (unique, 0x1000055a, 4)` | Floating-point subtraction |
| 149 | `0x7666c8` | **CAST** | `(unique, 0x1000054e, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 150 | `0x7666c8` | **CAST** | `(unique, 0x10000552, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 151 | `0x7666c8` | **CAST** | `(unique, 0x10000556, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 152 | `0x7666c8` | **CAST** | `(unique, 0x1000055a, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 153 | `0x7666cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 154 | `0x7666cc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 155 | `0x7666d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 156 | `0x7666d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x7666dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 158 | `0x7666e8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point less-than-or-equal |
| 159 | `0x7666e8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 160 | `0x7666e8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 161 | `0x7666e8` | **COPY** | `(unique, 0x100004d6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 162 | `0x7666e8` | **COPY** | `(unique, 0x100004de, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 163 | `0x7666ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x7666ec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100004ce, 8), (unique, 0x100004d6, 8), (unique, 0x100004de...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7666ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7666f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 167 | `0x7666f4` | **CBRANCH** | `` | `(ram, 0x76672c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x7666f8` | **CALL** | `` | `(ram, 0x32c010, 8), (register, 0x4000, 8)` | Direct function call |
| 169 | `0x7666fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 170 | `0x7666fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x766700` | **BRANCH** | `` | `(ram, 0x76672c, 1)` | Unconditional jump to target address |
| 172 | `0x766704` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 173 | `0x766708` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 174 | `0x766708` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x766718` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000052e, 8)` | Return from current function |
| 176 | `0x766718` | **CAST** | `(unique, 0x1000052e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 177 | `0x76671c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 178 | `0x76671c` | **COPY** | `(unique, 0x100004e6, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 179 | `0x766720` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x766720` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100004e6, 8), (unique, 0x100004ee, 8), (unique, 0x100004f6...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x766720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x766724` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 183 | `0x766728` | **CBRANCH** | `` | `(ram, 0x76674c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x76672c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003be, 8)` | Load value from memory address |
| 185 | `0x76672c` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x76672c` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x76672c` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x76673c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x76673c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x766748` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 191 | `0x766748` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 192 | `0x766748` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 193 | `0x766748` | **INT_ZEXT** | `(unique, 0x1000055e, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 194 | `0x766748` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000055e, 8)` | Type cast without changing bit representation |
| 195 | `0x76674c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 196 | `0x76674c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 197 | `0x76674c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x766754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x766754` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x766754` | **PTRADD** | `(unique, 0x10000366, 8)` | `(unique, 0x10000356, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x766754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x766758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2a, 4)` | Integer equality comparison (==) |
| 203 | `0x76675c` | **CBRANCH** | `` | `(ram, 0x76678c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x766764` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 205 | `0x766768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x766784` | **CALL** | `` | `(ram, 0x325c20, 8), (register, 0x4000, 8), (const, 0x0, 8), (unique, ...` | Direct function call |
| 207 | `0x766788` | **BRANCH** | `` | `(ram, 0x766708, 1)` | Unconditional jump to target address |
| 208 | `0x766790` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 209 | `0x7667a8` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x10000526, 8), (const, 0x7d0, 4), (cons...` | Direct function call |
| 210 | `0x7667a8` | **CAST** | `(unique, 0x10000526, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 211 | `0x7667ac` | **BRANCH** | `` | `(ram, 0x766708, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (register, 0x4000, 4) | ? | — | 249 | 759 | 510 |
| iVar3 | (register, 0x4000, 4) | ? | — | 32 | 60 | 28 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1263 | 1384 | 121 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1299 | 1386 | 87 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 602 | 1356 | 754 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 605 | 1374 | 769 |
| pCVar2 | (unique, 0x1000048e, 8) | ? | — | 602 | 1380 | 778 |
| pCVar2 | (unique, 0x10000496, 8) | ? | — | 602 | 1381 | 779 |
| pCVar2 | (unique, 0x1000049e, 8) | ? | — | 605 | 1382 | 777 |
| pCVar2 | (unique, 0x100004a6, 8) | ? | — | 605 | 1383 | 778 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 606 | 1395 | 789 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 607 | 1404 | 797 |
| pCVar1 | (unique, 0x100004ae, 8) | ? | — | 606 | 1384 | 778 |
| pCVar1 | (unique, 0x100004b6, 8) | ? | — | 606 | 1385 | 779 |
| pCVar1 | (unique, 0x100004be, 8) | ? | — | 607 | 1386 | 779 |
| pCVar1 | (unique, 0x100004c6, 8) | ? | — | 607 | 1387 | 780 |
| pPed | (register, 0x4008, 8) | ? | — | 249 | 1329 | 1080 |
| uVar11 | (register, 0x5044, 4) | ? | — | 1352 | 1400 | 48 |
| uVar10 | (register, 0x5040, 4) | ? | — | 1369 | 1407 | 38 |
| uVar9 | (register, 0x5040, 4) | ? | — | 1351 | 1398 | 47 |
| fVar8 | (register, 0x5000, 4) | ? | — | 156 | 177 | 21 |
| fVar8 | (register, 0x5000, 4) | ? | — | 421 | 442 | 21 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 68 | 1264 | 1196 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 109 | 1279 | 1170 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 333 | 1300 | 967 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 374 | 1315 | 941 |
| this_00 | (register, 0x4000, 8) | ? | — | 278 | 873 | 595 |
| this_00 | (register, 0x4000, 8) | ? | — | 315 | 1401 | 1086 |
| this_00 | (register, 0x4098, 8) | ? | — | 295 | 873 | 578 |
| this_00 | (register, 0x4098, 8) | ? | — | 331 | 873 | 542 |
| pCVar6 | (unique, 0x100004e6, 8) | ? | — | 874 | 1391 | 517 |
| pCVar6 | (unique, 0x100004ee, 8) | ? | — | 874 | 1392 | 518 |
| pCVar6 | (unique, 0x100004f6, 8) | ? | — | 874 | 1393 | 519 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 370 | 1390 | 1020 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 221 | 1333 | 1112 |
| pCVar5 | (unique, 0x100004ce, 8) | ? | — | 766 | 1388 | 622 |
| pCVar5 | (unique, 0x100004d6, 8) | ? | — | 766 | 1389 | 623 |
| pCVar5 | (unique, 0x100004de, 8) | ? | — | 766 | 1390 | 624 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 105 | 1393 | 1288 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 485 | 766 | 281 |
| this | (register, 0x4000, 8) | ? | — | 249 | 1325 | 1076 |
| uVar16 | (register, 0x5064, 4) | ? | — | 1379 | 1408 | 29 |
| uVar15 | (register, 0x5064, 4) | ? | — | 1361 | 1399 | 38 |
| uVar14 | (register, 0x5060, 4) | ? | — | 1378 | 1406 | 28 |
| uVar13 | (register, 0x5060, 4) | ? | — | 1360 | 1397 | 37 |
| uVar12 | (register, 0x5044, 4) | ? | — | 1370 | 1409 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexExtinguishFires * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskSimpleGunControl * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleGunControl * | (register, 0x4000, 8) |
| pCVar6 | CFire * | (register, 0x4000, 8) |
| pCVar5 | CFire * | (register, 0x4000, 8) |
| pCVar5 | CFire * | (register, 0x4000, 8) |
| this | CTaskComplexExtinguishFires * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x766630 | PTRSUB@0x766634, PTRSUB@0x766638, PTRSUB@0x766638 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7666b0 | PTRSUB@0x7666b4, PTRSUB@0x7666b8, PTRSUB@0x7666b8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x766608 | PTRSUB@0x766614 |
| pCVar1 | (unique, 0x3b500, 8) | 0x766688 | PTRSUB@0x766694 |
| this_00 | (register, 0x4098, 8) | 0x766708 | COPY@0x766708 |
| pCVar6 | (register, 0x40a8, 8) | 0x766720 | INT_NOTEQUAL@0x766724, PTRSUB@0x766768 |
| pCVar5 | (register, 0x4000, 8) | 0x7666ec | INT_EQUAL@0x7666f0, CALL@0x7666f8 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 130

## Decompiler AST

Nodes: 452 | Edges: 451

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7665b0 | — |
| block_1 | BlockNode | B1 | 0x7665e0 | — |
| block_2 | BlockNode | B2 | 0x7665e8 | — |
| block_3 | BlockNode | B3 | 0x766704 | — |
| block_4 | BlockNode | B4 | 0x7665f0 | — |
| block_5 | BlockNode | B5 | 0x766608 | — |
| block_6 | BlockNode | B6 | 0x766608 | — |
| block_7 | BlockNode | B7 | 0x76671c | — |
| block_8 | BlockNode | B8 | 0x76661c | — |
| block_9 | BlockNode | B9 | 0x766630 | — |
| block_10 | BlockNode | B10 | 0x766630 | — |
| block_11 | BlockNode | B11 | 0x766668 | — |
| block_12 | BlockNode | B12 | 0x766720 | — |
| block_13 | BlockNode | B13 | 0x76674c | — |
| block_14 | BlockNode | B14 | 0x76678c | — |
| block_15 | BlockNode | B15 | 0x766760 | — |
| block_16 | BlockNode | B16 | 0x766708 | — |
| block_17 | BlockNode | B17 | 0x766670 | — |
| block_18 | BlockNode | B18 | 0x766688 | — |
| block_19 | BlockNode | B19 | 0x766688 | — |
| block_20 | BlockNode | B20 | 0x76669c | — |
| block_21 | BlockNode | B21 | 0x7666b0 | — |
| block_22 | BlockNode | B22 | 0x7666b0 | — |
| block_23 | BlockNode | B23 | 0x7666e8 | — |
| block_24 | BlockNode | B24 | 0x7666ec | — |
| block_25 | BlockNode | B25 | 0x7666f8 | — |
| block_26 | BlockNode | B26 | 0x76672c | — |
| stmt_0 | StmtNode | load | 0x7665c4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7665c4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7665c4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7665cc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7665cc | 4 |
| expr_9 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7665d0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7665d0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7665d4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7665d8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7665dc | 9 |
| expr_19 | ExprNode | None (ram, 0x766670, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7665e0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3fc, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7665e4 | 11 |
| expr_23 | ExprNode | None (ram, 0x766670, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7665e8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7665ec | 13 |
| expr_27 | ExprNode | None (ram, 0x766704, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7665f0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7665f0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000de, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7665f0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7665f0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7665f0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fe, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7665fc | 19 |
| expr_39 | ExprNode | (unique, 0x10000116, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7665fc | 20 |
| expr_41 | ExprNode | (unique, 0x10000126, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7665fc | 21 |
| expr_43 | ExprNode | (unique, 0x10000136, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7665fc | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000136, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x766600 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x766604 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x766608 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x766608 | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004ae, 8), (unique, 0x100004b6, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x766608 | 27 |
| expr_55 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x766608 | 28 |
| expr_57 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x100004fe, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x766608 | 29 |
| expr_59 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | call | 0x766614 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x32dab0, 8), (unique, 0x100000ae, 8), (unique, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x766614 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x766614 | 32 |
| expr_65 | ExprNode | (unique, 0x10000506, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x766618 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x766618 | 34 |
| expr_69 | ExprNode | None (ram, 0x76671c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x76661c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76661c | 36 |
| expr_73 | ExprNode | (unique, 0x10000156, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76661c | 37 |
| expr_75 | ExprNode | (unique, 0x10000166, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76661c | 38 |
| expr_77 | ExprNode | (unique, 0x10000176, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76661c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000176, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | load | 0x766620 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000386, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x766620 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x766620 | 42 |
| expr_85 | ExprNode | (unique, 0x10000196, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x766620 | 43 |
| expr_87 | ExprNode | (unique, 0x10000386, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x766624 | 44 |
| expr_89 | ExprNode | (unique, 0x100003ce, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x766624 | 45 |
| expr_91 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100003ce, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x766624 | 46 |
| expr_93 | ExprNode | (unique, 0x100003de, 8) (unique, 0x100003d6, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x766624 | 47 |
| expr_95 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x766624 | 48 |
| expr_97 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100003e6, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x766624 | 49 |
| expr_99 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x100003ee, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x766624 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003de, 8) | — | — |
| stmt_102 | StmtNode | load | 0x766624 | 51 |
| expr_103 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100003f6, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x766628 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x76662c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x766630 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x766630 | 55 |
| expr_111 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000048e, 8), (unique, 0x10000496, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x766630 | 56 |
| expr_113 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x766630 | 57 |
| expr_115 | ExprNode | (unique, 0x10000496, 8) (unique, 0x1000050e, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x766630 | 58 |
| expr_117 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | load | 0x766634 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003ae, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x766634 | 60 |
| expr_121 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x766634 | 61 |
| expr_123 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x766634 | 62 |
| expr_125 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x1000038e, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x766638 | 63 |
| expr_127 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x766638 | 64 |
| expr_129 | ExprNode | (unique, 0x10000406, 8) (unique, 0x100003fe, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x766638 | 65 |
| expr_131 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000406, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x766638 | 66 |
| expr_133 | ExprNode | (unique, 0x10000416, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x766638 | 67 |
| expr_135 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x10000416, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x766638 | 68 |
| expr_137 | ExprNode | (unique, 0x10000426, 8) (unique, 0x1000041e, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | load | 0x766638 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000040e, 8) | — | — |
| stmt_140 | StmtNode | load | 0x766638 | 70 |
| expr_141 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000426, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x766644 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x766648 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (unique, 0x10000516, 4), (unique, 0x1000051a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x766648 | 73 |
| expr_147 | ExprNode | (register, 0x5024, 4) (unique, 0x1000051e, 4), (unique, 0x10000522, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x766648 | 74 |
| expr_149 | ExprNode | (unique, 0x10000516, 4) (register, 0x5060, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x766648 | 75 |
| expr_151 | ExprNode | (unique, 0x1000051a, 4) (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x766648 | 76 |
| expr_153 | ExprNode | (unique, 0x1000051e, 4) (register, 0x5064, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x766648 | 77 |
| expr_155 | ExprNode | (unique, 0x10000522, 4) (register, 0x5044, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x76664c | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x76664c | 79 |
| expr_159 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x766654 | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x766654 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x76665c | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x766668 | 83 |
| expr_167 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x43c80000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x766668 | 84 |
| expr_169 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x766668 | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x766668 | 86 |
| expr_173 | ExprNode | (unique, 0x100004ee, 8) (unique, 0x3b500, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x766668 | 87 |
| expr_175 | ExprNode | (unique, 0x100004f6, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | load | 0x766670 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x766670 | 89 |
| expr_179 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x766670 | 90 |
| expr_181 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x766670 | 91 |
| expr_183 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x766670 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021e, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x76667c | 93 |
| expr_187 | ExprNode | (unique, 0x10000236, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x76667c | 94 |
| expr_189 | ExprNode | (unique, 0x10000246, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x76667c | 95 |
| expr_191 | ExprNode | (unique, 0x10000256, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x76667c | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000256, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x766680 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x766684 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x766688 | 99 |
| expr_199 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x766688 | 100 |
| expr_201 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004be, 8), (unique, 0x100004c6, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x766688 | 101 |
| expr_203 | ExprNode | (unique, 0x100004be, 8) (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x766688 | 102 |
| expr_205 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x10000536, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x766688 | 103 |
| expr_207 | ExprNode | (unique, 0x10000536, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | call | 0x766694 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x32dab0, 8), (unique, 0x100000b6, 8), (unique, 0... | — | — |
| stmt_210 | StmtNode | assignment | 0x766694 | 105 |
| expr_211 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x766694 | 106 |
| expr_213 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x766698 | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x766698 | 108 |
| expr_217 | ExprNode | None (ram, 0x7666ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x766698 | 109 |
| expr_219 | ExprNode | (unique, 0x100004ce, 8) (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | load | 0x76669c | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x76669c | 111 |
| expr_223 | ExprNode | (unique, 0x10000276, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x76669c | 112 |
| expr_225 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x76669c | 113 |
| expr_227 | ExprNode | (unique, 0x10000296, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x76669c | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000296, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7666a0 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000396, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7666a0 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7666a0 | 117 |
| expr_235 | ExprNode | (unique, 0x100002b6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7666a0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000396, 8) (unique, 0x100002b6, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7666a4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000042e, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7666a4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000436, 8) (unique, 0x1000042e, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7666a4 | 121 |
| expr_243 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000436, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7666a4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000446, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7666a4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x10000446, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7666a4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000456, 8) (unique, 0x1000044e, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | load | 0x7666a4 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000043e, 8) | — | — |
| stmt_252 | StmtNode | load | 0x7666a4 | 126 |
| expr_253 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000456, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7666a8 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7666ac | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x7666b0 | 129 |
| expr_259 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7666b0 | 130 |
| expr_261 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000049e, 8), (unique, 0x100004a6, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7666b0 | 131 |
| expr_263 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7666b0 | 132 |
| expr_265 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x10000546, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7666b0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000546, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | load | 0x7666b4 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003b6, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7666b4 | 135 |
| expr_271 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7666b4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7666b4 | 137 |
| expr_275 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x1000039e, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7666b8 | 138 |
| expr_277 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7666b8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000466, 8) (unique, 0x1000045e, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7666b8 | 140 |
| expr_281 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x10000466, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7666b8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000476, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7666b8 | 142 |
| expr_285 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x10000476, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7666b8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000486, 8) (unique, 0x1000047e, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | load | 0x7666b8 | 144 |
| expr_289 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000046e, 8) | — | — |
| stmt_290 | StmtNode | load | 0x7666b8 | 145 |
| expr_291 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000486, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7666c4 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7666c8 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (unique, 0x1000054e, 4), (unique, 0x10000552, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7666c8 | 148 |
| expr_297 | ExprNode | (register, 0x5024, 4) (unique, 0x10000556, 4), (unique, 0x1000055a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7666c8 | 149 |
| expr_299 | ExprNode | (unique, 0x1000054e, 4) (register, 0x5060, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7666c8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000552, 4) (register, 0x5040, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7666c8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000556, 4) (register, 0x5064, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7666c8 | 152 |
| expr_305 | ExprNode | (unique, 0x1000055a, 4) (register, 0x5044, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7666cc | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7666cc | 154 |
| expr_309 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7666d4 | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7666d4 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7666dc | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7666e8 | 158 |
| expr_317 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x43c80000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7666e8 | 159 |
| expr_319 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x7666e8 | 160 |
| expr_321 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7666e8 | 161 |
| expr_323 | ExprNode | (unique, 0x100004d6, 8) (unique, 0x3b500, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7666e8 | 162 |
| expr_325 | ExprNode | (unique, 0x100004de, 8) (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | load | 0x7666ec | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7666ec | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (unique, 0x100004ce, 8), (unique, 0x100004d6, 8), (uniq... | — | — |
| stmt_330 | StmtNode | assignment | 0x7666ec | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7666f0 | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x7666f4 | 167 |
| expr_335 | ExprNode | None (ram, 0x76672c, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | call | 0x7666f8 | 168 |
| expr_337 | ExprNode | None (ram, 0x32c010, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | store | 0x7666fc | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7666fc | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x766700 | 171 |
| expr_343 | ExprNode | None (ram, 0x76672c, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x766704 | 172 |
| expr_345 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x766708 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x766708 | 174 |
| expr_349 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_350 | StmtNode | return | 0x766718 | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8), (unique, 0x1000052e, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x766718 | 176 |
| expr_353 | ExprNode | (unique, 0x1000052e, 8) (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x76671c | 177 |
| expr_355 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x76671c | 178 |
| expr_357 | ExprNode | (unique, 0x100004e6, 8) (register, 0x40a8, 8) | — | — |
| stmt_358 | StmtNode | load | 0x766720 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x766720 | 180 |
| expr_361 | ExprNode | (register, 0x40a8, 8) (unique, 0x100004e6, 8), (unique, 0x100004ee, 8), (uniq... | — | — |
| stmt_362 | StmtNode | assignment | 0x766720 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x766724 | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x766728 | 183 |
| expr_367 | ExprNode | None (ram, 0x76674c, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | load | 0x76672c | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003be, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x76672c | 185 |
| expr_371 | ExprNode | (unique, 0x10000336, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x76672c | 186 |
| expr_373 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x10000336, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x76672c | 187 |
| expr_375 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100003a6, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | load | 0x76673c | 188 |
| expr_377 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x76673c | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | call | 0x766748 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_382 | StmtNode | return | 0x766748 | 191 |
| expr_383 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x766748 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x766748 | 193 |
| expr_387 | ExprNode | (unique, 0x1000055e, 8) (register, 0x4000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x766748 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (unique, 0x1000055e, 8) | — | — |
| stmt_390 | StmtNode | load | 0x76674c | 195 |
| expr_391 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x76674c | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x76674c | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_396 | StmtNode | load | 0x766754 | 198 |
| expr_397 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x766754 | 199 |
| expr_399 | ExprNode | (unique, 0x10000356, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x766754 | 200 |
| expr_401 | ExprNode | (unique, 0x10000366, 8) (unique, 0x10000356, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_402 | StmtNode | assignment | 0x766754 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000366, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x766758 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2a, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x76675c | 203 |
| expr_407 | ExprNode | None (ram, 0x76678c, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | call | 0x766764 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x766768 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | call | 0x766784 | 206 |
| expr_413 | ExprNode | None (ram, 0x325c20, 8), (register, 0x4000, 8), (const, 0x0, 8), (unique, 0x2... | — | — |
| stmt_414 | StmtNode | branch | 0x766788 | 207 |
| expr_415 | ExprNode | None (ram, 0x766708, 1) | — | — |
| stmt_416 | StmtNode | call | 0x766790 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_418 | StmtNode | call | 0x7667a8 | 209 |
| expr_419 | ExprNode | None (ram, 0x322130, 8), (unique, 0x10000526, 8), (const, 0x7d0, 4), (const, ... | — | — |
| stmt_420 | StmtNode | assignment | 0x7667a8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000526, 8) (register, 0x4000, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x7667ac | 211 |
| expr_423 | ExprNode | None (ram, 0x766708, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7665c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7665c4 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7665c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7665cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 4 | 0x7665cc | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7665d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7665d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7665d4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x7665d8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 9 | 0x7665dc | if ((register, 0x108, 1)) goto (ram, 0x766670, 1) |  | (ram, 0x766670, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7665e0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3fc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3fc, 4) | inferred |
| 11 | 0x7665e4 | if ((register, 0x108, 1)) goto (ram, 0x766670, 1) |  | (ram, 0x766670, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7665e8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 13 | 0x7665ec | if ((register, 0x108, 1)) goto (ram, 0x766704, 1) |  | (ram, 0x766704, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7665f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7665f0 | (unique, 0x100000de, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7665f0 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7665f0 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7665f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fe, 8), (const, 0x18, 8) | inferred |
| 19 | 0x7665fc | (unique, 0x10000116, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7665fc | (unique, 0x10000126, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7665fc | (unique, 0x10000136, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7665fc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000136, 8), (const, 0x8, 8) | inferred |
| 23 | 0x766600 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 24 | 0x766604 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x766608 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x766608 | (unique, 0x3b500, 8) = phi((unique, 0x100004ae, 8), (unique, 0x100004b6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004ae, 8), (unique, 0x100004b6, 8) | inferred |
| 27 | 0x766608 | (unique, 0x100004ae, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004ae, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x766608 | (unique, 0x100004b6, 8) = copy((unique, 0x100004fe, 8)) | (unique, 0x100004b6, 8) | (unique, 0x100004fe, 8) | inferred |
| 29 | 0x766608 | (unique, 0x100004fe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004fe, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x766614 | (register, 0x4000, 8) = (ram, 0x32dab0, 8)((unique, 0x100000ae, 8), (unique, 0x10000506, 8), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32dab0, 8), (unique, 0x100000ae, 8), (unique, 0x10000506, 8... | inferred |
| 31 | 0x766614 | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 32 | 0x766614 | (unique, 0x10000506, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000506, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 33 | 0x766618 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x766618 | if ((unique, 0x31600, 1)) goto (ram, 0x76671c, 1) |  | (ram, 0x76671c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x76661c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x76661c | (unique, 0x10000156, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x76661c | (unique, 0x10000166, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 38 | 0x76661c | (unique, 0x10000176, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 39 | 0x76661c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000176, 8), (const, 0x18, 8) | inferred |
| 40 | 0x766620 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000386, 8) | exact |
| 41 | 0x766620 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 42 | 0x766620 | (unique, 0x10000196, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x766620 | (unique, 0x10000386, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 44 | 0x766624 | (unique, 0x100003ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100003ce, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 45 | 0x766624 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100003ce, 8), (const, 0x0, 8) | inferred |
| 46 | 0x766624 | (unique, 0x100003de, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x4, 8)) | (unique, 0x100003de, 8) | (unique, 0x100003d6, 8), (const, 0x4, 8) | inferred |
| 47 | 0x766624 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 48 | 0x766624 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 49 | 0x766624 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x8, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100003ee, 8), (const, 0x8, 8) | inferred |
| 50 | 0x766624 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003de, 8) | exact |
| 51 | 0x766624 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100003f6, 8) | exact |
| 52 | 0x766628 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 53 | 0x76662c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x766630 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 55 | 0x766630 | (unique, 0x3b500, 8) = phi((unique, 0x1000048e, 8), (unique, 0x10000496, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000048e, 8), (unique, 0x10000496, 8) | inferred |
| 56 | 0x766630 | (unique, 0x1000048e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000048e, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x766630 | (unique, 0x10000496, 8) = copy((unique, 0x1000050e, 8)) | (unique, 0x10000496, 8) | (unique, 0x1000050e, 8) | inferred |
| 58 | 0x766630 | (unique, 0x1000050e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000050e, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x766634 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003ae, 8) | exact |
| 60 | 0x766634 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x766634 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 62 | 0x766634 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 63 | 0x766638 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 64 | 0x766638 | (unique, 0x10000406, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 65 | 0x766638 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x4, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000406, 8), (const, 0x4, 8) | inferred |
| 66 | 0x766638 | (unique, 0x10000416, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x766638 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x10000416, 8), (const, 0x0, 8) | inferred |
| 68 | 0x766638 | (unique, 0x10000426, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x8, 8)) | (unique, 0x10000426, 8) | (unique, 0x1000041e, 8), (const, 0x8, 8) | inferred |
| 69 | 0x766638 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000040e, 8) | exact |
| 70 | 0x766638 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000426, 8) | exact |
| 71 | 0x766644 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x766648 | (register, 0x5020, 4) = float_sub((unique, 0x10000516, 4), (unique, 0x1000051a, 4)) | (register, 0x5020, 4) | (unique, 0x10000516, 4), (unique, 0x1000051a, 4) | inferred |
| 73 | 0x766648 | (register, 0x5024, 4) = float_sub((unique, 0x1000051e, 4), (unique, 0x10000522, 4)) | (register, 0x5024, 4) | (unique, 0x1000051e, 4), (unique, 0x10000522, 4) | inferred |
| 74 | 0x766648 | (unique, 0x10000516, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000516, 4) | (register, 0x5060, 4) | inferred |
| 75 | 0x766648 | (unique, 0x1000051a, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000051a, 4) | (register, 0x5040, 4) | inferred |
| 76 | 0x766648 | (unique, 0x1000051e, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000051e, 4) | (register, 0x5064, 4) | inferred |
| 77 | 0x766648 | (unique, 0x10000522, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000522, 4) | (register, 0x5044, 4) | inferred |
| 78 | 0x76664c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x76664c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 80 | 0x766654 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x766654 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 82 | 0x76665c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 83 | 0x766668 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43c80000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x43c80000, 4) | inferred |
| 84 | 0x766668 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 85 | 0x766668 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 86 | 0x766668 | (unique, 0x100004ee, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100004ee, 8) | (unique, 0x3b500, 8) | inferred |
| 87 | 0x766668 | (unique, 0x100004f6, 8) = copy((register, 0x4000, 8)) | (unique, 0x100004f6, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x766670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x766670 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 90 | 0x766670 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 91 | 0x766670 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 92 | 0x766670 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021e, 8), (const, 0x18, 8) | inferred |
| 93 | 0x76667c | (unique, 0x10000236, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 94 | 0x76667c | (unique, 0x10000246, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 95 | 0x76667c | (unique, 0x10000256, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 96 | 0x76667c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000256, 8), (const, 0x8, 8) | inferred |
| 97 | 0x766680 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 98 | 0x766684 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x766688 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 100 | 0x766688 | (unique, 0x3b500, 8) = phi((unique, 0x100004be, 8), (unique, 0x100004c6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004be, 8), (unique, 0x100004c6, 8) | inferred |
| 101 | 0x766688 | (unique, 0x100004be, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004be, 8) | (unique, 0x23700, 8) | inferred |
| 102 | 0x766688 | (unique, 0x100004c6, 8) = copy((unique, 0x10000536, 8)) | (unique, 0x100004c6, 8) | (unique, 0x10000536, 8) | inferred |
| 103 | 0x766688 | (unique, 0x10000536, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000536, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x766694 | (register, 0x4000, 8) = (ram, 0x32dab0, 8)((unique, 0x100000b6, 8), (unique, 0x1000053e, 8), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32dab0, 8), (unique, 0x100000b6, 8), (unique, 0x1000053e, 8... | inferred |
| 105 | 0x766694 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 106 | 0x766694 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000053e, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 107 | 0x766698 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x766698 | if ((unique, 0x31600, 1)) goto (ram, 0x7666ec, 1) |  | (ram, 0x7666ec, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x766698 | (unique, 0x100004ce, 8) = copy((register, 0x4000, 8)) | (unique, 0x100004ce, 8) | (register, 0x4000, 8) | inferred |
| 110 | 0x76669c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x76669c | (unique, 0x10000276, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 112 | 0x76669c | (unique, 0x10000286, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 113 | 0x76669c | (unique, 0x10000296, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 114 | 0x76669c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000296, 8), (const, 0x18, 8) | inferred |
| 115 | 0x7666a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000396, 8) | exact |
| 116 | 0x7666a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 117 | 0x7666a0 | (unique, 0x100002b6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7666a0 | (unique, 0x10000396, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7666a4 | (unique, 0x1000042e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000042e, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 120 | 0x7666a4 | (unique, 0x10000436, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7666a4 | (unique, 0x1000043e, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x4, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000436, 8), (const, 0x4, 8) | inferred |
| 122 | 0x7666a4 | (unique, 0x10000446, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000446, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 123 | 0x7666a4 | (unique, 0x1000044e, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x10000446, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7666a4 | (unique, 0x10000456, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x8, 8)) | (unique, 0x10000456, 8) | (unique, 0x1000044e, 8), (const, 0x8, 8) | inferred |
| 125 | 0x7666a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000043e, 8) | exact |
| 126 | 0x7666a4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000456, 8) | exact |
| 127 | 0x7666a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 128 | 0x7666ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7666b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 130 | 0x7666b0 | (unique, 0x3b500, 8) = phi((unique, 0x1000049e, 8), (unique, 0x100004a6, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000049e, 8), (unique, 0x100004a6, 8) | inferred |
| 131 | 0x7666b0 | (unique, 0x1000049e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000049e, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x7666b0 | (unique, 0x100004a6, 8) = copy((unique, 0x10000546, 8)) | (unique, 0x100004a6, 8) | (unique, 0x10000546, 8) | inferred |
| 133 | 0x7666b0 | (unique, 0x10000546, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000546, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x7666b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003b6, 8) | exact |
| 135 | 0x7666b4 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7666b4 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7666b4 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x1000039e, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7666b8 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7666b8 | (unique, 0x10000466, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (unique, 0x1000045e, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7666b8 | (unique, 0x1000046e, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x4, 8)) | (unique, 0x1000046e, 8) | (unique, 0x10000466, 8), (const, 0x4, 8) | inferred |
| 141 | 0x7666b8 | (unique, 0x10000476, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7666b8 | (unique, 0x1000047e, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0x10000476, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7666b8 | (unique, 0x10000486, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x8, 8)) | (unique, 0x10000486, 8) | (unique, 0x1000047e, 8), (const, 0x8, 8) | inferred |
| 144 | 0x7666b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000046e, 8) | exact |
| 145 | 0x7666b8 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000486, 8) | exact |
| 146 | 0x7666c4 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x7666c8 | (register, 0x5020, 4) = float_sub((unique, 0x1000054e, 4), (unique, 0x10000552, 4)) | (register, 0x5020, 4) | (unique, 0x1000054e, 4), (unique, 0x10000552, 4) | inferred |
| 148 | 0x7666c8 | (register, 0x5024, 4) = float_sub((unique, 0x10000556, 4), (unique, 0x1000055a, 4)) | (register, 0x5024, 4) | (unique, 0x10000556, 4), (unique, 0x1000055a, 4) | inferred |
| 149 | 0x7666c8 | (unique, 0x1000054e, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000054e, 4) | (register, 0x5060, 4) | inferred |
| 150 | 0x7666c8 | (unique, 0x10000552, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000552, 4) | (register, 0x5040, 4) | inferred |
| 151 | 0x7666c8 | (unique, 0x10000556, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000556, 4) | (register, 0x5064, 4) | inferred |
| 152 | 0x7666c8 | (unique, 0x1000055a, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000055a, 4) | (register, 0x5044, 4) | inferred |
| 153 | 0x7666cc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 154 | 0x7666cc | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 155 | 0x7666d4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x7666d4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x7666dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 158 | 0x7666e8 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43c80000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x43c80000, 4) | inferred |
| 159 | 0x7666e8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 160 | 0x7666e8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 161 | 0x7666e8 | (unique, 0x100004d6, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100004d6, 8) | (unique, 0x3b500, 8) | inferred |
| 162 | 0x7666e8 | (unique, 0x100004de, 8) = copy((register, 0x4000, 8)) | (unique, 0x100004de, 8) | (register, 0x4000, 8) | inferred |
| 163 | 0x7666ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x7666ec | (register, 0x4000, 8) = phi((unique, 0x100004ce, 8), (unique, 0x100004d6, 8), (unique, 0x100004de, 8)) | (register, 0x4000, 8) | (unique, 0x100004ce, 8), (unique, 0x100004d6, 8), (unique, 0x100004... | inferred |
| 165 | 0x7666ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 166 | 0x7666f0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 167 | 0x7666f4 | if ((register, 0x108, 1)) goto (ram, 0x76672c, 1) |  | (ram, 0x76672c, 1), (register, 0x108, 1) | inferred |
| 168 | 0x7666f8 | (ram, 0x32c010, 8)((register, 0x4000, 8)) |  | (ram, 0x32c010, 8), (register, 0x4000, 8) | inferred |
| 169 | 0x7666fc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 170 | 0x7666fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 171 | 0x766700 | branch((ram, 0x76672c, 1)) |  | (ram, 0x76672c, 1) | inferred |
| 172 | 0x766704 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 173 | 0x766708 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 174 | 0x766708 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 175 | 0x766718 | return (unique, 0x1000052e, 8) |  | (const, 0x0, 8), (unique, 0x1000052e, 8) | inferred |
| 176 | 0x766718 | (unique, 0x1000052e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000052e, 8) | (register, 0x4000, 8) | inferred |
| 177 | 0x76671c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 178 | 0x76671c | (unique, 0x100004e6, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100004e6, 8) | (register, 0x40a8, 8) | inferred |
| 179 | 0x766720 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x766720 | (register, 0x40a8, 8) = phi((unique, 0x100004e6, 8), (unique, 0x100004ee, 8), (unique, 0x100004f6, 8)) | (register, 0x40a8, 8) | (unique, 0x100004e6, 8), (unique, 0x100004ee, 8), (unique, 0x100004... | inferred |
| 181 | 0x766720 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 182 | 0x766724 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 183 | 0x766728 | if ((register, 0x108, 1)) goto (ram, 0x76674c, 1) |  | (ram, 0x76674c, 1), (register, 0x108, 1) | inferred |
| 184 | 0x76672c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003be, 8) | exact |
| 185 | 0x76672c | (unique, 0x10000336, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x76672c | (unique, 0x100003a6, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 187 | 0x76672c | (unique, 0x100003be, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 188 | 0x76673c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x76673c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 190 | 0x766748 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 191 | 0x766748 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 192 | 0x766748 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 193 | 0x766748 | (unique, 0x1000055e, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000055e, 8) | (register, 0x4000, 4) | inferred |
| 194 | 0x766748 | (register, 0x4000, 8) = cast((unique, 0x1000055e, 8)) | (register, 0x4000, 8) | (unique, 0x1000055e, 8) | inferred |
| 195 | 0x76674c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 196 | 0x76674c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 197 | 0x76674c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 198 | 0x766754 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x766754 | (unique, 0x10000356, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000356, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 200 | 0x766754 | (unique, 0x10000366, 8) = ptradd((unique, 0x10000356, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000366, 8) | (unique, 0x10000356, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 201 | 0x766754 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 202 | 0x766758 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2a, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2a, 4) | inferred |
| 203 | 0x76675c | if ((register, 0x108, 1)) goto (ram, 0x76678c, 1) |  | (ram, 0x76678c, 1), (register, 0x108, 1) | inferred |
| 204 | 0x766764 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 205 | 0x766768 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 206 | 0x766784 | (ram, 0x325c20, 8)((register, 0x4000, 8), (const, 0x0, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x5, 1), (const, 0x1, 2), (const, 0xffffffff, 4)) |  | (ram, 0x325c20, 8), (register, 0x4000, 8), (const, 0x0, 8), (unique... | inferred |
| 207 | 0x766788 | branch((ram, 0x766708, 1)) |  | (ram, 0x766708, 1) | inferred |
| 208 | 0x766790 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 209 | 0x7667a8 | (ram, 0x322130, 8)((unique, 0x10000526, 8), (const, 0x7d0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x10000526, 8), (const, 0x7d0, 4), (co... | inferred |
| 210 | 0x7667a8 | (unique, 0x10000526, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000526, 8) | (register, 0x4000, 8) | inferred |
| 211 | 0x7667ac | branch((ram, 0x766708, 1)) |  | (ram, 0x766708, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7665b0\n0x7665dc"]
    BB1["Block 1\n0x7665e0\n0x7665e4"]
    BB2["Block 2\n0x7665e8\n0x7665ec"]
    BB3["Block 3\n0x766704\n0x766704"]
    BB4["Block 4\n0x7665f0\n0x766608"]
    BB5["Block 5\n0x766608\n0x766608"]
    BB6["Block 6\n0x766608\n0x766618"]
    BB7["Block 7\n0x76671c\n0x76671c"]
    BB8["Block 8\n0x76661c\n0x766630"]
    BB9["Block 9\n0x766630\n0x766630"]
    BB10["Block 10\n0x766630\n0x766668"]
    BB11["Block 11\n0x766668\n0x766668"]
    BB12["Block 12\n0x766720\n0x766728"]
    BB13["Block 13\n0x76674c\n0x76675c"]
    BB14["Block 14\n0x76678c\n0x7667ac"]
    BB15["Block 15\n0x766760\n0x766788"]
    BB16["Block 16\n0x766708\n0x766718"]
    BB17["Block 17\n0x766670\n0x766688"]
    BB18["Block 18\n0x766688\n0x766688"]
    BB19["Block 19\n0x766688\n0x766698"]
    BB20["Block 20\n0x76669c\n0x7666b0"]
    BB21["Block 21\n0x7666b0\n0x7666b0"]
    BB22["Block 22\n0x7666b0\n0x7666e8"]
    BB23["Block 23\n0x7666e8\n0x7666e8"]
    BB24["Block 24\n0x7666ec\n0x7666f4"]
    BB25["Block 25\n0x7666f8\n0x766700"]
    BB26["Block 26\n0x76672c\n0x766748"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB16
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB26
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7665b0 | 0x7665dc | 0 | 2 |
| 1 | 0x7665e0 | 0x7665e4 | 1 | 2 |
| 2 | 0x7665e8 | 0x7665ec | 1 | 2 |
| 3 | 0x766704 | 0x766704 | 1 | 1 |
| 4 | 0x7665f0 | 0x766608 | 1 | 2 |
| 5 | 0x766608 | 0x766608 | 1 | 1 |
| 6 | 0x766608 | 0x766618 | 2 | 2 |
| 7 | 0x76671c | 0x76671c | 1 | 1 |
| 8 | 0x76661c | 0x766630 | 1 | 2 |
| 9 | 0x766630 | 0x766630 | 1 | 1 |
| 10 | 0x766630 | 0x766668 | 2 | 2 |
| 11 | 0x766668 | 0x766668 | 1 | 1 |
| 12 | 0x766720 | 0x766728 | 3 | 2 |
| 13 | 0x76674c | 0x76675c | 1 | 2 |
| 14 | 0x76678c | 0x7667ac | 1 | 1 |
| 15 | 0x766760 | 0x766788 | 1 | 1 |
| 16 | 0x766708 | 0x766718 | 3 | 0 |
| 17 | 0x766670 | 0x766688 | 2 | 2 |
| 18 | 0x766688 | 0x766688 | 1 | 1 |
| 19 | 0x766688 | 0x766698 | 2 | 2 |
| 20 | 0x76669c | 0x7666b0 | 1 | 2 |
| 21 | 0x7666b0 | 0x7666b0 | 1 | 1 |
| 22 | 0x7666b0 | 0x7666e8 | 2 | 2 |
| 23 | 0x7666e8 | 0x7666e8 | 1 | 1 |
| 24 | 0x7666ec | 0x7666f4 | 3 | 2 |
| 25 | 0x7666f8 | 0x766700 | 1 | 1 |
| 26 | 0x76672c | 0x766748 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7665b0\n0x7665df"]
    BB1["Block 1\n0x7665e0\n0x7665e7"]
    BB2["Block 2\n0x7665e8\n0x7665ef"]
    BB3["Block 3\n0x7665f0\n0x76661b"]
    BB4["Block 4\n0x76661c\n0x76666f"]
    BB5["Block 5\n0x766670\n0x76669b"]
    BB6["Block 6\n0x76669c\n0x7666eb"]
    BB7["Block 7\n0x7666ec\n0x7666f7"]
    BB8["Block 8\n0x7666f8\n0x766703"]
    BB9["Block 9\n0x766704\n0x766707"]
    BB10["Block 10\n0x766708\n0x76671b"]
    BB11["Block 11\n0x76671c\n0x76671f"]
    BB12["Block 12\n0x766720\n0x76672b"]
    BB13["Block 13\n0x76672c\n0x76674b"]
    BB14["Block 14\n0x76674c\n0x76675f"]
    BB15["Block 15\n0x766760\n0x76678b"]
    BB16["Block 16\n0x76678c\n0x7667af"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB10
    BB16 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7665b0 | 0x7665df | 12 |
| 1 | 0x7665e0 | 0x7665e7 | 2 |
| 2 | 0x7665e8 | 0x7665ef | 2 |
| 3 | 0x7665f0 | 0x76661b | 11 |
| 4 | 0x76661c | 0x76666f | 21 |
| 5 | 0x766670 | 0x76669b | 11 |
| 6 | 0x76669c | 0x7666eb | 20 |
| 7 | 0x7666ec | 0x7666f7 | 3 |
| 8 | 0x7666f8 | 0x766703 | 3 |
| 9 | 0x766704 | 0x766707 | 1 |
| 10 | 0x766708 | 0x76671b | 5 |
| 11 | 0x76671c | 0x76671f | 1 |
| 12 | 0x766720 | 0x76672b | 3 |
| 13 | 0x76672c | 0x76674b | 8 |
| 14 | 0x76674c | 0x76675f | 5 |
| 15 | 0x766760 | 0x76678b | 11 |
| 16 | 0x76678c | 0x7667af | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 6 | 7 |
| 6 | 8 |
| 10 | 11 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 0 | 17 |
| 19 | 20 |
| 22 | 23 |
| 24 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexExtinguishFires * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32dab0, 8) |
| call_arg | callee: (ram, 0x32dab0, 8) |
| call_arg | callee: (ram, 0x32c010, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000052e |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325c20, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    FindNearestFire_callee["FindNearestFire"]
    CreateNextSubTask -->|"call"| FindNearestFire_callee
    FindNearestFire_callee["FindNearestFire"]
    CreateNextSubTask -->|"call"| FindNearestFire_callee
    Extinguish_callee["Extinguish"]
    CreateNextSubTask -->|"call"| Extinguish_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleGunControl_callee["CTaskSimpleGunControl"]
    CreateNextSubTask -->|"call"| CTaskSimpleGunControl_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7665d4` | Yes | No |  |
| `FindNearestFire` | `CFireManager` | `0x32dab0` | `0x766614` | No | Yes | FindNearestFire |
| `FindNearestFire` | `CFireManager` | `0x32dab0` | `0x766694` | No | Yes | FindNearestFire |
| `Extinguish` | `CFire` | `0x32c010` | `0x7666f8` | No | Yes | Extinguish |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x766748` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x766764` | No | Yes | operator_new |
| `CTaskSimpleGunControl` | `CTaskSimpleGunControl` | `0x325c20` | `0x766784` | No | Yes | CTaskSimpleGunControl |
| `operator_new` | `CTask` | `0x32c460` | `0x766790` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x7667a8` | No | Yes | CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884410` | — | — | INDIRECTION | No | Yes |
| `0x901330` | — | — | DATA | No | Yes |
| `0x93b8a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexExtinguishFires::CreateNextSubTask | CTaskComplexExtinguishFires | WRITE | Yes | Yes |

## Class Context: `CTaskComplexExtinguishFires`

```mermaid
classDiagram
    class CTaskComplexExtinguishFires {
        CTaskComplex super_CTaskComplex
        CFire * m_pFire
        CTaskComplexExtinguishFires()
        CTaskComplexExtinguishFires()
        virtual ~CTaskComplexExtinguishFires()
        virtual ~CTaskComplexExtinguishFires()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b840`
