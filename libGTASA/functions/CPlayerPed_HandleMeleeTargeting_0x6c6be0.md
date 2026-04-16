# Function: `HandleMeleeTargeting`

> **Qualified Name:** `CPlayerPed::HandleMeleeTargeting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c6be0` |
| **Signature** | `void HandleMeleeTargeting(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x6c6be0` .. `0x6c6d9b` |

## Function Metadata

**Comment:**

PlayerPed.cpp:3383
DWARF DIE: e1c6d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HandleMeleeTargeting(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c6be0
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void HandleMeleeTargeting(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetBlock @ 0x31d5b0 | CPad
 * CALLEE: SetWeaponLockOnTarget @ 0x321e30 | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPad * | CPad
 * TYPE: CTask * | CTask
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: ulong | ulong
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: StorageType * | StorageType
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:3383
   DWARF DIE: e1c6d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HandleMeleeTargeting(CPlayerPed * this) */

void __thiscall CPlayerPed::HandleMeleeTargeting(CPlayerPed *this)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  eWeaponType WeaponType;
  int8 nSkillLevel;
  bool bVar3;
  CPad *pCVar4;
  CTask *pCVar5;
  CWeaponInfo *pCVar6;
  CEntity *pCVar7;
  CEntity *pEntLockOnTarget;
  ulong uVar8;
  long lVar9;
  uint8 *puVar10;
  StorageType *pauVar11;
  CMatrix *pCVar12;
  CMatrix *pCVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  
                    /* Unresolved local var: eWeaponType weaponType@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: CPedPool * PedPool@[???]
                       Unresolved local var: int32 nPoolSize@[???]
                       Unresolved local var: float fTargetRange@[???]
                       Unresolved local var: float fClosestTarget@[???]
                       Unresolved local var: CEntity * pTargetEntity@[???]
                       Unresolved local var: bool bCarryingItem@[???]
                       Unresolved local var: eFireType Type@[???] */
  pCVar4 = CPad::GetPad(0);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  if ((pCVar4->DisablePlayerControls == 0) &&
     (pCVar5 = CTaskManager::FindActiveTaskByType
                         (&((this->super_CPed).m_pPedIntelligence)->m_taskManager,0x133),
     pCVar5 == (CTask *)0x0)) {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    WeaponType = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType
    ;
    nSkillLevel = CPed::GetWeaponSkill(&this->super_CPed);
    pCVar6 = CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
                    /* Begin: inline eFireType GetWeaponFireType(CWeaponInfo * this) */
    if ((WeaponType == WEAPONTYPE_UNARMED) ||
       (((WeaponType | WEAPONTYPE_KATANA) != WEAPONTYPE_CAMERA &&
        (pCVar6->m_eFireType != FIRETYPE_INSTANT_HIT)))) {
      pCVar4 = CPad::GetPad(0);
      bVar3 = CPad::GetBlock(pCVar4);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: lexical_block_7
                       Unresolved local var: int ndx@[???] */
      if ((!bVar3) &&
         (uVar8 = (ulong)(uint)CPools::ms_pPedPool->m_nSize, 0 < CPools::ms_pPedPool->m_nSize)) {
        puVar10 = CPools::ms_pPedPool->m_aFlags;
        lVar9 = 0;
        pCVar7 = (CEntity *)0x0;
        fVar14 = 3.4028235e+38;
        do {
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
          pEntLockOnTarget = pCVar7;
          fVar16 = fVar14;
          if (((((-1 < (char)*puVar10) &&
                (pauVar11 = CPools::ms_pPedPool->m_aStorage, *pauVar11 + lVar9 != (uint8 *)0x0)) &&
               ((long)pauVar11 + (lVar9 - (long)this) != 0)) &&
              (((*pauVar11)[lVar9 + 0x58b] >> 4 & 1) == 0)) &&
             ((0x37 < *(uint *)(*pauVar11 + lVar9 + 0x54c) ||
              ((1L << ((ulong)*(uint *)(*pauVar11 + lVar9 + 0x54c) & 0x3f) & 0xcc000000000000U) == 0
              )))) {
                    /* Begin: lexical_block_7_0
                       Unresolved local var: CPed * pPed@[???]
                       Begin: lexical_block_7_0_0
                       Unresolved local var: float fDistancePedToPlayer@[???]
                       Unresolved local var: CVector2D vecPedToPlayer@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
            pEntLockOnTarget = (CEntity *)(*pauVar11 + lVar9);
            pCVar12 = (pEntLockOnTarget->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar13 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
            pCVar1 = &(pEntLockOnTarget->super_CPlaceable).m_transform;
            if (pCVar12 != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&pCVar12->tx;
            }
            pCVar2 = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
            if (pCVar13 != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&pCVar13->tx;
            }
            uVar15 = (pCVar1->m_translate).super_RwV3d.x;
            uVar17 = (pCVar1->m_translate).super_RwV3d.y;
            uVar18 = (pCVar2->m_translate).super_RwV3d.x;
            uVar19 = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector2D * this) */
            fVar16 = SQRT(((float)uVar15 - (float)uVar18) * ((float)uVar15 - (float)uVar18) +
                          ((float)uVar17 - (float)uVar19) * ((float)uVar17 - (float)uVar19));
            if (10.0 < fVar16 || fVar14 <= fVar16) {
              pEntLockOnTarget = pCVar7;
              fVar16 = fVar14;
            }
          }
          puVar10 = puVar10 + 1;
          uVar8 = uVar8 - 1;
          lVar9 = lVar9 + 0x9c8;
          pCVar7 = pEntLockOnTarget;
          fVar14 = fVar16;
        } while (uVar8 != 0);
        if (((pEntLockOnTarget != (CEntity *)0x0) &&
            (pEntLockOnTarget != (this->super_CPed).m_pEntLockOnTarget)) &&
           (pEntLockOnTarget != (this->super_CPed).m_pEntMagnetizeTarget)) {
          ((this->super_CPed).m_pPlayerData)->m_bDontAllowWeaponChange = true;
          CPed::SetWeaponLockOnTarget(&this->super_CPed,pEntLockOnTarget);
          return;
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c6bf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x6c6bf4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6c6bf8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x6c6bf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c6bfc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 5 | `0x6c6bfc` | **CBRANCH** | `` | `(ram, 0x6c6c14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6c6c00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6c6c00` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c6c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ad, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c6c08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c6c0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4)` | Direct function call |
| 11 | `0x6c6c0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6c6c10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x6c6c10` | **CBRANCH** | `` | `(ram, 0x6c6c20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6c6c14` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6c6c1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x6c6c1c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 17 | `0x6c6c20` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x6c6c20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x6c6c20` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6c6c20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c5, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6c6c2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a5, 8)` | Load value from memory address |
| 22 | `0x6c6c2c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6c6c2c` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100000dd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6c6c2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001bd, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6c6c2c` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6c6c30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x100003c9, 8)` | Direct function call |
| 27 | `0x6c6c30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6c6c30` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x6c6c3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 30 | `0x6c6c3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6c6c40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x6c6c40` | **CBRANCH** | `` | `(ram, 0x6c6c5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6c6c44` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 34 | `0x6c6c48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2b, 4)` | Integer inequality comparison (!=) |
| 35 | `0x6c6c4c` | **CBRANCH** | `` | `(ram, 0x6c6c14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6c6c50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 37 | `0x6c6c50` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6c6c54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 39 | `0x6c6c58` | **CBRANCH** | `` | `(ram, 0x6c6c14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6c6c60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 41 | `0x6c6c60` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6c6c64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d5b0, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x6c6c64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6c6c68` | **CBRANCH** | `` | `(ram, 0x6c6c14, 1), (unique, 0x10000093, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6c6c68` | **BOOL_NEGATE** | `(unique, 0x10000093, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 46 | `0x6c6c78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x6c6c78` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100003d1, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x6c6c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6c6c78` | **CAST** | `(unique, 0x100003d1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 50 | `0x6c6c80` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 51 | `0x6c6c80` | **CBRANCH** | `` | `(ram, 0x6c6c14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6c6c88` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x6c6c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6c6c8c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 55 | `0x6c6c90` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x6c6c94` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x6c6c98` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6c6c98` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6c6c98` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6c6c98` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6c6c98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6c6cac` | **BRANCH** | `` | `(ram, 0x6c6d10, 1)` | Unconditional jump to target address |
| 63 | `0x6c6cac` | **COPY** | `(unique, 0x10000395, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 64 | `0x6c6cac` | **COPY** | `(unique, 0x100003c1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 65 | `0x6c6cb0` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6c6cb0` | **PTRADD** | `(unique, 0x100003ee, 8)` | `(unique, 0x100001dd, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6c6cb0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003ee, 8)` | Type cast without changing bit representation |
| 68 | `0x6c6cb4` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x6c6cb4` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6c6cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6c6cb8` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x6c6cb8` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6c6cb8` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6c6cb8` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6c6cb8` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6c6cb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6c6cbc` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6c6cbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000135, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6c6cc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x6c6cc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6c6cc8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6c6cc8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000034d, 8), (unique, 0x10000355, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6c6cc8` | **COPY** | `(unique, 0x1000034d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 84 | `0x6c6cc8` | **COPY** | `(unique, 0x10000355, 8)` | `(unique, 0x100003f6, 8)` | Direct copy/assignment of a value |
| 85 | `0x6c6cc8` | **CAST** | `(unique, 0x100003f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 86 | `0x6c6ccc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6c6cd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x6c6cd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6c6cd4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000033d, 8), (unique, 0x10000345, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6c6cd4` | **COPY** | `(unique, 0x1000033d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 91 | `0x6c6cd4` | **COPY** | `(unique, 0x10000345, 8)` | `(unique, 0x100003fe, 8)` | Direct copy/assignment of a value |
| 92 | `0x6c6cd4` | **CAST** | `(unique, 0x100003fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 93 | `0x6c6cd8` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6c6cd8` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6c6cd8` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6c6cd8` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6c6cd8` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6c6cd8` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x100002fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6c6cd8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8)` | Load value from memory address |
| 100 | `0x6c6cd8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000305, 8)` | Load value from memory address |
| 101 | `0x6c6cdc` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6c6cdc` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6c6cdc` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6c6cdc` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6c6cdc` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6c6cdc` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x1000032d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6c6cdc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8)` | Load value from memory address |
| 108 | `0x6c6cdc` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000335, 8)` | Load value from memory address |
| 109 | `0x6c6ce0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000406, 4), (unique, 0x1000040a, 4)` | Floating-point subtraction |
| 110 | `0x6c6ce0` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x1000040e, 4), (unique, 0x10000412, 4)` | Floating-point subtraction |
| 111 | `0x6c6ce0` | **CAST** | `(unique, 0x10000406, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 112 | `0x6c6ce0` | **CAST** | `(unique, 0x1000040a, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 113 | `0x6c6ce0` | **CAST** | `(unique, 0x1000040e, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 114 | `0x6c6ce0` | **CAST** | `(unique, 0x10000412, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 115 | `0x6c6ce4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 116 | `0x6c6ce4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 117 | `0x6c6ce8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 118 | `0x6c6cec` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 119 | `0x6c6cf4` | **FLOAT_LESS** | `(unique, 0x5d00, 1)` | `(const, 0x41200000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 120 | `0x6c6cf8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 121 | `0x6c6d04` | **CBRANCH** | `` | `(ram, 0x6c6d08, 1), (unique, 0x1000009b, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6c6d04` | **BOOL_OR** | `(unique, 0x1000009b, 1)` | `(unique, 0x5d00, 1), (register, 0x100, 1)` | Boolean OR |
| 123 | `0x6c6d04` | **COPY** | `(unique, 0x10000385, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 124 | `0x6c6d04` | **COPY** | `(unique, 0x100003b9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 125 | `0x6c6d08` | **COPY** | `(unique, 0x1000038d, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 126 | `0x6c6d08` | **COPY** | `(unique, 0x100003bd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 127 | `0x6c6d10` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 128 | `0x6c6d10` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000395, 8), (unique, 0x1000039d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6c6d10` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6c6d10` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x6c6d10` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x6c6d10` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100003c1, 4), (unique, 0x100003c5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6c6d14` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100003d5, 1)` | Signed integer less-than (<) |
| 134 | `0x6c6d14` | **CBRANCH** | `` | `(ram, 0x6c6d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6c6d14` | **COPY** | `(unique, 0x1000035d, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 136 | `0x6c6d14` | **COPY** | `(unique, 0x100003a5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 137 | `0x6c6d14` | **CAST** | `(unique, 0x100003d5, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 138 | `0x6c6d18` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000165, 8)` | Load value from memory address |
| 139 | `0x6c6d18` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6c6d1c` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6c6d1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000021d, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6c6d20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x6c6d20` | **CBRANCH** | `` | `(ram, 0x6c6d54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x6c6d28` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003de, 8), (unique, 0x1000022d, 8)` | Integer addition |
| 145 | `0x6c6d28` | **INT_SUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4050, 8), (unique, 0x100003d6, 8)` | Integer subtraction |
| 146 | `0x6c6d28` | **CAST** | `(unique, 0x100003d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 147 | `0x6c6d28` | **CAST** | `(unique, 0x100003de, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 148 | `0x6c6d2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x6c6d2c` | **CBRANCH** | `` | `(ram, 0x6c6d54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x6c6d34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x6c6d34` | **INT_ADD** | `(unique, 0x10000235, 8)` | `(register, 0x4050, 8), (const, 0x58b, 8)` | Integer addition |
| 152 | `0x6c6d34` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6c6d34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000245, 8), (unique, 0x10000235, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x6c6d38` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 155 | `0x6c6d38` | **CBRANCH** | `` | `(ram, 0x6c6d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x6c6d38` | **INT_RIGHT** | `(unique, 0x1000008a, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 157 | `0x6c6d38` | **INT_AND** | `(unique, 0x1000008b, 1)` | `(unique, 0x1000008a, 1), (const, 0x1, 1)` | Bitwise AND |
| 158 | `0x6c6d3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e6, 8)` | Load value from memory address |
| 159 | `0x6c6d3c` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 160 | `0x6c6d3c` | **INT_ADD** | `(unique, 0x1000023d, 8)` | `(register, 0x4050, 8), (const, 0x54c, 8)` | Integer addition |
| 161 | `0x6c6d3c` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6c6d3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000255, 8), (unique, 0x1000023d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x6c6d3c` | **CAST** | `(unique, 0x100003e6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 164 | `0x6c6d44` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x37, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 165 | `0x6c6d44` | **CBRANCH** | `` | `(ram, 0x6c6cb0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 166 | `0x6c6d48` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4088, 8), (const, 0x3f, 8)` | Bitwise AND |
| 167 | `0x6c6d48` | **INT_LEFT** | `(register, 0x4088, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 168 | `0x6c6d4c` | **INT_AND** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xcc000000000000, 8)` | Bitwise AND |
| 169 | `0x6c6d50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 170 | `0x6c6d50` | **CBRANCH** | `` | `(ram, 0x6c6cb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6c6d54` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x6c6d54` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000035d, 8), (unique, 0x1000035d, 8), (unique, 0x1000035d...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6c6d54` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100003a5, 4), (unique, 0x100003a5, 4), (unique, 0x100003a5...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6c6d58` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 175 | `0x6c6d5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x9c8, 8)` | Integer addition |
| 176 | `0x6c6d60` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 177 | `0x6c6d60` | **CBRANCH** | `` | `(ram, 0x6c6d10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6c6d60` | **COPY** | `(unique, 0x1000039d, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 179 | `0x6c6d60` | **COPY** | `(unique, 0x100003c5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 180 | `0x6c6d64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 181 | `0x6c6d64` | **CBRANCH** | `` | `(ram, 0x6c6c14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 182 | `0x6c6d68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x6c6d68` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6c6d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016d, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6c6d6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 186 | `0x6c6d70` | **CBRANCH** | `` | `(ram, 0x6c6c14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x6c6d74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x6c6d74` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6c6d74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017d, 8), (const, 0x8e8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6c6d78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 191 | `0x6c6d7c` | **CBRANCH** | `` | `(ram, 0x6c6c14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x6c6d80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x6c6d80` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6c6d80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6c6d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 196 | `0x6c6d8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6c6d8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6c6d98` | **CALL** | `` | `(ram, 0x321e30, 8), (unique, 0x10000416, 8), (register, 0x4008, 8)` | Direct function call |
| 199 | `0x6c6d98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 200 | `0x6c6d98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6c6d98` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 202 | `0x6c6d98` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_OR | Boolean OR |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1164 | 1287 | 123 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 554 | 1246 | 692 |
| pCVar2 | (unique, 0x1000033d, 8) | ? | — | 554 | 1252 | 698 |
| pCVar2 | (unique, 0x10000345, 8) | ? | — | 554 | 1253 | 699 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 71 | 81 | 10 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 555 | 1237 | 682 |
| pCVar1 | (unique, 0x1000034d, 8) | ? | — | 555 | 1254 | 699 |
| pCVar1 | (unique, 0x10000355, 8) | ? | — | 555 | 1255 | 700 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 23 | 1163 | 1140 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 111 | 113 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 40 | 41 | 1 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 74 | 78 | 4 |
| bVar3 | (register, 0x4000, 1) | ? | — | 113 | 1134 | 1021 |
| pEntLockOnTarget | (unique, 0x24100, 8) | ? | — | 1177 | 1280 | 103 |
| pEntLockOnTarget | (unique, 0x1000035d, 8) | ? | — | 714 | 1256 | 542 |
| pEntLockOnTarget | (unique, 0x10000385, 8) | ? | — | 714 | 1261 | 547 |
| pEntLockOnTarget | (unique, 0x1000038d, 8) | ? | — | 714 | 1262 | 548 |
| pEntLockOnTarget | (register, 0x4008, 8) | ? | — | 254 | 1264 | 1010 |
| uVar8 | (register, 0x4048, 8) | ? | — | 244 | 744 | 500 |
| uVar8 | (register, 0x4048, 8) | ? | — | 126 | 744 | 618 |
| uVar8 | (register, 0x4048, 8) | ? | — | 244 | 744 | 500 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 78 | 1172 | 1094 |
| pCVar7 | (unique, 0x10000395, 8) | ? | — | 715 | 1263 | 548 |
| pCVar7 | (unique, 0x1000039d, 8) | ? | — | 715 | 1264 | 549 |
| pCVar7 | (register, 0x4008, 8) | ? | — | 715 | 1262 | 547 |
| pauVar11 | (register, 0x4080, 8) | ? | — | 175 | 1278 | 1103 |
| pCVar12 | (register, 0x4088, 8) | ? | — | 310 | 1183 | 873 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 248 | 753 | 505 |
| lVar9 | (register, 0x4050, 8) | ? | — | 248 | 1214 | 966 |
| lVar9 | (register, 0x4050, 8) | ? | — | 148 | 753 | 605 |
| puVar10 | (unique, 0x23700, 8) | ? | — | 240 | 762 | 522 |
| puVar10 | (register, 0x4058, 8) | ? | — | 167 | 762 | 595 |
| puVar10 | (register, 0x4058, 8) | ? | — | 141 | 762 | 621 |
| uVar15 | (register, 0x5040, 4) | ? | — | 1241 | 1283 | 42 |
| fVar16 | (unique, 0x100003a5, 4) | ? | — | 847 | 1265 | 418 |
| fVar16 | (unique, 0x100003b9, 4) | ? | — | 847 | 1270 | 423 |
| fVar16 | (unique, 0x100003bd, 4) | ? | — | 847 | 1271 | 424 |
| fVar16 | (register, 0x5000, 4) | ? | — | 847 | 1273 | 426 |
| fVar16 | (register, 0x5040, 4) | ? | — | 387 | 1270 | 883 |
| pCVar13 | (register, 0x4090, 8) | ? | — | 312 | 1184 | 872 |
| fVar14 | (unique, 0x100003c1, 4) | ? | — | 848 | 1272 | 424 |
| fVar14 | (unique, 0x100003c5, 4) | ? | — | 848 | 1273 | 425 |
| fVar14 | (register, 0x5000, 4) | ? | — | 848 | 1271 | 423 |
| uVar19 | (register, 0x5064, 4) | ? | — | 1251 | 1286 | 35 |
| uVar17 | (register, 0x5044, 4) | ? | — | 1242 | 1285 | 43 |
| uVar18 | (register, 0x5060, 4) | ? | — | 1250 | 1284 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x6c6cd4 | PTRSUB@0x6c6cdc, PTRSUB@0x6c6cdc |
| pCVar1 | (unique, 0x3b500, 8) | 0x6c6cc8 | PTRSUB@0x6c6cd8, PTRSUB@0x6c6cd8 |
| pEntLockOnTarget | (register, 0x4008, 8) | 0x6c6d54 | COPY@0x6c6d60, INT_NOTEQUAL@0x6c6d64, INT_NOTEQUAL@0x6c6d6c, INT_NOTEQUAL@0x6c6d78, CAL... |
| uVar8 | (register, 0x4048, 8) | 0x6c6d10 | INT_SUB@0x6c6d58 |
| pCVar7 | (register, 0x4008, 8) | 0x6c6d10 | COPY@0x6c6d14, COPY@0x6c6d08 |
| lVar9 | (register, 0x4050, 8) | 0x6c6d10 | PTRADD@0x6c6d1c, INT_SUB@0x6c6d28, INT_ADD@0x6c6d34, INT_ADD@0x6c6d3c, PTRADD@0x6c6cb0,... |
| puVar10 | (register, 0x4058, 8) | 0x6c6d10 | LOAD@0x6c6d10, PTRADD@0x6c6d54 |
| fVar16 | (register, 0x5000, 4) | 0x6c6d54 | COPY@0x6c6d60 |
| fVar14 | (register, 0x5000, 4) | 0x6c6d10 | COPY@0x6c6d14, FLOAT_LESSEQUAL@0x6c6cf8, COPY@0x6c6d08 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 137

## Decompiler AST

Nodes: 433 | Edges: 432

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c6be0 | — |
| block_1 | BlockNode | B1 | 0x6c6c00 | — |
| block_2 | BlockNode | B2 | 0x6c6c20 | — |
| block_3 | BlockNode | B3 | 0x6c6c44 | — |
| block_4 | BlockNode | B4 | 0x6c6c50 | — |
| block_5 | BlockNode | B5 | 0x6c6c5c | — |
| block_6 | BlockNode | B6 | 0x6c6c6c | — |
| block_7 | BlockNode | B7 | 0x6c6c84 | — |
| block_8 | BlockNode | B8 | 0x6c6d10 | — |
| block_9 | BlockNode | B9 | 0x6c6d18 | — |
| block_10 | BlockNode | B10 | 0x6c6d24 | — |
| block_11 | BlockNode | B11 | 0x6c6d30 | — |
| block_12 | BlockNode | B12 | 0x6c6d3c | — |
| block_13 | BlockNode | B13 | 0x6c6d48 | — |
| block_14 | BlockNode | B14 | 0x6c6cb0 | — |
| block_15 | BlockNode | B15 | 0x6c6cc8 | — |
| block_16 | BlockNode | B16 | 0x6c6cc8 | — |
| block_17 | BlockNode | B17 | 0x6c6cd4 | — |
| block_18 | BlockNode | B18 | 0x6c6cd4 | — |
| block_19 | BlockNode | B19 | 0x6c6d04 | — |
| block_20 | BlockNode | B20 | 0x6c6d54 | — |
| block_21 | BlockNode | B21 | 0x6c6d64 | — |
| block_22 | BlockNode | B22 | 0x6c6d68 | — |
| block_23 | BlockNode | B23 | 0x6c6d74 | — |
| block_24 | BlockNode | B24 | 0x6c6d80 | — |
| block_25 | BlockNode | B25 | 0x6c6c14 | — |
| stmt_0 | StmtNode | call | 0x6c6bf4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c6bf4 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6c6bf8 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c6bf8 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c6bfc | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x6c6bfc | 5 |
| expr_11 | ExprNode | None (ram, 0x6c6c14, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6c6c00 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c6c00 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c6c00 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ad, 8), (const, 0x538, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c6c08 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6c6c0c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133... | — | — |
| stmt_22 | StmtNode | assignment | 0x6c6c0c | 11 |
| expr_23 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x28, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c6c10 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6c6c10 | 13 |
| expr_27 | ExprNode | None (ram, 0x6c6c20, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c6c14 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_30 | StmtNode | return | 0x6c6c1c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c6c1c | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6c6c20 | 17 |
| expr_35 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c6c20 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c6c20 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c6c20 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c5, 8), (const, 0x8dc, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6c6c2c | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002a5, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c6c2c | 22 |
| expr_45 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c6c2c | 23 |
| expr_47 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100000dd, 8), (const, 0x730, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c6c2c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bd, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x6c6c2c | 25 |
| expr_51 | ExprNode | (unique, 0x100002a5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6c6c30 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (unique, 0x100003c9, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c6c30 | 27 |
| expr_55 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c6c30 | 28 |
| expr_57 | ExprNode | (unique, 0x100003c9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | call | 0x6c6c3c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_60 | StmtNode | assignment | 0x6c6c3c | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x4e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c6c40 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6c6c40 | 32 |
| expr_65 | ExprNode | None (ram, 0x6c6c5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c6c44 | 33 |
| expr_67 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c6c48 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x2b, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6c6c4c | 35 |
| expr_71 | ExprNode | None (ram, 0x6c6c14, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6c6c50 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c6c50 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c6c54 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6c6c58 | 39 |
| expr_79 | ExprNode | None (ram, 0x6c6c14, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | call | 0x6c6c60 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c6c60 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x6f, 4) | — | — |
| stmt_84 | StmtNode | call | 0x6c6c64 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (ram, 0x31d5b0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c6c64 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x71, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6c6c68 | 44 |
| expr_89 | ExprNode | None (ram, 0x6c6c14, 1), (unique, 0x10000093, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c6c68 | 45 |
| expr_91 | ExprNode | (unique, 0x10000093, 1) (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6c6c78 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c6c78 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (unique, 0x100003d1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c6c78 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c6c78 | 49 |
| expr_99 | ExprNode | (unique, 0x100003d1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c6c80 | 50 |
| expr_101 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x6c6c80 | 51 |
| expr_103 | ExprNode | None (ram, 0x6c6c14, 1), (unique, 0x2400, 1) | — | — |
| stmt_104 | StmtNode | load | 0x6c6c88 | 52 |
| expr_105 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c6c88 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c6c8c | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c6c90 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c6c94 | 56 |
| expr_113 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c6c98 | 57 |
| expr_115 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c6c98 | 58 |
| expr_117 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c6c98 | 59 |
| expr_119 | ExprNode | (unique, 0x10000285, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c6c98 | 60 |
| expr_121 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c6c98 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ad, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6c6cac | 62 |
| expr_125 | ExprNode | None (ram, 0x6c6d10, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c6cac | 63 |
| expr_127 | ExprNode | (unique, 0x10000395, 8) (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c6cac | 64 |
| expr_129 | ExprNode | (unique, 0x100003c1, 4) (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c6cb0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c6cb0 | 66 |
| expr_133 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100001dd, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x6c6cb0 | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003ee, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6c6cb4 | 68 |
| expr_137 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c6cb4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000115, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c6cb4 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | load | 0x6c6cb8 | 71 |
| expr_143 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c6cb8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c6cb8 | 73 |
| expr_147 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c6cb8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000295, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c6cb8 | 75 |
| expr_151 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c6cb8 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bd, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c6cbc | 77 |
| expr_155 | ExprNode | (unique, 0x10000135, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c6cbc | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000135, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c6cc0 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c6cc4 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x6c6cc8 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c6cc8 | 82 |
| expr_165 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000034d, 8), (unique, 0x10000355, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c6cc8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c6cc8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000355, 8) (unique, 0x100003f6, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c6cc8 | 85 |
| expr_171 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c6ccc | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4090, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c6cd0 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x6c6cd4 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c6cd4 | 89 |
| expr_179 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000033d, 8), (unique, 0x10000345, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c6cd4 | 90 |
| expr_181 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c6cd4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000345, 8) (unique, 0x100003fe, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c6cd4 | 92 |
| expr_185 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c6cd8 | 93 |
| expr_187 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c6cd8 | 94 |
| expr_189 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c6cd8 | 95 |
| expr_191 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100002e5, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c6cd8 | 96 |
| expr_193 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c6cd8 | 97 |
| expr_195 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100002f5, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c6cd8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002fd, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | load | 0x6c6cd8 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002ed, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6c6cd8 | 100 |
| expr_201 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000305, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c6cdc | 101 |
| expr_203 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c6cdc | 102 |
| expr_205 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000030d, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c6cdc | 103 |
| expr_207 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000315, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c6cdc | 104 |
| expr_209 | ExprNode | (unique, 0x10000325, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c6cdc | 105 |
| expr_211 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x10000325, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6c6cdc | 106 |
| expr_213 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000032d, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6c6cdc | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000031d, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6c6cdc | 108 |
| expr_217 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000335, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c6ce0 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (unique, 0x10000406, 4), (unique, 0x1000040a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6c6ce0 | 110 |
| expr_221 | ExprNode | (register, 0x5044, 4) (unique, 0x1000040e, 4), (unique, 0x10000412, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c6ce0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000406, 4) (register, 0x5040, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6c6ce0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000040a, 4) (register, 0x5060, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c6ce0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000040e, 4) (register, 0x5044, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c6ce0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000412, 4) (register, 0x5064, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6c6ce4 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c6ce4 | 116 |
| expr_233 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c6ce8 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5044, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c6cec | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c6cf4 | 119 |
| expr_239 | ExprNode | (unique, 0x5d00, 1) (const, 0x41200000, 4), (register, 0x5040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6c6cf8 | 120 |
| expr_241 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x6c6d04 | 121 |
| expr_243 | ExprNode | None (ram, 0x6c6d08, 1), (unique, 0x1000009b, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6c6d04 | 122 |
| expr_245 | ExprNode | (unique, 0x1000009b, 1) (unique, 0x5d00, 1), (register, 0x100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c6d04 | 123 |
| expr_247 | ExprNode | (unique, 0x10000385, 8) (unique, 0x24100, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6c6d04 | 124 |
| expr_249 | ExprNode | (unique, 0x100003b9, 4) (register, 0x5040, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c6d08 | 125 |
| expr_251 | ExprNode | (unique, 0x1000038d, 8) (register, 0x4008, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6c6d08 | 126 |
| expr_253 | ExprNode | (unique, 0x100003bd, 4) (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | load | 0x6c6d10 | 127 |
| expr_255 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c6d10 | 128 |
| expr_257 | ExprNode | (register, 0x4008, 8) (unique, 0x10000395, 8), (unique, 0x1000039d, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6c6d10 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6c6d10 | 130 |
| expr_261 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c6d10 | 131 |
| expr_263 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6c6d10 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (unique, 0x100003c1, 4), (unique, 0x100003c5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6c6d14 | 133 |
| expr_267 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100003d5, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x6c6d14 | 134 |
| expr_269 | ExprNode | None (ram, 0x6c6d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6c6d14 | 135 |
| expr_271 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4008, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6c6d14 | 136 |
| expr_273 | ExprNode | (unique, 0x100003a5, 4) (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6c6d14 | 137 |
| expr_275 | ExprNode | (unique, 0x100003d5, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_276 | StmtNode | load | 0x6c6d18 | 138 |
| expr_277 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0x10000165, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c6d18 | 139 |
| expr_279 | ExprNode | (unique, 0x10000165, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6c6d1c | 140 |
| expr_281 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6c6d1c | 141 |
| expr_283 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000021d, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_284 | StmtNode | assignment | 0x6c6d20 | 142 |
| expr_285 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x6c6d20 | 143 |
| expr_287 | ExprNode | None (ram, 0x6c6d54, 1), (unique, 0x31600, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x6c6d28 | 144 |
| expr_289 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003de, 8), (unique, 0x1000022d, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6c6d28 | 145 |
| expr_291 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4050, 8), (unique, 0x100003d6, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6c6d28 | 146 |
| expr_293 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6c6d28 | 147 |
| expr_295 | ExprNode | (unique, 0x100003de, 8) (register, 0x4080, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6c6d2c | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x6c6d2c | 149 |
| expr_299 | ExprNode | None (ram, 0x6c6d54, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | load | 0x6c6d34 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6c6d34 | 151 |
| expr_303 | ExprNode | (unique, 0x10000235, 8) (register, 0x4050, 8), (const, 0x58b, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6c6d34 | 152 |
| expr_305 | ExprNode | (unique, 0x10000245, 8) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6c6d34 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000245, 8), (unique, 0x10000235, 8), (const,... | — | — |
| stmt_308 | StmtNode | assignment | 0x6c6d38 | 154 |
| expr_309 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008b, 1), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x6c6d38 | 155 |
| expr_311 | ExprNode | None (ram, 0x6c6d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6c6d38 | 156 |
| expr_313 | ExprNode | (unique, 0x1000008a, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6c6d38 | 157 |
| expr_315 | ExprNode | (unique, 0x1000008b, 1) (unique, 0x1000008a, 1), (const, 0x1, 1) | — | — |
| stmt_316 | StmtNode | load | 0x6c6d3c | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003e6, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c6d3c | 159 |
| expr_319 | ExprNode | (register, 0x4088, 8) (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6c6d3c | 160 |
| expr_321 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4050, 8), (const, 0x54c, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6c6d3c | 161 |
| expr_323 | ExprNode | (unique, 0x10000255, 8) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6c6d3c | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000255, 8), (unique, 0x1000023d, 8), (const,... | — | — |
| stmt_326 | StmtNode | assignment | 0x6c6d3c | 163 |
| expr_327 | ExprNode | (unique, 0x100003e6, 8) (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6c6d44 | 164 |
| expr_329 | ExprNode | (unique, 0x1d00, 1) (const, 0x37, 4), (unique, 0x48f00, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x6c6d44 | 165 |
| expr_331 | ExprNode | None (ram, 0x6c6cb0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x6c6d48 | 166 |
| expr_333 | ExprNode | (unique, 0x4f500, 8) (register, 0x4088, 8), (const, 0x3f, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6c6d48 | 167 |
| expr_335 | ExprNode | (register, 0x4088, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6c6d4c | 168 |
| expr_337 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0xcc000000000000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6c6d50 | 169 |
| expr_339 | ExprNode | (unique, 0x31600, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x6c6d50 | 170 |
| expr_341 | ExprNode | None (ram, 0x6c6cb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6c6d54 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6c6d54 | 172 |
| expr_345 | ExprNode | (register, 0x4008, 8) (unique, 0x1000035d, 8), (unique, 0x1000035d, 8), (uniq... | — | — |
| stmt_346 | StmtNode | assignment | 0x6c6d54 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (unique, 0x100003a5, 4), (unique, 0x100003a5, 4), (uniq... | — | — |
| stmt_348 | StmtNode | assignment | 0x6c6d58 | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6c6d5c | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x9c8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6c6d60 | 176 |
| expr_353 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x6c6d60 | 177 |
| expr_355 | ExprNode | None (ram, 0x6c6d10, 1), (unique, 0x31400, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6c6d60 | 178 |
| expr_357 | ExprNode | (unique, 0x1000039d, 8) (register, 0x4008, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6c6d60 | 179 |
| expr_359 | ExprNode | (unique, 0x100003c5, 4) (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6c6d64 | 180 |
| expr_361 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x6c6d64 | 181 |
| expr_363 | ExprNode | None (ram, 0x6c6c14, 1), (unique, 0x31600, 1) | — | — |
| stmt_364 | StmtNode | load | 0x6c6d68 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6c6d68 | 183 |
| expr_367 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6c6d68 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016d, 8), (const, 0x8e0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6c6d6c | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x6c6d70 | 186 |
| expr_373 | ExprNode | None (ram, 0x6c6c14, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | load | 0x6c6d74 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6c6d74 | 188 |
| expr_377 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6c6d74 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017d, 8), (const, 0x8e8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6c6d78 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x6c6d7c | 191 |
| expr_383 | ExprNode | None (ram, 0x6c6c14, 1), (register, 0x108, 1) | — | — |
| stmt_384 | StmtNode | load | 0x6c6d80 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6c6d80 | 193 |
| expr_387 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6c6d80 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018d, 8), (const, 0x540, 8) | — | — |
| stmt_390 | StmtNode | store | 0x6c6d8c | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x6c6d8c | 196 |
| expr_393 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x11e, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6c6d8c | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xa1, 8) | — | — |
| stmt_396 | StmtNode | call | 0x6c6d98 | 198 |
| expr_397 | ExprNode | None (ram, 0x321e30, 8), (unique, 0x10000416, 8), (register, 0x4008, 8) | — | — |
| stmt_398 | StmtNode | return | 0x6c6d98 | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6c6d98 | 200 |
| expr_401 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x12c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6c6d98 | 201 |
| expr_403 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6c6d98 | 202 |
| expr_405 | ExprNode | (unique, 0x10000416, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c6bf4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 1 | 0x6c6bf4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x17, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x17, 4) | inferred |
| 2 | 0x6c6bf8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x6c6bf8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 4 | 0x6c6bfc | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 5 | 0x6c6bfc | if ((unique, 0x31300, 1)) goto (ram, 0x6c6c14, 1) |  | (ram, 0x6c6c14, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x6c6c00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6c6c00 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6c6c00 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ad, 8), (const, 0x538, 8) | inferred |
| 9 | 0x6c6c08 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6c6c0c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x133, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4) | inferred |
| 11 | 0x6c6c0c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x28, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x28, 4) | inferred |
| 12 | 0x6c6c10 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6c6c10 | if ((unique, 0x31600, 1)) goto (ram, 0x6c6c20, 1) |  | (ram, 0x6c6c20, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x6c6c14 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 15 | 0x6c6c1c | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x6c6c1c | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 17 | 0x6c6c20 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x6c6c20 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 19 | 0x6c6c20 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6c6c20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c5, 8), (const, 0x8dc, 8) | inferred |
| 21 | 0x6c6c2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002a5, 8) | exact |
| 22 | 0x6c6c2c | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6c6c2c | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x730, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100000dd, 8), (const, 0x730, 8) | inferred |
| 24 | 0x6c6c2c | (unique, 0xc000, 8) = ptradd((unique, 0x100001bd, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bd, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 25 | 0x6c6c2c | (unique, 0x100002a5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6c6c30 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((unique, 0x100003c9, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (unique, 0x100003c9, 8) | inferred |
| 27 | 0x6c6c30 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x4a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x4a, 4) | inferred |
| 28 | 0x6c6c30 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003c9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 29 | 0x6c6c3c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 30 | 0x6c6c3c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x4e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x4e, 4) | inferred |
| 31 | 0x6c6c40 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x6c6c40 | if ((unique, 0x31500, 1)) goto (ram, 0x6c6c5c, 1) |  | (ram, 0x6c6c5c, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x6c6c44 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 34 | 0x6c6c48 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x2b, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2b, 4) | inferred |
| 35 | 0x6c6c4c | if ((register, 0x108, 1)) goto (ram, 0x6c6c14, 1) |  | (ram, 0x6c6c14, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6c6c50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 37 | 0x6c6c50 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6c6c54 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 39 | 0x6c6c58 | if ((register, 0x108, 1)) goto (ram, 0x6c6c14, 1) |  | (ram, 0x6c6c14, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6c6c60 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 41 | 0x6c6c60 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x6f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x6f, 4) | inferred |
| 42 | 0x6c6c64 | (register, 0x4000, 1) = (ram, 0x31d5b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31d5b0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x6c6c64 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x71, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x71, 4) | inferred |
| 44 | 0x6c6c68 | if ((unique, 0x10000093, 1)) goto (ram, 0x6c6c14, 1) |  | (ram, 0x6c6c14, 1), (unique, 0x10000093, 1) | inferred |
| 45 | 0x6c6c68 | (unique, 0x10000093, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000093, 1) | (register, 0x4000, 1) | inferred |
| 46 | 0x6c6c78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x6c6c78 | (register, 0x4048, 8) = int_zext((unique, 0x100003d1, 4)) | (register, 0x4048, 8) | (unique, 0x100003d1, 4) | inferred |
| 48 | 0x6c6c78 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 49 | 0x6c6c78 | (unique, 0x100003d1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003d1, 4) | (unique, 0x48f00, 4) | inferred |
| 50 | 0x6c6c80 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 51 | 0x6c6c80 | if ((unique, 0x2400, 1)) goto (ram, 0x6c6c14, 1) |  | (ram, 0x6c6c14, 1), (unique, 0x2400, 1) | inferred |
| 52 | 0x6c6c88 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x6c6c88 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 54 | 0x6c6c8c | (register, 0x5000, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5000, 4) | (const, 0x7f7fffff, 4) | inferred |
| 55 | 0x6c6c90 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x6c6c94 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x6c6c98 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6c6c98 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6c6c98 | (unique, 0x10000285, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6c6c98 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6c6c98 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ad, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6c6cac | branch((ram, 0x6c6d10, 1)) |  | (ram, 0x6c6d10, 1) | inferred |
| 63 | 0x6c6cac | (unique, 0x10000395, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000395, 8) | (register, 0x4008, 8) | inferred |
| 64 | 0x6c6cac | (unique, 0x100003c1, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003c1, 4) | (register, 0x5000, 4) | inferred |
| 65 | 0x6c6cb0 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6c6cb0 | (unique, 0x100003ee, 8) = ptradd((unique, 0x100001dd, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100001dd, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 67 | 0x6c6cb0 | (unique, 0x24100, 8) = cast((unique, 0x100003ee, 8)) | (unique, 0x24100, 8) | (unique, 0x100003ee, 8) | inferred |
| 68 | 0x6c6cb4 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x6c6cb4 | (unique, 0x10000115, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6c6cb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x18, 8) | inferred |
| 71 | 0x6c6cb8 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x6c6cb8 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6c6cb8 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6c6cb8 | (unique, 0x10000295, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6c6cb8 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6c6cb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bd, 8), (const, 0x18, 8) | inferred |
| 77 | 0x6c6cbc | (unique, 0x10000135, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6c6cbc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000135, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6c6cc0 | (register, 0x108, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6c6cc4 | (unique, 0x23700, 8) = ptrsub((register, 0x4088, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x30, 8) | inferred |
| 81 | 0x6c6cc8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x6c6cc8 | (unique, 0x3b500, 8) = phi((unique, 0x1000034d, 8), (unique, 0x10000355, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000034d, 8), (unique, 0x10000355, 8) | inferred |
| 83 | 0x6c6cc8 | (unique, 0x1000034d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000034d, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x6c6cc8 | (unique, 0x10000355, 8) = copy((unique, 0x100003f6, 8)) | (unique, 0x10000355, 8) | (unique, 0x100003f6, 8) | inferred |
| 85 | 0x6c6cc8 | (unique, 0x100003f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003f6, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x6c6ccc | (unique, 0x23700, 8) = ptrsub((register, 0x4090, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x30, 8) | inferred |
| 87 | 0x6c6cd0 | (register, 0x108, 1) = int_notequal((register, 0x4090, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6c6cd4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 89 | 0x6c6cd4 | (unique, 0x3b500, 8) = phi((unique, 0x1000033d, 8), (unique, 0x10000345, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000033d, 8), (unique, 0x10000345, 8) | inferred |
| 90 | 0x6c6cd4 | (unique, 0x1000033d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000033d, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x6c6cd4 | (unique, 0x10000345, 8) = copy((unique, 0x100003fe, 8)) | (unique, 0x10000345, 8) | (unique, 0x100003fe, 8) | inferred |
| 92 | 0x6c6cd4 | (unique, 0x100003fe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003fe, 8) | (unique, 0x23700, 8) | inferred |
| 93 | 0x6c6cd8 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6c6cd8 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6c6cd8 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6c6cd8 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6c6cd8 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6c6cd8 | (unique, 0x10000305, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x4, 8)) | (unique, 0x10000305, 8) | (unique, 0x100002fd, 8), (const, 0x4, 8) | inferred |
| 99 | 0x6c6cd8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002ed, 8) | exact |
| 100 | 0x6c6cd8 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000305, 8) | exact |
| 101 | 0x6c6cdc | (unique, 0x1000030d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6c6cdc | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000030d, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6c6cdc | (unique, 0x1000031d, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6c6cdc | (unique, 0x10000325, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6c6cdc | (unique, 0x1000032d, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6c6cdc | (unique, 0x10000335, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x4, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000032d, 8), (const, 0x4, 8) | inferred |
| 107 | 0x6c6cdc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000031d, 8) | exact |
| 108 | 0x6c6cdc | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000335, 8) | exact |
| 109 | 0x6c6ce0 | (register, 0x5040, 4) = float_sub((unique, 0x10000406, 4), (unique, 0x1000040a, 4)) | (register, 0x5040, 4) | (unique, 0x10000406, 4), (unique, 0x1000040a, 4) | inferred |
| 110 | 0x6c6ce0 | (register, 0x5044, 4) = float_sub((unique, 0x1000040e, 4), (unique, 0x10000412, 4)) | (register, 0x5044, 4) | (unique, 0x1000040e, 4), (unique, 0x10000412, 4) | inferred |
| 111 | 0x6c6ce0 | (unique, 0x10000406, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000406, 4) | (register, 0x5040, 4) | inferred |
| 112 | 0x6c6ce0 | (unique, 0x1000040a, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000040a, 4) | (register, 0x5060, 4) | inferred |
| 113 | 0x6c6ce0 | (unique, 0x1000040e, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000040e, 4) | (register, 0x5044, 4) | inferred |
| 114 | 0x6c6ce0 | (unique, 0x10000412, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000412, 4) | (register, 0x5064, 4) | inferred |
| 115 | 0x6c6ce4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 116 | 0x6c6ce4 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 117 | 0x6c6ce8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 118 | 0x6c6cec | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 119 | 0x6c6cf4 | (unique, 0x5d00, 1) = float_less((const, 0x41200000, 4), (register, 0x5040, 4)) | (unique, 0x5d00, 1) | (const, 0x41200000, 4), (register, 0x5040, 4) | inferred |
| 120 | 0x6c6cf8 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 121 | 0x6c6d04 | if ((unique, 0x1000009b, 1)) goto (ram, 0x6c6d08, 1) |  | (ram, 0x6c6d08, 1), (unique, 0x1000009b, 1) | inferred |
| 122 | 0x6c6d04 | (unique, 0x1000009b, 1) = bool_or((unique, 0x5d00, 1), (register, 0x100, 1)) | (unique, 0x1000009b, 1) | (unique, 0x5d00, 1), (register, 0x100, 1) | inferred |
| 123 | 0x6c6d04 | (unique, 0x10000385, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000385, 8) | (unique, 0x24100, 8) | inferred |
| 124 | 0x6c6d04 | (unique, 0x100003b9, 4) = copy((register, 0x5040, 4)) | (unique, 0x100003b9, 4) | (register, 0x5040, 4) | inferred |
| 125 | 0x6c6d08 | (unique, 0x1000038d, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000038d, 8) | (register, 0x4008, 8) | inferred |
| 126 | 0x6c6d08 | (unique, 0x100003bd, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003bd, 4) | (register, 0x5000, 4) | inferred |
| 127 | 0x6c6d10 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 128 | 0x6c6d10 | (register, 0x4008, 8) = phi((unique, 0x10000395, 8), (unique, 0x1000039d, 8)) | (register, 0x4008, 8) | (unique, 0x10000395, 8), (unique, 0x1000039d, 8) | inferred |
| 129 | 0x6c6d10 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 130 | 0x6c6d10 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 131 | 0x6c6d10 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 132 | 0x6c6d10 | (register, 0x5000, 4) = phi((unique, 0x100003c1, 4), (unique, 0x100003c5, 4)) | (register, 0x5000, 4) | (unique, 0x100003c1, 4), (unique, 0x100003c5, 4) | inferred |
| 133 | 0x6c6d14 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100003d5, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100003d5, 1) | inferred |
| 134 | 0x6c6d14 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c6d54, 1) |  | (ram, 0x6c6d54, 1), (unique, 0x30c00, 1) | inferred |
| 135 | 0x6c6d14 | (unique, 0x1000035d, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000035d, 8) | (register, 0x4008, 8) | inferred |
| 136 | 0x6c6d14 | (unique, 0x100003a5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003a5, 4) | (register, 0x5000, 4) | inferred |
| 137 | 0x6c6d14 | (unique, 0x100003d5, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100003d5, 1) | (unique, 0x4ab00, 1) | inferred |
| 138 | 0x6c6d18 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x10000165, 8) | exact |
| 139 | 0x6c6d18 | (unique, 0x10000165, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6c6d1c | (unique, 0x1000021d, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6c6d1c | (unique, 0x24100, 8) = ptradd((unique, 0x1000021d, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000021d, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 142 | 0x6c6d20 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6c6d20 | if ((unique, 0x31600, 1)) goto (ram, 0x6c6d54, 1) |  | (ram, 0x6c6d54, 1), (unique, 0x31600, 1) | inferred |
| 144 | 0x6c6d28 | (unique, 0x24100, 8) = (unique, 0x100003de, 8) + (unique, 0x1000022d, 8) | (unique, 0x24100, 8) | (unique, 0x100003de, 8), (unique, 0x1000022d, 8) | exact |
| 145 | 0x6c6d28 | (unique, 0x1000022d, 8) = (register, 0x4050, 8) - (unique, 0x100003d6, 8) | (unique, 0x1000022d, 8) | (register, 0x4050, 8), (unique, 0x100003d6, 8) | exact |
| 146 | 0x6c6d28 | (unique, 0x100003d6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003d6, 8) | (register, 0x4000, 8) | inferred |
| 147 | 0x6c6d28 | (unique, 0x100003de, 8) = cast((register, 0x4080, 8)) | (unique, 0x100003de, 8) | (register, 0x4080, 8) | inferred |
| 148 | 0x6c6d2c | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6c6d2c | if ((unique, 0x31600, 1)) goto (ram, 0x6c6d54, 1) |  | (ram, 0x6c6d54, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x6c6d34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x6c6d34 | (unique, 0x10000235, 8) = (register, 0x4050, 8) + (const, 0x58b, 8) | (unique, 0x10000235, 8) | (register, 0x4050, 8), (const, 0x58b, 8) | exact |
| 152 | 0x6c6d34 | (unique, 0x10000245, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6c6d34 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000245, 8), (unique, 0x10000235, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000245, 8), (unique, 0x10000235, 8), (const, 0x1, 8) | inferred |
| 154 | 0x6c6d38 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000008b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008b, 1), (const, 0x0, 1) | inferred |
| 155 | 0x6c6d38 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c6d54, 1) |  | (ram, 0x6c6d54, 1), (unique, 0x30c00, 1) | inferred |
| 156 | 0x6c6d38 | (unique, 0x1000008a, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000008a, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 157 | 0x6c6d38 | (unique, 0x1000008b, 1) = int_and((unique, 0x1000008a, 1), (const, 0x1, 1)) | (unique, 0x1000008b, 1) | (unique, 0x1000008a, 1), (const, 0x1, 1) | inferred |
| 158 | 0x6c6d3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003e6, 8) | exact |
| 159 | 0x6c6d3c | (register, 0x4088, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4088, 8) | (unique, 0x48f00, 4) | inferred |
| 160 | 0x6c6d3c | (unique, 0x1000023d, 8) = (register, 0x4050, 8) + (const, 0x54c, 8) | (unique, 0x1000023d, 8) | (register, 0x4050, 8), (const, 0x54c, 8) | exact |
| 161 | 0x6c6d3c | (unique, 0x10000255, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6c6d3c | (unique, 0xc000, 8) = ptradd((unique, 0x10000255, 8), (unique, 0x1000023d, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000255, 8), (unique, 0x1000023d, 8), (const, 0x1, 8) | inferred |
| 163 | 0x6c6d3c | (unique, 0x100003e6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003e6, 8) | (unique, 0xc000, 8) | inferred |
| 164 | 0x6c6d44 | (unique, 0x1d00, 1) = int_less((const, 0x37, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x37, 4), (unique, 0x48f00, 4) | inferred |
| 165 | 0x6c6d44 | if ((unique, 0x1d00, 1)) goto (ram, 0x6c6cb0, 1) |  | (ram, 0x6c6cb0, 1), (unique, 0x1d00, 1) | inferred |
| 166 | 0x6c6d48 | (unique, 0x4f500, 8) = int_and((register, 0x4088, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4088, 8), (const, 0x3f, 8) | inferred |
| 167 | 0x6c6d48 | (register, 0x4088, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4088, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 168 | 0x6c6d4c | (register, 0x4088, 8) = int_and((register, 0x4088, 8), (const, 0xcc000000000000, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0xcc000000000000, 8) | inferred |
| 169 | 0x6c6d50 | (unique, 0x31600, 1) = int_equal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6c6d50 | if ((unique, 0x31600, 1)) goto (ram, 0x6c6cb0, 1) |  | (ram, 0x6c6cb0, 1), (unique, 0x31600, 1) | inferred |
| 171 | 0x6c6d54 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 172 | 0x6c6d54 | (register, 0x4008, 8) = phi((unique, 0x1000035d, 8), (unique, 0x1000035d, 8), (unique, 0x1000035d, 8), (unique, 0x1000035d, 8), (unique, 0x1000035d, 8), (unique, 0x10000385, 8), (unique, 0x1000038d, 8)) | (register, 0x4008, 8) | (unique, 0x1000035d, 8), (unique, 0x1000035d, 8), (unique, 0x100003... | inferred |
| 173 | 0x6c6d54 | (register, 0x5000, 4) = phi((unique, 0x100003a5, 4), (unique, 0x100003a5, 4), (unique, 0x100003a5, 4), (unique, 0x100003a5, 4), (unique, 0x100003a5, 4), (unique, 0x100003b9, 4), (unique, 0x100003bd, 4)) | (register, 0x5000, 4) | (unique, 0x100003a5, 4), (unique, 0x100003a5, 4), (unique, 0x100003... | inferred |
| 174 | 0x6c6d58 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 175 | 0x6c6d5c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x9c8, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x9c8, 8) | exact |
| 176 | 0x6c6d60 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6c6d60 | if ((unique, 0x31400, 1)) goto (ram, 0x6c6d10, 1) |  | (ram, 0x6c6d10, 1), (unique, 0x31400, 1) | inferred |
| 178 | 0x6c6d60 | (unique, 0x1000039d, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000039d, 8) | (register, 0x4008, 8) | inferred |
| 179 | 0x6c6d60 | (unique, 0x100003c5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003c5, 4) | (register, 0x5000, 4) | inferred |
| 180 | 0x6c6d64 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6c6d64 | if ((unique, 0x31600, 1)) goto (ram, 0x6c6c14, 1) |  | (ram, 0x6c6c14, 1), (unique, 0x31600, 1) | inferred |
| 182 | 0x6c6d68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x6c6d68 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6c6d68 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016d, 8), (const, 0x8e0, 8) | inferred |
| 185 | 0x6c6d6c | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 186 | 0x6c6d70 | if ((register, 0x108, 1)) goto (ram, 0x6c6c14, 1) |  | (ram, 0x6c6c14, 1), (register, 0x108, 1) | inferred |
| 187 | 0x6c6d74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x6c6d74 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6c6d74 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x8e8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017d, 8), (const, 0x8e8, 8) | inferred |
| 190 | 0x6c6d78 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 191 | 0x6c6d7c | if ((register, 0x108, 1)) goto (ram, 0x6c6c14, 1) |  | (ram, 0x6c6c14, 1), (register, 0x108, 1) | inferred |
| 192 | 0x6c6d80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x6c6d80 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6c6d80 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018d, 8), (const, 0x540, 8) | inferred |
| 195 | 0x6c6d8c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 196 | 0x6c6d8c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x11e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x11e, 4) | inferred |
| 197 | 0x6c6d8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa1, 8) | inferred |
| 198 | 0x6c6d98 | (ram, 0x321e30, 8)((unique, 0x10000416, 8), (register, 0x4008, 8)) |  | (ram, 0x321e30, 8), (unique, 0x10000416, 8), (register, 0x4008, 8) | inferred |
| 199 | 0x6c6d98 | return  |  | (const, 0x0, 8) | inferred |
| 200 | 0x6c6d98 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x12c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x12c, 4) | inferred |
| 201 | 0x6c6d98 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 202 | 0x6c6d98 | (unique, 0x10000416, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000416, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x6c6be0\n0x6c6bfc"]
    BB1["Block 1\n0x6c6c00\n0x6c6c10"]
    BB2["Block 2\n0x6c6c20\n0x6c6c40"]
    BB3["Block 3\n0x6c6c44\n0x6c6c4c"]
    BB4["Block 4\n0x6c6c50\n0x6c6c58"]
    BB5["Block 5\n0x6c6c5c\n0x6c6c68"]
    BB6["Block 6\n0x6c6c6c\n0x6c6c80"]
    BB7["Block 7\n0x6c6c84\n0x6c6cac"]
    BB8["Block 8\n0x6c6d10\n0x6c6d14"]
    BB9["Block 9\n0x6c6d18\n0x6c6d20"]
    BB10["Block 10\n0x6c6d24\n0x6c6d2c"]
    BB11["Block 11\n0x6c6d30\n0x6c6d38"]
    BB12["Block 12\n0x6c6d3c\n0x6c6d44"]
    BB13["Block 13\n0x6c6d48\n0x6c6d50"]
    BB14["Block 14\n0x6c6cb0\n0x6c6cc8"]
    BB15["Block 15\n0x6c6cc8\n0x6c6cc8"]
    BB16["Block 16\n0x6c6cc8\n0x6c6cd4"]
    BB17["Block 17\n0x6c6cd4\n0x6c6cd4"]
    BB18["Block 18\n0x6c6cd4\n0x6c6d04"]
    BB19["Block 19\n0x6c6d04\n0x6c6d08"]
    BB20["Block 20\n0x6c6d54\n0x6c6d60"]
    BB21["Block 21\n0x6c6d64\n0x6c6d64"]
    BB22["Block 22\n0x6c6d68\n0x6c6d70"]
    BB23["Block 23\n0x6c6d74\n0x6c6d7c"]
    BB24["Block 24\n0x6c6d80\n0x6c6d98"]
    BB25["Block 25\n0x6c6c14\n0x6c6c1c"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB25
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB25
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB25
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB8
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c6be0 | 0x6c6bfc | 0 | 2 |
| 1 | 0x6c6c00 | 0x6c6c10 | 1 | 2 |
| 2 | 0x6c6c20 | 0x6c6c40 | 1 | 2 |
| 3 | 0x6c6c44 | 0x6c6c4c | 1 | 2 |
| 4 | 0x6c6c50 | 0x6c6c58 | 1 | 2 |
| 5 | 0x6c6c5c | 0x6c6c68 | 2 | 2 |
| 6 | 0x6c6c6c | 0x6c6c80 | 1 | 2 |
| 7 | 0x6c6c84 | 0x6c6cac | 1 | 1 |
| 8 | 0x6c6d10 | 0x6c6d14 | 2 | 2 |
| 9 | 0x6c6d18 | 0x6c6d20 | 1 | 2 |
| 10 | 0x6c6d24 | 0x6c6d2c | 1 | 2 |
| 11 | 0x6c6d30 | 0x6c6d38 | 1 | 2 |
| 12 | 0x6c6d3c | 0x6c6d44 | 1 | 2 |
| 13 | 0x6c6d48 | 0x6c6d50 | 1 | 2 |
| 14 | 0x6c6cb0 | 0x6c6cc8 | 2 | 2 |
| 15 | 0x6c6cc8 | 0x6c6cc8 | 1 | 1 |
| 16 | 0x6c6cc8 | 0x6c6cd4 | 2 | 2 |
| 17 | 0x6c6cd4 | 0x6c6cd4 | 1 | 1 |
| 18 | 0x6c6cd4 | 0x6c6d04 | 2 | 2 |
| 19 | 0x6c6d04 | 0x6c6d08 | 1 | 1 |
| 20 | 0x6c6d54 | 0x6c6d60 | 7 | 2 |
| 21 | 0x6c6d64 | 0x6c6d64 | 1 | 2 |
| 22 | 0x6c6d68 | 0x6c6d70 | 1 | 2 |
| 23 | 0x6c6d74 | 0x6c6d7c | 1 | 2 |
| 24 | 0x6c6d80 | 0x6c6d98 | 1 | 0 |
| 25 | 0x6c6c14 | 0x6c6c1c | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x6c6be0\n0x6c6bff"]
    BB1["Block 1\n0x6c6c00\n0x6c6c13"]
    BB2["Block 2\n0x6c6c14\n0x6c6c1f"]
    BB3["Block 3\n0x6c6c20\n0x6c6c43"]
    BB4["Block 4\n0x6c6c44\n0x6c6c4f"]
    BB5["Block 5\n0x6c6c50\n0x6c6c5b"]
    BB6["Block 6\n0x6c6c5c\n0x6c6c6b"]
    BB7["Block 7\n0x6c6c6c\n0x6c6c83"]
    BB8["Block 8\n0x6c6c84\n0x6c6caf"]
    BB9["Block 9\n0x6c6cb0\n0x6c6d0f"]
    BB10["Block 10\n0x6c6d10\n0x6c6d17"]
    BB11["Block 11\n0x6c6d18\n0x6c6d23"]
    BB12["Block 12\n0x6c6d24\n0x6c6d2f"]
    BB13["Block 13\n0x6c6d30\n0x6c6d3b"]
    BB14["Block 14\n0x6c6d3c\n0x6c6d47"]
    BB15["Block 15\n0x6c6d48\n0x6c6d53"]
    BB16["Block 16\n0x6c6d54\n0x6c6d63"]
    BB17["Block 17\n0x6c6d64\n0x6c6d67"]
    BB18["Block 18\n0x6c6d68\n0x6c6d73"]
    BB19["Block 19\n0x6c6d74\n0x6c6d7f"]
    BB20["Block 20\n0x6c6d80\n0x6c6d9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB9
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB9
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB10
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB2
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB2
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c6be0 | 0x6c6bff | 8 |
| 1 | 0x6c6c00 | 0x6c6c13 | 5 |
| 2 | 0x6c6c14 | 0x6c6c1f | 3 |
| 3 | 0x6c6c20 | 0x6c6c43 | 9 |
| 4 | 0x6c6c44 | 0x6c6c4f | 3 |
| 5 | 0x6c6c50 | 0x6c6c5b | 3 |
| 6 | 0x6c6c5c | 0x6c6c6b | 4 |
| 7 | 0x6c6c6c | 0x6c6c83 | 6 |
| 8 | 0x6c6c84 | 0x6c6caf | 11 |
| 9 | 0x6c6cb0 | 0x6c6d0f | 24 |
| 10 | 0x6c6d10 | 0x6c6d17 | 2 |
| 11 | 0x6c6d18 | 0x6c6d23 | 3 |
| 12 | 0x6c6d24 | 0x6c6d2f | 3 |
| 13 | 0x6c6d30 | 0x6c6d3b | 3 |
| 14 | 0x6c6d3c | 0x6c6d47 | 3 |
| 15 | 0x6c6d48 | 0x6c6d53 | 3 |
| 16 | 0x6c6d54 | 0x6c6d63 | 4 |
| 17 | 0x6c6d64 | 0x6c6d67 | 1 |
| 18 | 0x6c6d68 | 0x6c6d73 | 3 |
| 19 | 0x6c6d74 | 0x6c6d7f | 3 |
| 20 | 0x6c6d80 | 0x6c6d9b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 18 | 19 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31d5b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x321e30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleMeleeTargeting["HandleMeleeTargeting"]
    HandleMeleeTargeting_caller["HandleMeleeTargeting"]
    HandleMeleeTargeting_caller --> HandleMeleeTargeting
    GetPad_callee["GetPad"]
    HandleMeleeTargeting -->|"call"| GetPad_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    HandleMeleeTargeting -->|"call"| FindActiveTaskByType_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    HandleMeleeTargeting -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    HandleMeleeTargeting -->|"call"| GetWeaponInfo_callee
    GetPad_callee["GetPad"]
    HandleMeleeTargeting -->|"call"| GetPad_callee
    GetBlock_callee["GetBlock"]
    HandleMeleeTargeting -->|"call"| GetBlock_callee
    SetWeaponLockOnTarget_callee["SetWeaponLockOnTarget"]
    HandleMeleeTargeting -->|"call"| SetWeaponLockOnTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleMeleeTargeting` | `CPlayerPed` | `0x3195b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x6c6bf4` | No | Yes | GetPad |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6c6c0c` | No | Yes | FindActiveTaskByType |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6c6c30` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c6c3c` | No | Yes | GetWeaponInfo |
| `GetPad` | `CPad` | `0x32fa20` | `0x6c6c60` | No | Yes | GetPad |
| `GetBlock` | `CPad` | `0x31d5b0` | `0x6c6c64` | No | Yes | GetBlock |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x6c6d98` | No | Yes | SetWeaponLockOnTarget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93db88` | — | — | DATA | No | Yes |
| `0x3195bc` | CPlayerPed::HandleMeleeTargeting | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e130` | — | — | INDIRECTION | No | Yes |
| `0x8e7c78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerPed::HandleMeleeTargeting | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
