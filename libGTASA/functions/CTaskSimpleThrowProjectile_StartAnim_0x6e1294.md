# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleThrowProjectile::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e1294` |
| **Signature** | `void StartAnim(CTaskSimpleThrowProjectile * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleThrowProjectile` |
| **Class** | `CTaskSimpleThrowProjectile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x6e1294` .. `0x6e1407` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4092
DWARF DIE: eab4b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleThrowProjectile * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e1294
 * Qualified namespace: CTaskSimpleThrowProjectile
 * Class / struct (namespace): CTaskSimpleThrowProjectile
 * Signature: void StartAnim(CTaskSimpleThrowProjectile * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CTaskSimpleThrowProjectile * | CTaskSimpleThrowProjectile
 * TYPE: CEntity * | CEntity
 * TYPE: RpClump * | RpClump
 * TYPE: CMatrix * | CMatrix
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: AnimationId | AnimationId
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:4092
   DWARF DIE: eab4b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleThrowProjectile * this, CPed * pPed) */

void __thiscall CTaskSimpleThrowProjectile::StartAnim(CTaskSimpleThrowProjectile *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CWeaponInfo *pCVar4;
  CAnimBlendAssociation *this_00;
  AssocGroupId groupId;
  AnimationId animId;
  CEntity *pCVar5;
  RpClump *pClump;
  CMatrix *pCVar6;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
                    /* Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  pCVar4 = CWeaponInfo::GetWeaponInfo
                     (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType,'\x01');
  if (this->m_bStartThrowFinished == false) {
    pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
    groupId = pCVar4->m_animGroup;
    fVar8 = 16.0;
    animId = ANIM_WEAPON_THROW_START;
    goto LAB_006e13e4;
  }
  pCVar5 = this->m_pTargetEntity;
  if (pCVar5 == (CEntity *)0x0) {
LAB_006e1330:
    fVar9 = (this->m_vecTargetPos).super_RwV3d.x;
    fVar8 = (this->m_vecTargetPos).super_RwV3d.y;
                    /* Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
    bVar3 = false;
    if ((fVar8 == 0.0) && (bVar3 = false, !NAN(fVar9))) {
      bVar3 = fVar9 == 0.0;
    }
    if ((!bVar3) || ((this->m_vecTargetPos).super_RwV3d.z != 0.0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar6->tx;
      }
      fVar8 = fVar8 - (pCVar2->m_translate).super_RwV3d.y;
      fVar9 = fVar9 - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar10 = (this->m_vecTargetPos).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
      if (100.0 < fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10) goto LAB_006e1398;
    }
    animId = ANIM_WEAPON_THROW_LO;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    if ((this->m_bButtonReleased == false) &&
       (animId = ANIM_WEAPON_THROW_LO,
       pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType != WEAPONTYPE_REMOTE_SATCHEL_CHARGE
       )) {
      animId = ANIM_WEAPON_THROW_HI;
    }
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pCVar5->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar5->super_CPlaceable).m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar11 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    uVar12 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    fVar8 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    fVar9 = (float)uVar11 - (float)uVar12;
    fVar10 = (float)((ulong)uVar11 >> 0x20) - (float)((ulong)uVar12 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10 <= 100.0) goto LAB_006e1330;
LAB_006e1398:
    animId = ANIM_WEAPON_THROW_HI;
  }
  pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
  groupId = pCVar4->m_animGroup;
  fVar8 = 1000.0;
LAB_006e13e4:
  this_00 = CAnimManager::BlendAnimation(pClump,groupId,animId,fVar8);
  this->m_pAnim = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimThrowProjectileCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e12a4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6e12a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6e12a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e12b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032f, 8)` | Load value from memory address |
| 4 | `0x6e12b4` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e12b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000087, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6e12b4` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e12bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 8 | `0x6e12c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6e12c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e12c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x6e12c4` | **CBRANCH** | `` | `(ram, 0x6e13a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6e12c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6e12c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e12cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x6e12cc` | **CBRANCH** | `` | `(ram, 0x6e1330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6e12d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6e12d0` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6e12d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e12d4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6e12d4` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e12d4` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e12d4` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e12d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000337, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e12d8` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e12d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6e12dc` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e12dc` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e12dc` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e12dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000347, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e12e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x6e12e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e12e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6e12e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000042f, 8), (unique, 0x10000437, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6e12e8` | **COPY** | `(unique, 0x1000042f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x6e12e8` | **COPY** | `(unique, 0x10000437, 8)` | `(unique, 0x10000447, 8)` | Direct copy/assignment of a value |
| 36 | `0x6e12e8` | **CAST** | `(unique, 0x10000447, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x6e12ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e12f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x6e12f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6e12f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000041f, 8), (unique, 0x10000427, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6e12f4` | **COPY** | `(unique, 0x1000041f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 42 | `0x6e12f4` | **COPY** | `(unique, 0x10000427, 8)` | `(unique, 0x1000044f, 8)` | Direct copy/assignment of a value |
| 43 | `0x6e12f4` | **CAST** | `(unique, 0x1000044f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x6e12f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000357, 8)` | Load value from memory address |
| 45 | `0x6e12f8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6e12f8` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6e12f8` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6e12fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035f, 8)` | Load value from memory address |
| 49 | `0x6e12fc` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e12fc` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6e12fc` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6e1300` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000457, 8)` | Load value from memory address |
| 53 | `0x6e1300` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6e1300` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6e1300` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000267, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6e1300` | **CAST** | `(unique, 0x10000457, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 57 | `0x6e1304` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000045f, 8)` | Load value from memory address |
| 58 | `0x6e1304` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e1304` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e1304` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000277, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6e1304` | **CAST** | `(unique, 0x1000045f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 62 | `0x6e130c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 63 | `0x6e1310` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 64 | `0x6e1310` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 65 | `0x6e1310` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x6e1310` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100003ff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x6e1310` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x6e1310` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000407, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x6e1310` | **INT_RIGHT** | `(unique, 0x100003ff, 8)` | `(unique, 0x10000467, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x6e1310` | **INT_RIGHT** | `(unique, 0x10000407, 8)` | `(unique, 0x1000046f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x6e1310` | **CAST** | `(unique, 0x10000467, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 72 | `0x6e1310` | **CAST** | `(unique, 0x1000046f, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 73 | `0x6e1318` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 74 | `0x6e1318` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 75 | `0x6e131c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 76 | `0x6e131c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x6e1324` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 78 | `0x6e132c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| 79 | `0x6e132c` | **CBRANCH** | `` | `(ram, 0x6e1398, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6e1330` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000287, 8)` | Load value from memory address |
| 81 | `0x6e1330` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 82 | `0x6e1330` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6e1330` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6e1330` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6e1330` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6e1330` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6e1330` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000028f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6e1338` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 89 | `0x6e133c` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x6e133c` | **CBRANCH** | `` | `(ram, 0x6e1340, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6e133c` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 92 | `0x6e133c` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 93 | `0x6e133c` | **CBRANCH** | `` | `(ram, 0x6e1340, 1), (unique, 0x1000005d, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6e133c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 95 | `0x6e133c` | **BOOL_NEGATE** | `(unique, 0x1000005d, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 96 | `0x6e1340` | **BOOL_NEGATE** | `(unique, 0x1400, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 97 | `0x6e1340` | **CBRANCH** | `` | `(ram, 0x6e1350, 1), (unique, 0x1400, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6e1340` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6e1344` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x6e1344` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6e1344` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6e1344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6e1348` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 104 | `0x6e134c` | **CBRANCH** | `` | `(ram, 0x6e13b4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6e1350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x6e1350` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6e1350` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6e1350` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6e1350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000387, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6e1354` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6e1354` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6e1354` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6e1354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000397, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6e1358` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x6e1358` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6e1358` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6e1358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6e135c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6e1360` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x6e1364` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x6e1364` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000040f, 8), (unique, 0x10000417, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6e1364` | **COPY** | `(unique, 0x1000040f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 123 | `0x6e1364` | **COPY** | `(unique, 0x10000417, 8)` | `(unique, 0x10000477, 8)` | Direct copy/assignment of a value |
| 124 | `0x6e1364` | **CAST** | `(unique, 0x10000477, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 125 | `0x6e1368` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003af, 8)` | Load value from memory address |
| 126 | `0x6e1368` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 127 | `0x6e1368` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6e1368` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6e1368` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6e1368` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6e1368` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6e1368` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6e136c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x6e136c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6e136c` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6e136c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6e1374` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 138 | `0x6e137c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 139 | `0x6e1380` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 140 | `0x6e1384` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 141 | `0x6e1388` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 142 | `0x6e1388` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x6e138c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 144 | `0x6e138c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x6e1394` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42c80000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 146 | `0x6e1394` | **CBRANCH** | `` | `(ram, 0x6e13b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x6e1398` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xe6, 4)` | Direct copy/assignment of a value |
| 148 | `0x6e139c` | **BRANCH** | `` | `(ram, 0x6e13d4, 1)` | Unconditional jump to target address |
| 149 | `0x6e13a0` | **LOAD** | `(unique, 0x1000043f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x6e13a0` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6e13a0` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6e13a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000307, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6e13a0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000043f, 8)` | Type cast without changing bit representation |
| 154 | `0x6e13a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x6e13a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6e13a8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41800000, 4)` | Direct copy/assignment of a value |
| 157 | `0x6e13ac` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xe4, 4)` | Direct copy/assignment of a value |
| 158 | `0x6e13b0` | **BRANCH** | `` | `(ram, 0x6e13e4, 1)` | Unconditional jump to target address |
| 159 | `0x6e13b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x6e13b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6e13b8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xe5, 4)` | Direct copy/assignment of a value |
| 162 | `0x6e13bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 163 | `0x6e13bc` | **CBRANCH** | `` | `(ram, 0x6e13d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 164 | `0x6e13c0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 165 | `0x6e13c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 166 | `0x6e13c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6e13c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003cf, 8)` | Load value from memory address |
| 168 | `0x6e13c8` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6e13c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001ef, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x6e13c8` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6e13cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x27, 4)` | Integer inequality comparison (!=) |
| 172 | `0x6e13d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x6e13d0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0xe6, 4)` | Direct copy/assignment of a value |
| 174 | `0x6e13d0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xe5, 4)` | Direct copy/assignment of a value |
| 175 | `0x6e13d4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6e13d8` | **LOAD** | `(unique, 0x1000047f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x6e13d8` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6e13d8` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6e13d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6e13d8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000047f, 8)` | Type cast without changing bit representation |
| 181 | `0x6e13dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x6e13dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6e13e0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 184 | `0x6e13e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6e13e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6e13e4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x6e13e4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6e13e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 189 | `0x6e13f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 190 | `0x6e13f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6e1404` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000067, 8), (...` | Direct function call |
| 192 | `0x6e1404` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 193 | `0x6e1404` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0x6e14c0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 583 | 1122 | 539 |
| pCVar1 | (unique, 0x1000041f, 8) | ? | — | 583 | 1219 | 636 |
| pCVar1 | (unique, 0x10000427, 8) | ? | — | 583 | 1220 | 637 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 585 | 1120 | 535 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 579 | 1140 | 561 |
| pCVar2 | (unique, 0x1000040f, 8) | ? | — | 579 | 1217 | 638 |
| pCVar2 | (unique, 0x10000417, 8) | ? | — | 579 | 1218 | 639 |
| pCVar2 | (unique, 0x1000042f, 8) | ? | — | 585 | 1221 | 636 |
| pCVar2 | (unique, 0x10000437, 8) | ? | — | 585 | 1222 | 637 |
| bVar3 | (register, 0x101, 1) | ? | — | 233 | 628 | 395 |
| bVar3 | (register, 0x101, 1) | ? | — | 215 | 628 | 413 |
| bVar3 | (register, 0x101, 1) | ? | — | 222 | 628 | 406 |
| bVar3 | (register, 0x101, 1) | ? | — | 230 | 628 | 398 |
| this | (register, 0x4000, 8) | ? | — | 391 | 1154 | 763 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 45 | 1112 | 1067 |
| pClump | (register, 0x4040, 8) | ? | — | 371 | 722 | 351 |
| pClump | (register, 0x4040, 8) | ? | — | 722 | 1231 | 509 |
| pClump | (register, 0x4040, 8) | ? | — | 722 | 1223 | 501 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 256 | 1136 | 880 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 49 | 1116 | 1067 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 51 | 1117 | 1066 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 38 | 1153 | 1115 |
| this_00 | (register, 0x4000, 8) | ? | — | 371 | 391 | 20 |
| groupId | (unique, 0x48f00, 4) | ? | — | 361 | 1060 | 699 |
| groupId | (unique, 0x48f00, 4) | ? | — | 432 | 1060 | 628 |
| groupId | (register, 0x4008, 4) | ? | — | 371 | 1060 | 689 |
| animId | (unique, 0x34700, 4) | ? | — | 427 | 1065 | 638 |
| animId | (register, 0x4010, 4) | ? | — | 371 | 1066 | 695 |
| animId | (register, 0x4010, 4) | ? | — | 1065 | 1066 | 1 |
| animId | (register, 0x4010, 4) | ? | — | 1065 | 1069 | 4 |
| animId | (register, 0x4010, 4) | ? | — | 1065 | 1068 | 3 |
| animId | (register, 0x4010, 4) | ? | — | 701 | 1065 | 364 |
| animId | (register, 0x4010, 4) | ? | — | 1066 | 1067 | 1 |
| uVar12 | (register, 0x5060, 8) | ? | — | 126 | 1229 | 1103 |
| fVar8 | (register, 0x5000, 4) | ? | — | 371 | 753 | 382 |
| fVar8 | (register, 0x5000, 4) | ? | — | 364 | 753 | 389 |
| fVar8 | (register, 0x5000, 4) | ? | — | 434 | 753 | 319 |
| fVar8 | (register, 0x5000, 4) | ? | — | 131 | 152 | 21 |
| fVar8 | (register, 0x5000, 4) | ? | — | 310 | 326 | 16 |
| fVar8 | (register, 0x5000, 4) | ? | — | 187 | 1033 | 846 |
| fVar9 | (register, 0x5020, 4) | ? | — | 136 | 147 | 11 |
| fVar9 | (register, 0x5020, 4) | ? | — | 321 | 336 | 15 |
| fVar9 | (register, 0x5020, 4) | ? | — | 181 | 321 | 140 |
| fVar10 | (register, 0x5024, 4) | ? | — | 137 | 148 | 11 |
| fVar10 | (register, 0x5040, 4) | ? | — | 331 | 338 | 7 |
| uVar11 | (register, 0x5040, 8) | ? | — | 121 | 1228 | 1107 |
| pPed | (register, 0x4008, 8) | ? | — | 1101 | 1151 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleThrowProjectile * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e12f4 | PTRSUB@0x6e12fc, PTRSUB@0x6e1304 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e12e8 | PTRSUB@0x6e12f8, PTRSUB@0x6e1300 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e1364 | PTRSUB@0x6e1368, PTRSUB@0x6e1368, PTRSUB@0x6e136c |
| bVar3 | (register, 0x101, 1) | 0x6e1340 | BOOL_NEGATE@0x6e1340 |
| pClump | (register, 0x4040, 8) | 0x6e13e4 | CALL@0x6e13e8 |
| groupId | (register, 0x4008, 4) | 0x6e13e4 | CALL@0x6e13e8 |
| animId | (register, 0x4010, 4) | 0x6e13e4 | CALL@0x6e13e8 |
| animId | (register, 0x4010, 4) | 0x6e13d4 | MULTIEQUAL@0x6e13e4 |
| fVar8 | (register, 0x5000, 4) | 0x6e13e4 | CALL@0x6e13e8 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 131

## Decompiler AST

Nodes: 411 | Edges: 410

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e1294 | — |
| block_1 | BlockNode | B1 | 0x6e13a0 | — |
| block_2 | BlockNode | B2 | 0x6e12c8 | — |
| block_3 | BlockNode | B3 | 0x6e12d0 | — |
| block_4 | BlockNode | B4 | 0x6e12e8 | — |
| block_5 | BlockNode | B5 | 0x6e12e8 | — |
| block_6 | BlockNode | B6 | 0x6e12f4 | — |
| block_7 | BlockNode | B7 | 0x6e12f4 | — |
| block_8 | BlockNode | B8 | 0x6e1330 | — |
| block_9 | BlockNode | B9 | 0x6e133c | — |
| block_10 | BlockNode | B10 | 0x6e133c | — |
| block_11 | BlockNode | B11 | 0x6e1340 | — |
| block_12 | BlockNode | B12 | 0x6e1344 | — |
| block_13 | BlockNode | B13 | 0x6e1350 | — |
| block_14 | BlockNode | B14 | 0x6e1364 | — |
| block_15 | BlockNode | B15 | 0x6e1364 | — |
| block_16 | BlockNode | B16 | 0x6e13b4 | — |
| block_17 | BlockNode | B17 | 0x6e13c0 | — |
| block_18 | BlockNode | B18 | 0x6e13d0 | — |
| block_19 | BlockNode | B19 | 0x6e1398 | — |
| block_20 | BlockNode | B20 | 0x6e13d4 | — |
| block_21 | BlockNode | B21 | 0x6e13e4 | — |
| stmt_0 | StmtNode | load | 0x6e12a4 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e12a4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e12a4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6e12b4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000032f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e12b4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000087, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e12b4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000087, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x6e12b4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000032f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6e12bc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6e12c0 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e12c0 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e12c4 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6e12c4 | 11 |
| expr_23 | ExprNode | None (ram, 0x6e13a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6e12c8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e12c8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e12cc | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6e12cc | 15 |
| expr_31 | ExprNode | None (ram, 0x6e1330, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6e12d0 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e12d0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e12d0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a7, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6e12d4 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e12d4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e12d4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e12d4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000337, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e12d4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000337, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e12d8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e12d8 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c7, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e12dc | 26 |
| expr_53 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e12dc | 27 |
| expr_55 | ExprNode | (unique, 0x10000247, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e12dc | 28 |
| expr_57 | ExprNode | (unique, 0x10000347, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e12dc | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000347, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e12e0 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e12e4 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6e12e8 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e12e8 | 33 |
| expr_67 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000042f, 8), (unique, 0x10000437, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e12e8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e12e8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000437, 8) (unique, 0x10000447, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e12e8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000447, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e12ec | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e12f0 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6e12f4 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e12f4 | 40 |
| expr_81 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000041f, 8), (unique, 0x10000427, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e12f4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e12f4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000427, 8) (unique, 0x1000044f, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e12f4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6e12f8 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000357, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e12f8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e12f8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000257, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e12f8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000357, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6e12fc | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000035f, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e12fc | 49 |
| expr_99 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e12fc | 50 |
| expr_101 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e12fc | 51 |
| expr_103 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6e1300 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000457, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e1300 | 53 |
| expr_107 | ExprNode | (unique, 0x10000107, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e1300 | 54 |
| expr_109 | ExprNode | (unique, 0x10000267, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e1300 | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000267, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e1300 | 56 |
| expr_113 | ExprNode | (unique, 0x10000457, 8) (unique, 0xcb00, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6e1304 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1000045f, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e1304 | 58 |
| expr_117 | ExprNode | (unique, 0x10000117, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e1304 | 59 |
| expr_119 | ExprNode | (unique, 0x10000277, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e1304 | 60 |
| expr_121 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000277, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e1304 | 61 |
| expr_123 | ExprNode | (unique, 0x1000045f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e130c | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e1310 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e1310 | 64 |
| expr_129 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e1310 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e1310 | 66 |
| expr_133 | ExprNode | (register, 0x5044, 4) (unique, 0x100003ff, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e1310 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e1310 | 68 |
| expr_137 | ExprNode | (register, 0x5064, 4) (unique, 0x10000407, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e1310 | 69 |
| expr_139 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x10000467, 8), (const, 0x20, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e1310 | 70 |
| expr_141 | ExprNode | (unique, 0x10000407, 8) (unique, 0x1000046f, 8), (const, 0x20, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e1310 | 71 |
| expr_143 | ExprNode | (unique, 0x10000467, 8) (register, 0x5040, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e1310 | 72 |
| expr_145 | ExprNode | (unique, 0x1000046f, 8) (register, 0x5060, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e1318 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e1318 | 74 |
| expr_149 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e131c | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e131c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e1324 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e132c | 78 |
| expr_157 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6e132c | 79 |
| expr_159 | ExprNode | None (ram, 0x6e1398, 1), (unique, 0x2800, 1) | — | — |
| stmt_160 | StmtNode | load | 0x6e1330 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000287, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6e1330 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e1330 | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e1330 | 83 |
| expr_167 | ExprNode | (unique, 0x1000012f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e1330 | 84 |
| expr_169 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e1330 | 85 |
| expr_171 | ExprNode | (unique, 0x10000287, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e1330 | 86 |
| expr_173 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e1330 | 87 |
| expr_175 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000028f, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e1338 | 88 |
| expr_177 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e133c | 89 |
| expr_179 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x6e133c | 90 |
| expr_181 | ExprNode | None (ram, 0x6e1340, 1), (register, 0x101, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e133c | 91 |
| expr_183 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e133c | 92 |
| expr_185 | ExprNode | (unique, 0x1b500, 1) (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x6e133c | 93 |
| expr_187 | ExprNode | None (ram, 0x6e1340, 1), (unique, 0x1000005d, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e133c | 94 |
| expr_189 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e133c | 95 |
| expr_191 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x1b500, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e1340 | 96 |
| expr_193 | ExprNode | (unique, 0x1400, 1) (register, 0x101, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x6e1340 | 97 |
| expr_195 | ExprNode | None (ram, 0x6e1350, 1), (unique, 0x1400, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e1340 | 98 |
| expr_197 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_198 | StmtNode | load | 0x6e1344 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e1344 | 100 |
| expr_201 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6e1344 | 101 |
| expr_203 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e1344 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029f, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e1348 | 103 |
| expr_207 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x6e134c | 104 |
| expr_209 | ExprNode | None (ram, 0x6e13b4, 1), (register, 0x101, 1) | — | — |
| stmt_210 | StmtNode | load | 0x6e1350 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e1350 | 106 |
| expr_213 | ExprNode | (unique, 0x10000157, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e1350 | 107 |
| expr_215 | ExprNode | (unique, 0x100002af, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6e1350 | 108 |
| expr_217 | ExprNode | (unique, 0x10000387, 8) (unique, 0x100002af, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e1350 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000387, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e1354 | 110 |
| expr_221 | ExprNode | (unique, 0x10000167, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e1354 | 111 |
| expr_223 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e1354 | 112 |
| expr_225 | ExprNode | (unique, 0x10000397, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e1354 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000397, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | load | 0x6e1358 | 114 |
| expr_229 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e1358 | 115 |
| expr_231 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e1358 | 116 |
| expr_233 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e1358 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cf, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e135c | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e1360 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x6e1364 | 120 |
| expr_241 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e1364 | 121 |
| expr_243 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000040f, 8), (unique, 0x10000417, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e1364 | 122 |
| expr_245 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e1364 | 123 |
| expr_247 | ExprNode | (unique, 0x10000417, 8) (unique, 0x10000477, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6e1364 | 124 |
| expr_249 | ExprNode | (unique, 0x10000477, 8) (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6e1368 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003af, 8) | — | — |
| stmt_252 | StmtNode | load | 0x6e1368 | 126 |
| expr_253 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e1368 | 127 |
| expr_255 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e1368 | 128 |
| expr_257 | ExprNode | (unique, 0x10000197, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e1368 | 129 |
| expr_259 | ExprNode | (unique, 0x100002df, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e1368 | 130 |
| expr_261 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e1368 | 131 |
| expr_263 | ExprNode | (unique, 0x100003af, 8) (unique, 0x100002df, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e1368 | 132 |
| expr_265 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002e7, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | load | 0x6e136c | 133 |
| expr_267 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6e136c | 134 |
| expr_269 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e136c | 135 |
| expr_271 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e136c | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f7, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e1374 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e137c | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6e1380 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e1384 | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e1388 | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6e1388 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e138c | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e138c | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6e1394 | 145 |
| expr_291 | ExprNode | (unique, 0x2b00, 1) (const, 0x42c80000, 4), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x6e1394 | 146 |
| expr_293 | ExprNode | None (ram, 0x6e13b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e1398 | 147 |
| expr_295 | ExprNode | (register, 0x4010, 4) (const, 0xe6, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x6e139c | 148 |
| expr_297 | ExprNode | None (ram, 0x6e13d4, 1) | — | — |
| stmt_298 | StmtNode | load | 0x6e13a0 | 149 |
| expr_299 | ExprNode | (unique, 0x1000043f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6e13a0 | 150 |
| expr_301 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e13a0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e13a0 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000307, 8), (const, 0x20, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e13a0 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (unique, 0x1000043f, 8) | — | — |
| stmt_308 | StmtNode | load | 0x6e13a4 | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e13a4 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6e13a8 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (const, 0x41800000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6e13ac | 157 |
| expr_315 | ExprNode | (register, 0x4010, 4) (const, 0xe4, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x6e13b0 | 158 |
| expr_317 | ExprNode | None (ram, 0x6e13e4, 1) | — | — |
| stmt_318 | StmtNode | load | 0x6e13b4 | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6e13b4 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e13b8 | 161 |
| expr_323 | ExprNode | (register, 0x4010, 4) (const, 0xe5, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e13bc | 162 |
| expr_325 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x6e13bc | 163 |
| expr_327 | ExprNode | None (ram, 0x6e13d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_328 | StmtNode | load | 0x6e13c0 | 164 |
| expr_329 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e13c0 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x6e13c0 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_334 | StmtNode | load | 0x6e13c8 | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003cf, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6e13c8 | 168 |
| expr_337 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e13c8 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ef, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_340 | StmtNode | assignment | 0x6e13c8 | 170 |
| expr_341 | ExprNode | (unique, 0x100003cf, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6e13cc | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x27, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x6e13d0 | 172 |
| expr_345 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e13d0 | 173 |
| expr_347 | ExprNode | (unique, 0x34700, 4) (const, 0xe6, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6e13d0 | 174 |
| expr_349 | ExprNode | (register, 0x4010, 4) (const, 0xe5, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e13d4 | 175 |
| expr_351 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4), (register... | — | — |
| stmt_352 | StmtNode | load | 0x6e13d8 | 176 |
| expr_353 | ExprNode | (unique, 0x1000047f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e13d8 | 177 |
| expr_355 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e13d8 | 178 |
| expr_357 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6e13d8 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031f, 8), (const, 0x20, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6e13d8 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (unique, 0x1000047f, 8) | — | — |
| stmt_362 | StmtNode | load | 0x6e13dc | 181 |
| expr_363 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6e13dc | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6e13e0 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (const, 0x447a0000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6e13e4 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6e13e4 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6e13e4 | 186 |
| expr_373 | ExprNode | (register, 0x4008, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6e13e4 | 187 |
| expr_375 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_376 | StmtNode | call | 0x6e13e8 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_378 | StmtNode | store | 0x6e13f4 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6e13f4 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_382 | StmtNode | call | 0x6e1404 | 191 |
| expr_383 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000067, 8), (reg... | — | — |
| stmt_384 | StmtNode | return | 0x6e1404 | 192 |
| expr_385 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6e1404 | 193 |
| expr_387 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0x6e14c0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e12a4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6e12a4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x6e12a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 3 | 0x6e12b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000032f, 8) | exact |
| 4 | 0x6e12b4 | (unique, 0x10000087, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000087, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 5 | 0x6e12b4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000087, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000087, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6e12b4 | (unique, 0x1000032f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e12bc | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 8 | 0x6e12c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6e12c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 10 | 0x6e12c4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x6e12c4 | if ((unique, 0x31500, 1)) goto (ram, 0x6e13a0, 1) |  | (ram, 0x6e13a0, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x6e12c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6e12c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x6e12cc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6e12cc | if ((unique, 0x31600, 1)) goto (ram, 0x6e1330, 1) |  | (ram, 0x6e1330, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6e12d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6e12d0 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6e12d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a7, 8), (const, 0x18, 8) | inferred |
| 19 | 0x6e12d4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6e12d4 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6e12d4 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6e12d4 | (unique, 0x10000337, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6e12d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000337, 8), (const, 0x18, 8) | inferred |
| 24 | 0x6e12d8 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6e12d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c7, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6e12dc | (unique, 0x100000d7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6e12dc | (unique, 0x10000247, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6e12dc | (unique, 0x10000347, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6e12dc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000347, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6e12e0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6e12e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 32 | 0x6e12e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6e12e8 | (unique, 0x3b500, 8) = phi((unique, 0x1000042f, 8), (unique, 0x10000437, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000042f, 8), (unique, 0x10000437, 8) | inferred |
| 34 | 0x6e12e8 | (unique, 0x1000042f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000042f, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x6e12e8 | (unique, 0x10000437, 8) = copy((unique, 0x10000447, 8)) | (unique, 0x10000437, 8) | (unique, 0x10000447, 8) | inferred |
| 36 | 0x6e12e8 | (unique, 0x10000447, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000447, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x6e12ec | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 38 | 0x6e12f0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6e12f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6e12f4 | (unique, 0x3b500, 8) = phi((unique, 0x1000041f, 8), (unique, 0x10000427, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000041f, 8), (unique, 0x10000427, 8) | inferred |
| 41 | 0x6e12f4 | (unique, 0x1000041f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000041f, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x6e12f4 | (unique, 0x10000427, 8) = copy((unique, 0x1000044f, 8)) | (unique, 0x10000427, 8) | (unique, 0x1000044f, 8) | inferred |
| 43 | 0x6e12f4 | (unique, 0x1000044f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000044f, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x6e12f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000357, 8) | exact |
| 45 | 0x6e12f8 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6e12f8 | (unique, 0x10000257, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6e12f8 | (unique, 0x10000357, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6e12fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000035f, 8) | exact |
| 49 | 0x6e12fc | (unique, 0x100000ff, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6e12fc | (unique, 0x1000025f, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6e12fc | (unique, 0x1000035f, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6e1300 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000457, 8) | exact |
| 53 | 0x6e1300 | (unique, 0x10000107, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6e1300 | (unique, 0x10000267, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6e1300 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000267, 8), (const, 0x4, 8) | inferred |
| 56 | 0x6e1300 | (unique, 0x10000457, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000457, 8) | (unique, 0xcb00, 8) | inferred |
| 57 | 0x6e1304 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1000045f, 8) | exact |
| 58 | 0x6e1304 | (unique, 0x10000117, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6e1304 | (unique, 0x10000277, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6e1304 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000277, 8), (const, 0x4, 8) | inferred |
| 61 | 0x6e1304 | (unique, 0x1000045f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000045f, 8) | (unique, 0xcb00, 8) | inferred |
| 62 | 0x6e130c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x6e1310 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 64 | 0x6e1310 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 65 | 0x6e1310 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 66 | 0x6e1310 | (register, 0x5044, 4) = subpiece((unique, 0x100003ff, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100003ff, 8), (const, 0x0, 4) | inferred |
| 67 | 0x6e1310 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 68 | 0x6e1310 | (register, 0x5064, 4) = subpiece((unique, 0x10000407, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000407, 8), (const, 0x0, 4) | inferred |
| 69 | 0x6e1310 | (unique, 0x100003ff, 8) = int_right((unique, 0x10000467, 8), (const, 0x20, 4)) | (unique, 0x100003ff, 8) | (unique, 0x10000467, 8), (const, 0x20, 4) | inferred |
| 70 | 0x6e1310 | (unique, 0x10000407, 8) = int_right((unique, 0x1000046f, 8), (const, 0x20, 4)) | (unique, 0x10000407, 8) | (unique, 0x1000046f, 8), (const, 0x20, 4) | inferred |
| 71 | 0x6e1310 | (unique, 0x10000467, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000467, 8) | (register, 0x5040, 8) | inferred |
| 72 | 0x6e1310 | (unique, 0x1000046f, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000046f, 8) | (register, 0x5060, 8) | inferred |
| 73 | 0x6e1318 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x6e1318 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 75 | 0x6e131c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x6e131c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x6e1324 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 78 | 0x6e132c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 79 | 0x6e132c | if ((unique, 0x2800, 1)) goto (ram, 0x6e1398, 1) |  | (ram, 0x6e1398, 1), (unique, 0x2800, 1) | inferred |
| 80 | 0x6e1330 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000287, 8) | exact |
| 81 | 0x6e1330 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 82 | 0x6e1330 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 83 | 0x6e1330 | (unique, 0x1000012f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6e1330 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 85 | 0x6e1330 | (unique, 0x10000287, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6e1330 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6e1330 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000028f, 8), (const, 0x4, 8) | inferred |
| 88 | 0x6e1338 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 89 | 0x6e133c | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x6e133c | if ((register, 0x101, 1)) goto (ram, 0x6e1340, 1) |  | (ram, 0x6e1340, 1), (register, 0x101, 1) | inferred |
| 91 | 0x6e133c | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 92 | 0x6e133c | (unique, 0x1b500, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b500, 1) | (register, 0x5020, 4) | inferred |
| 93 | 0x6e133c | if ((unique, 0x1000005d, 1)) goto (ram, 0x6e1340, 1) |  | (ram, 0x6e1340, 1), (unique, 0x1000005d, 1) | inferred |
| 94 | 0x6e133c | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 95 | 0x6e133c | (unique, 0x1000005d, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000005d, 1) | (unique, 0x1b500, 1) | inferred |
| 96 | 0x6e1340 | (unique, 0x1400, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x1400, 1) | (register, 0x101, 1) | inferred |
| 97 | 0x6e1340 | if ((unique, 0x1400, 1)) goto (ram, 0x6e1350, 1) |  | (ram, 0x6e1350, 1), (unique, 0x1400, 1) | inferred |
| 98 | 0x6e1340 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 99 | 0x6e1344 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x6e1344 | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 101 | 0x6e1344 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6e1344 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029f, 8), (const, 0x8, 8) | inferred |
| 103 | 0x6e1348 | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 104 | 0x6e134c | if ((register, 0x101, 1)) goto (ram, 0x6e13b4, 1) |  | (ram, 0x6e13b4, 1), (register, 0x101, 1) | inferred |
| 105 | 0x6e1350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x6e1350 | (unique, 0x10000157, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6e1350 | (unique, 0x100002af, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6e1350 | (unique, 0x10000387, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6e1350 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000387, 8), (const, 0x18, 8) | inferred |
| 110 | 0x6e1354 | (unique, 0x10000167, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6e1354 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6e1354 | (unique, 0x10000397, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6e1354 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000397, 8), (const, 0x8, 8) | inferred |
| 114 | 0x6e1358 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x6e1358 | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 116 | 0x6e1358 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6e1358 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cf, 8), (const, 0x8, 8) | inferred |
| 118 | 0x6e135c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 119 | 0x6e1360 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6e1364 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 121 | 0x6e1364 | (unique, 0x3b500, 8) = phi((unique, 0x1000040f, 8), (unique, 0x10000417, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000040f, 8), (unique, 0x10000417, 8) | inferred |
| 122 | 0x6e1364 | (unique, 0x1000040f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000040f, 8) | (unique, 0x23700, 8) | inferred |
| 123 | 0x6e1364 | (unique, 0x10000417, 8) = copy((unique, 0x10000477, 8)) | (unique, 0x10000417, 8) | (unique, 0x10000477, 8) | inferred |
| 124 | 0x6e1364 | (unique, 0x10000477, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000477, 8) | (unique, 0x23700, 8) | inferred |
| 125 | 0x6e1368 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003af, 8) | exact |
| 126 | 0x6e1368 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 127 | 0x6e1368 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6e1368 | (unique, 0x10000197, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6e1368 | (unique, 0x100002df, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6e1368 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6e1368 | (unique, 0x100003af, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6e1368 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002e7, 8), (const, 0x4, 8) | inferred |
| 133 | 0x6e136c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x6e136c | (unique, 0x100001a7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6e136c | (unique, 0x100002f7, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6e136c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f7, 8), (const, 0x8, 8) | inferred |
| 137 | 0x6e1374 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 138 | 0x6e137c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 139 | 0x6e1380 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 140 | 0x6e1384 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 141 | 0x6e1388 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x6e1388 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x6e138c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 144 | 0x6e138c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x6e1394 | (unique, 0x2b00, 1) = float_less((const, 0x42c80000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x42c80000, 4), (register, 0x5000, 4) | inferred |
| 146 | 0x6e1394 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e13b4, 1) |  | (ram, 0x6e13b4, 1), (unique, 0x2b00, 1) | inferred |
| 147 | 0x6e1398 | (register, 0x4010, 4) = copy((const, 0xe6, 4)) | (register, 0x4010, 4) | (const, 0xe6, 4) | inferred |
| 148 | 0x6e139c | branch((ram, 0x6e13d4, 1)) |  | (ram, 0x6e13d4, 1) | inferred |
| 149 | 0x6e13a0 | (unique, 0x1000043f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000043f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x6e13a0 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6e13a0 | (unique, 0x10000307, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6e13a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000307, 8), (const, 0x20, 8) | inferred |
| 153 | 0x6e13a0 | (register, 0x4040, 8) = cast((unique, 0x1000043f, 8)) | (register, 0x4040, 8) | (unique, 0x1000043f, 8) | inferred |
| 154 | 0x6e13a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x6e13a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 156 | 0x6e13a8 | (register, 0x5000, 4) = copy((const, 0x41800000, 4)) | (register, 0x5000, 4) | (const, 0x41800000, 4) | inferred |
| 157 | 0x6e13ac | (register, 0x4010, 4) = copy((const, 0xe4, 4)) | (register, 0x4010, 4) | (const, 0xe4, 4) | inferred |
| 158 | 0x6e13b0 | branch((ram, 0x6e13e4, 1)) |  | (ram, 0x6e13e4, 1) | inferred |
| 159 | 0x6e13b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x6e13b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 161 | 0x6e13b8 | (register, 0x4010, 4) = copy((const, 0xe5, 4)) | (register, 0x4010, 4) | (const, 0xe5, 4) | inferred |
| 162 | 0x6e13bc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 163 | 0x6e13bc | if ((unique, 0x31300, 1)) goto (ram, 0x6e13d4, 1) |  | (ram, 0x6e13d4, 1), (unique, 0x31300, 1) | inferred |
| 164 | 0x6e13c0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 165 | 0x6e13c0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 166 | 0x6e13c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 167 | 0x6e13c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003cf, 8) | exact |
| 168 | 0x6e13c8 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100001ef, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 169 | 0x6e13c8 | (unique, 0xc000, 8) = ptradd((unique, 0x100001ef, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ef, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 170 | 0x6e13c8 | (unique, 0x100003cf, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6e13cc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x27, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x27, 4) | inferred |
| 172 | 0x6e13d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 173 | 0x6e13d0 | (unique, 0x34700, 4) = copy((const, 0xe6, 4)) | (unique, 0x34700, 4) | (const, 0xe6, 4) | inferred |
| 174 | 0x6e13d0 | (register, 0x4010, 4) = copy((const, 0xe5, 4)) | (register, 0x4010, 4) | (const, 0xe5, 4) | inferred |
| 175 | 0x6e13d4 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), (unique, 0x34700, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)... | inferred |
| 176 | 0x6e13d8 | (unique, 0x1000047f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000047f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x6e13d8 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6e13d8 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6e13d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031f, 8), (const, 0x20, 8) | inferred |
| 180 | 0x6e13d8 | (register, 0x4040, 8) = cast((unique, 0x1000047f, 8)) | (register, 0x4040, 8) | (unique, 0x1000047f, 8) | inferred |
| 181 | 0x6e13dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x6e13dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 183 | 0x6e13e0 | (register, 0x5000, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5000, 4) | (const, 0x447a0000, 4) | inferred |
| 184 | 0x6e13e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 185 | 0x6e13e4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x6e13e4 | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 187 | 0x6e13e4 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 188 | 0x6e13e8 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4008, 4), (... | inferred |
| 189 | 0x6e13f4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 190 | 0x6e13f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 191 | 0x6e1404 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000067, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000067, 8),... | inferred |
| 192 | 0x6e1404 | return  |  | (const, 0x0, 8) | inferred |
| 193 | 0x6e1404 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0x6e14c0, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0x6e14c0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6e1294\n0x6e12c4"]
    BB1["Block 1\n0x6e13a0\n0x6e13b0"]
    BB2["Block 2\n0x6e12c8\n0x6e12cc"]
    BB3["Block 3\n0x6e12d0\n0x6e12e8"]
    BB4["Block 4\n0x6e12e8\n0x6e12e8"]
    BB5["Block 5\n0x6e12e8\n0x6e12f4"]
    BB6["Block 6\n0x6e12f4\n0x6e12f4"]
    BB7["Block 7\n0x6e12f4\n0x6e132c"]
    BB8["Block 8\n0x6e1330\n0x6e133c"]
    BB9["Block 9\n0x6e133c\n0x6e133c"]
    BB10["Block 10\n0x6e133c\n0x6e133c"]
    BB11["Block 11\n0x6e1340\n0x6e1340"]
    BB12["Block 12\n0x6e1344\n0x6e134c"]
    BB13["Block 13\n0x6e1350\n0x6e1364"]
    BB14["Block 14\n0x6e1364\n0x6e1364"]
    BB15["Block 15\n0x6e1364\n0x6e1394"]
    BB16["Block 16\n0x6e13b4\n0x6e13bc"]
    BB17["Block 17\n0x6e13c0\n0x6e13d0"]
    BB18["Block 18\n0x6e13d0\n0x6e13d0"]
    BB19["Block 19\n0x6e1398\n0x6e139c"]
    BB20["Block 20\n0x6e13d4\n0x6e13e0"]
    BB21["Block 21\n0x6e13e4\n0x6e1404"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB21
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e1294 | 0x6e12c4 | 0 | 2 |
| 1 | 0x6e13a0 | 0x6e13b0 | 1 | 1 |
| 2 | 0x6e12c8 | 0x6e12cc | 1 | 2 |
| 3 | 0x6e12d0 | 0x6e12e8 | 1 | 2 |
| 4 | 0x6e12e8 | 0x6e12e8 | 1 | 1 |
| 5 | 0x6e12e8 | 0x6e12f4 | 2 | 2 |
| 6 | 0x6e12f4 | 0x6e12f4 | 1 | 1 |
| 7 | 0x6e12f4 | 0x6e132c | 2 | 2 |
| 8 | 0x6e1330 | 0x6e133c | 2 | 2 |
| 9 | 0x6e133c | 0x6e133c | 1 | 2 |
| 10 | 0x6e133c | 0x6e133c | 1 | 1 |
| 11 | 0x6e1340 | 0x6e1340 | 3 | 2 |
| 12 | 0x6e1344 | 0x6e134c | 1 | 2 |
| 13 | 0x6e1350 | 0x6e1364 | 2 | 2 |
| 14 | 0x6e1364 | 0x6e1364 | 1 | 1 |
| 15 | 0x6e1364 | 0x6e1394 | 2 | 2 |
| 16 | 0x6e13b4 | 0x6e13bc | 2 | 2 |
| 17 | 0x6e13c0 | 0x6e13d0 | 1 | 2 |
| 18 | 0x6e13d0 | 0x6e13d0 | 1 | 1 |
| 19 | 0x6e1398 | 0x6e139c | 2 | 1 |
| 20 | 0x6e13d4 | 0x6e13e0 | 4 | 1 |
| 21 | 0x6e13e4 | 0x6e1404 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6e1294\n0x6e12c7"]
    BB1["Block 1\n0x6e12c8\n0x6e12cf"]
    BB2["Block 2\n0x6e12d0\n0x6e132f"]
    BB3["Block 3\n0x6e1330\n0x6e1343"]
    BB4["Block 4\n0x6e1344\n0x6e134f"]
    BB5["Block 5\n0x6e1350\n0x6e1397"]
    BB6["Block 6\n0x6e1398\n0x6e139f"]
    BB7["Block 7\n0x6e13a0\n0x6e13b3"]
    BB8["Block 8\n0x6e13b4\n0x6e13bf"]
    BB9["Block 9\n0x6e13c0\n0x6e13d3"]
    BB10["Block 10\n0x6e13d4\n0x6e13e3"]
    BB11["Block 11\n0x6e13e4\n0x6e1407"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e1294 | 0x6e12c7 | 13 |
| 1 | 0x6e12c8 | 0x6e12cf | 2 |
| 2 | 0x6e12d0 | 0x6e132f | 24 |
| 3 | 0x6e1330 | 0x6e1343 | 5 |
| 4 | 0x6e1344 | 0x6e134f | 3 |
| 5 | 0x6e1350 | 0x6e1397 | 18 |
| 6 | 0x6e1398 | 0x6e139f | 2 |
| 7 | 0x6e13a0 | 0x6e13b3 | 5 |
| 8 | 0x6e13b4 | 0x6e13bf | 3 |
| 9 | 0x6e13c0 | 0x6e13d3 | 5 |
| 10 | 0x6e13d4 | 0x6e13e3 | 4 |
| 11 | 0x6e13e4 | 0x6e1407 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 11 | 12 |
| 11 | 13 |
| 16 | 17 |
| 17 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleThrowProjectile * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StartAnim
    GetWeaponInfo_callee["GetWeaponInfo"]
    StartAnim -->|"call"| GetWeaponInfo_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleThrowProjectile` | `0x6e104c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6e12bc` | No | Yes | GetWeaponInfo |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6e13e8` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6e1404` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ee00` | — | — | INDIRECTION | No | Yes |
| `0x8eb248` | — | — | DATA | No | Yes |
| `0x6e1128` | CTaskSimpleThrowProjectile::ProcessPed | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleThrowProjectile::StartAnim | CTaskSimpleThrowProjectile | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleThrowProjectile`

```mermaid
classDiagram
    class CTaskSimpleThrowProjectile {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bStartThrowFinished
        bool m_bButtonReleased
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleThrowProjectile()
        ControlThrow()
        CTaskSimpleThrowProjectile()
        virtual ~CTaskSimpleThrowProjectile()
        virtual ~CTaskSimpleThrowProjectile()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933998`
