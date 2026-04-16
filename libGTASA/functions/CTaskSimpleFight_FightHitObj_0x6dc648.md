# Function: `FightHitObj`

> **Qualified Name:** `CTaskSimpleFight::FightHitObj`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dc648` |
| **Signature** | `void FightHitObj(CTaskSimpleFight * this, CPed * pPed, CObject * pHitObj, CVector * vecHitPoint, CVector * vecDelta, int16 nColPieceType, UInt8 nColSurfaceType)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 153 |
| **Body Range** | `0x6dc648` .. `0x6dc8ab` |

## Function Metadata

**Comment:**

TaskAttack.cpp:1227
DWARF DIE: ea66a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FightHitObj(CTaskSimpleFight * this, CPed * pPed, CObject * pHitObj, CVector * vecHitPoint, CVector * vecDelta, int16 nColPieceType, UInt8 nColSurfaceType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dc648
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: void FightHitObj(CTaskSimpleFight * this, CPed * pPed, CObject * pHitObj, CVector * vecHitPoint, CVector * vecDelta, int16 nColPieceType, UInt8 nColSurfaceType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * CALLEE: ApplyForce @ 0x32c2f0 | CPhysical
 * CALLEE: ObjectDamage @ 0x32fd70 | CObject
 * CALLEE: AddAudioEvent @ 0x3244c0 | CAEPedWeaponAudioEntity
 * CALLEE: AddAudioEvent @ 0x324910 | CAEPedAudioEntity
 * CALLEE: AddPunchImpact @ 0x330eb0 | Fx_c
 * TYPE: CObject * | CObject
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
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
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: bool | bool
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CSimpleTransform * | CSimpleTransform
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
/* TaskAttack.cpp:1227
   DWARF DIE: ea66a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FightHitObj(CTaskSimpleFight * this, CPed * pPed, CObject *
   pHitObj, CVector * vecHitPoint, CVector * vecDelta, int16 nColPieceType, UInt8 nColSurfaceType)
    */

void __thiscall
CTaskSimpleFight::FightHitObj
          (CTaskSimpleFight *this,CPed *pPed,CObject *pHitObj,CVector *vecHitPoint,CVector *vecDelta
          ,int16 nColPieceType,UInt8 nColSurfaceType)

{
  CSimpleTransform *pCVar1;
  eWeaponType eVar2;
  bool bVar3;
  CFlags CVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  CVector vecForce;
  CVector vecOffset;
  RwV3d local_60;
  
                    /* Unresolved local var: float fStrikeDamage@[???]
                       Unresolved local var: CVector vecNormal@[???] */
  local_60.z = (vecDelta->super_RwV3d).z;
                    /* Begin: inline float GetStrikeDamage(CTaskSimpleFight * this, CPed * pPed)
                       Unresolved local var: float fStrikeDamage@[???] */
  local_60.x = (vecDelta->super_RwV3d).x;
  local_60.y = (vecDelta->super_RwV3d).y;
  fVar7 = (float)NEON_ucvtf((uint)*(byte *)((long)CCover::m_aPoints +
                                           (long)this->m_nComboSet * 0x88 +
                                           (long)this->m_nCurrentMove + 0xe0d));
  bVar3 = CPed::IsPlayer(pPed);
  if (bVar3) {
    if (((byte)pPed->m_pPlayerData->field_0x48 >> 1 & 1) != 0) {
      fVar7 = 50.0;
      goto LAB_006dc714;
    }
    fVar6 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_FIGHT_DAMAGE);
  }
  else {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    eVar2 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
    if (eVar2 != WEAPONTYPE_UNARMED) {
      if (eVar2 == WEAPONTYPE_BRASSKNUCKLE) {
        fVar7 = fVar7 * 1.5;
      }
      goto LAB_006dc714;
    }
    fVar6 = pPed->m_pPedStats->m_fAttackMult;
  }
  fVar7 = fVar6 * fVar7;
LAB_006dc714:
  if (((pHitObj->m_nCollisionDamageEffect < 200) &&
      ((*(byte *)&(pHitObj->super_CPhysical).m_nPhysicalFlags >> 2 & 1) == 0)) &&
     (pHitObj->m_pObjectInfo->m_fCollisionDamageMultiplier < 99.9)) {
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
    CVar4 = (pHitObj->super_CPhysical).super_CEntity.m_nFlags;
    if ((((ulong)CVar4 & 0x40004) != 0) && (pHitObj->m_pObjectInfo->m_fUprootLimit <= 0.0)) {
      (*(pHitObj->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[5])(pHitObj,0);
      CPhysical::AddToMovingList(&pHitObj->super_CPhysical);
      CVar4 = (pHitObj->super_CPhysical).super_CEntity.m_nFlags;
    }
    if (((ulong)CVar4 & 0x40004) == 0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float fShootForce@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pHitObj->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar6 = -0.5;
      if (((uint)(pHitObj->super_CPhysical).m_nPhysicalFlags & 0x80) != 0) {
        fVar6 = -0.1;
      }
      pCVar1 = &(pHitObj->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      vecForce.super_RwV3d.x = local_60.x * fVar6;
      vecForce.super_RwV3d.y = local_60.y * fVar6;
      vecForce.super_RwV3d.z = local_60.z * fVar6;
      vecOffset.super_RwV3d.x = (vecHitPoint->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x;
      vecOffset.super_RwV3d.y = (vecHitPoint->super_RwV3d).y - (pCVar1->m_translate).super_RwV3d.y;
      vecOffset.super_RwV3d.z = (vecHitPoint->super_RwV3d).z - (pCVar1->m_translate).super_RwV3d.z;
      CPhysical::ApplyForce(&pHitObj->super_CPhysical,vecForce,vecOffset,true);
    }
  }
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  CObject::ObjectDamage
            (pHitObj,fVar7 * 10.0,vecHitPoint,(CVector *)&local_60,(CEntity *)pPed,
             pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType);
                    /* Begin: lexical_block_6
                       Unresolved local var: tMeleeComboSet * currentCombo@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType == WEAPONTYPE_CHAINSAW) {
    CAEPedWeaponAudioEntity::AddAudioEvent(&pPed->m_PedWeaponAudioEntity,0x9b);
  }
  CAEPedAudioEntity::AddAudioEvent
            (&pPed->m_PedAudioEntity,
             *(tAudioEvent *)
              ((long)CCover::m_aPoints +
              (long)this->m_nComboSet * 0x88 + (long)this->m_nCurrentMove * 4 + 0xe14),0.0,1.0,
             &pHitObj->super_CPhysical,nColSurfaceType,0,0);
  Fx_c::AddPunchImpact(&g_fx,vecHitPoint,(CVector *)&local_60,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dc648` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6dc648` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6dc668` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x6dc668` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6dc668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6dc67c` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6dc67c` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x10000404, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6dc67c` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6dc67c` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x10000414, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6dc67c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 10 | `0x6dc67c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040c, 8)` | Load value from memory address |
| 11 | `0x6dc67c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041c, 8)` | Load value from memory address |
| 12 | `0x6dc690` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x6dc690` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 14 | `0x6dc690` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6dc694` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6dc694` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 17 | `0x6dc694` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6dc6a4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer multiplication |
| 19 | `0x6dc6a8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x4048, 8)` | Integer addition |
| 20 | `0x6dc6ac` | **INT_ADD** | `(unique, 0x10000444, 8)` | `(unique, 0x1000043c, 8), (unique, 0x1000011c, 8)` | Integer addition |
| 21 | `0x6dc6ac` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6dc6ac` | **INT_ADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x24100, 8), (const, 0xe0d, 8)` | Integer addition |
| 23 | `0x6dc6ac` | **CAST** | `(unique, 0x1000043c, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 24 | `0x6dc6ac` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000444, 8)` | Type cast without changing bit representation |
| 25 | `0x6dc6b0` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 26 | `0x6dc6b0` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x6dc6b4` | **CALLOTHER** | `(unique, 0x1000044c, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x6dc6b4` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| 29 | `0x6dc6b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 30 | `0x6dc6b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6dc6b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6dc6bc` | **CBRANCH** | `` | `(ram, 0x6dc6d8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6dc6c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x6dc6c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6dc6c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x6dc6c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6dc6c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000aa, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x6dc6c8` | **CBRANCH** | `` | `(ram, 0x6dc6fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6dc6c8` | **INT_RIGHT** | `(unique, 0x100000a9, 1)` | `(unique, 0x10000450, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x6dc6c8` | **INT_AND** | `(unique, 0x100000aa, 1)` | `(unique, 0x100000a9, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x6dc6c8` | **CAST** | `(unique, 0x10000450, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 42 | `0x6dc6d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x4, 4)` | Direct function call |
| 43 | `0x6dc6d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6dc6d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6dc6d4` | **BRANCH** | `` | `(ram, 0x6dc710, 1)` | Unconditional jump to target address |
| 46 | `0x6dc6d8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x6dc6d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 48 | `0x6dc6d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6dc6e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037c, 8)` | Load value from memory address |
| 50 | `0x6dc6e0` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6dc6e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000014c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6dc6e0` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6dc6e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x6dc6e4` | **CBRANCH** | `` | `(ram, 0x6dc708, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6dc6e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 56 | `0x6dc6ec` | **CBRANCH** | `` | `(ram, 0x6dc714, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6dc6f4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 58 | `0x6dc6f8` | **BRANCH** | `` | `(ram, 0x6dc714, 1)` | Unconditional jump to target address |
| 59 | `0x6dc700` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 60 | `0x6dc704` | **BRANCH** | `` | `(ram, 0x6dc714, 1)` | Unconditional jump to target address |
| 61 | `0x6dc708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x6dc708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6dc70c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x6dc70c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6dc710` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 66 | `0x6dc710` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6dc710` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6dc710` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6dc714` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x6dc714` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6dc714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6dc714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6dc714` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6dc718` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0xc8, 1)` | Unsigned integer less-than (<) |
| 75 | `0x6dc71c` | **CBRANCH** | `` | `(ram, 0x6dc7f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6dc720` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000451, 8)` | Load value from memory address |
| 77 | `0x6dc720` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6dc720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000174, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6dc720` | **CAST** | `(unique, 0x10000451, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 80 | `0x6dc724` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ac, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 81 | `0x6dc724` | **CBRANCH** | `` | `(ram, 0x6dc7f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6dc724` | **INT_RIGHT** | `(unique, 0x100000ab, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x6dc724` | **INT_AND** | `(unique, 0x100000ac, 1)` | `(unique, 0x100000ab, 1), (const, 0x1, 1)` | Bitwise AND |
| 84 | `0x6dc728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6dc72c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 86 | `0x6dc738` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x6dc738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6dc73c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42c7cccd, 4)` | Floating-point less-than |
| 89 | `0x6dc740` | **CBRANCH** | `` | `(ram, 0x6dc7f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6dc744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x6dc744` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6dc744` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6dc744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002dc, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6dc74c` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x10000459, 8), (const, 0x40004, 8)` | Bitwise AND |
| 95 | `0x6dc74c` | **CAST** | `(unique, 0x10000459, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 96 | `0x6dc750` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x6dc750` | **CBRANCH** | `` | `(ram, 0x6dc780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6dc754` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x6dc754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6dc75c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 101 | `0x6dc75c` | **CBRANCH** | `` | `(ram, 0x6dc780, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6dc760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e4, 8)` | Load value from memory address |
| 103 | `0x6dc760` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6dc760` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6dc760` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6dc760` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6dc76c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x6dc76c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6dc770` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4010, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 110 | `0x6dc770` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6dc770` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6dc778` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x10000461, 8)` | Direct function call |
| 113 | `0x6dc778` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6dc778` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6dc778` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x6dc77c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x6dc77c` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6dc77c` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6dc77c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6dc780` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000469, 8), (const, 0x40004, 8)` | Bitwise AND |
| 121 | `0x6dc780` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6dc780` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6dc780` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6dc780` | **CAST** | `(unique, 0x10000469, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 125 | `0x6dc784` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 126 | `0x6dc784` | **CBRANCH** | `` | `(ram, 0x6dc7f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x6dc788` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x6dc788` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6dc788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c4, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6dc790` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x6dc790` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6dc790` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6dc790` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6dc790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6dc794` | **COPY** | `(register, 0x5080, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 136 | `0x6dc79c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10000471, 4), (const, 0x80, 4)` | Bitwise AND |
| 137 | `0x6dc79c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 138 | `0x6dc79c` | **CAST** | `(unique, 0x10000471, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 139 | `0x6dc7a0` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6dc7a0` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6dc7a0` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6dc7a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6dc7a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6dc7a8` | **COPY** | `(register, 0x5080, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 145 | `0x6dc7a8` | **CBRANCH** | `` | `(ram, 0x6dc7ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6dc7a8` | **COPY** | `(unique, 0x10000434, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 147 | `0x6dc7a8` | **COPY** | `(unique, 0x10000438, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 148 | `0x6dc7ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x6dc7ac` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000434, 4), (unique, 0x10000438, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6dc7b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x6dc7b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000424, 8), (unique, 0x1000042c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6dc7b0` | **COPY** | `(unique, 0x10000424, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 153 | `0x6dc7b0` | **COPY** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000475, 8)` | Direct copy/assignment of a value |
| 154 | `0x6dc7b0` | **CAST** | `(unique, 0x10000475, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 155 | `0x6dc7b4` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x6dc7b4` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x6dc7bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8)` | Load value from memory address |
| 158 | `0x6dc7bc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 159 | `0x6dc7bc` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6dc7bc` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6dc7bc` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6dc7bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000204, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6dc7c0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x6dc7c0` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6dc7c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000214, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6dc7c4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bc, 8)` | Load value from memory address |
| 167 | `0x6dc7c4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 168 | `0x6dc7c4` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6dc7c4` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6dc7c4` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6dc7c4` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6dc7c4` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6dc7c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000034c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6dc7c8` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x6dc7c8` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6dc7c8` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6dc7c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6dc7cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 179 | `0x6dc7d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 180 | `0x6dc7d4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 181 | `0x6dc7d8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 182 | `0x6dc7dc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 183 | `0x6dc7e0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 184 | `0x6dc7ec` | **CALL** | `` | `(ram, 0x32c2f0, 8), (unique, 0x1000047d, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 185 | `0x6dc7ec` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 186 | `0x6dc7ec` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 187 | `0x6dc7ec` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 188 | `0x6dc7ec` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 189 | `0x6dc7ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6dc7ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6dc7ec` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x6dc7f0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 193 | `0x6dc7f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 194 | `0x6dc7f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x6dc7f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x6dc7f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6dc7f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 198 | `0x6dc804` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d4, 8)` | Load value from memory address |
| 199 | `0x6dc804` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6dc804` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000264, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x6dc804` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6dc814` | **CALL** | `` | `(ram, 0x32fd70, 8), (register, 0x4010, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 203 | `0x6dc814` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6dc814` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6dc814` | **CAST** | `(unique, 0x10000485, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 206 | `0x6dc814` | **CAST** | `(unique, 0x1000048d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 207 | `0x6dc818` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 208 | `0x6dc818` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 209 | `0x6dc818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6dc820` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003dc, 8)` | Load value from memory address |
| 211 | `0x6dc820` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6dc820` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000028c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x6dc820` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6dc824` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 215 | `0x6dc828` | **CBRANCH** | `` | `(ram, 0x6dc838, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x6dc82c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6dc834` | **CALL** | `` | `(ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x9b, 4)` | Direct function call |
| 218 | `0x6dc834` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6dc834` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6dc838` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 221 | `0x6dc838` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 222 | `0x6dc838` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6dc838` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x6dc838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6dc83c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 226 | `0x6dc83c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 227 | `0x6dc83c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6dc844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6dc848` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer multiplication |
| 230 | `0x6dc84c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 231 | `0x6dc84c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (unique, 0x8800, 8)` | Integer addition |
| 232 | `0x6dc850` | **INT_ADD** | `(unique, 0x1000049d, 8)` | `(unique, 0x10000495, 8), (unique, 0x100002bc, 8)` | Integer addition |
| 233 | `0x6dc850` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6dc850` | **INT_ADD** | `(unique, 0x100002bc, 8)` | `(unique, 0x24100, 8), (const, 0xe14, 8)` | Integer addition |
| 235 | `0x6dc850` | **CAST** | `(unique, 0x10000495, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 236 | `0x6dc850` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000049d, 8)` | Type cast without changing bit representation |
| 237 | `0x6dc854` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 238 | `0x6dc870` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (cons...` | Direct function call |
| 239 | `0x6dc870` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6dc870` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6dc870` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 242 | `0x6dc888` | **CALL** | `` | `(ram, 0x330eb0, 8), (unique, 0x100000bc, 8), (register, 0x4018, 8), (...` | Direct function call |
| 243 | `0x6dc888` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6dc888` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6dc888` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6dc888` | **CAST** | `(unique, 0x100004ad, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 247 | `0x6dc8a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pHitObj | (register, 0x4010, 8) | ? | — | 202 | 2206 | 2004 |
| pPed | (register, 0x4008, 8) | ? | — | 79 | 2203 | 2124 |
| vecDelta | (register, 0x4020, 8) | ? | — | 2082 | 2182 | 100 |
| vecHitPoint | (register, 0x4018, 8) | ? | — | 392 | 2118 | 1726 |
| nColSurfaceType | (register, 0x4030, 1) | ? | — | 475 | 475 | 0 |
| nColPieceType | (register, 0x4028, 2) | ? | — | — | — | — |
| fVar7 | (register, 0x5100, 4) | ? | — | 371 | 1854 | 1483 |
| fVar7 | (register, 0x5100, 4) | ? | — | 99 | 1854 | 1755 |
| fVar7 | (register, 0x5100, 4) | ? | — | 526 | 1854 | 1328 |
| fVar7 | (register, 0x5100, 4) | ? | — | 99 | 2193 | 2094 |
| fVar7 | (register, 0x5100, 4) | ? | — | 565 | 1854 | 1289 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 362 | 607 | 245 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 362 | 601 | 239 |
| fVar6 | (unique, 0x10000434, 4) | ? | — | 1300 | 2189 | 889 |
| fVar6 | (unique, 0x10000438, 4) | ? | — | 1300 | 2190 | 890 |
| fVar6 | (register, 0x5000, 4) | ? | — | 99 | 1022 | 923 |
| fVar6 | (register, 0x5000, 4) | ? | — | 97 | 1022 | 925 |
| fVar6 | (register, 0x5000, 4) | ? | — | 574 | 1022 | 448 |
| fVar6 | (register, 0x5080, 4) | ? | — | 329 | 1300 | 971 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 216 | 2114 | 1898 |
| this | (register, 0x4000, 8) | ? | — | 2085 | 2137 | 52 |
| CVar4 | (register, 0x4040, 8) | ? | — | 965 | 2198 | 1233 |
| CVar4 | (register, 0x4040, 8) | ? | — | 163 | 2196 | 2033 |
| CVar4 | (register, 0x4040, 8) | ? | — | 207 | 965 | 758 |
| bVar3 | (register, 0x4000, 1) | ? | — | 79 | 84 | 5 |
| eVar2 | (unique, 0x48f00, 4) | ? | — | 544 | 553 | 9 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 673 | 2123 | 1450 |
| pCVar1 | (unique, 0x10000424, 8) | ? | — | 673 | 2187 | 1514 |
| pCVar1 | (unique, 0x1000042c, 8) | ? | — | 673 | 2188 | 1515 |
| local_60 | (register, 0x4040, 8) | ? | — | 1890 | 2184 | 294 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1890 | 1903 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1891 | 1902 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1902 | 1903 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1892 | 1903 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1892 | 1893 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1893 | 1900 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1888 | 1900 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1894 | 1899 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1895 | 1899 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1895 | 1901 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1896 | 1901 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1897 | 1901 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1897 | 1898 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1898 | 1898 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pHitObj | CObject * | 1 |
| pPed | CPed * | 1 |
| vecDelta | CVector * | 1 |
| vecHitPoint | CVector * | 1 |
| nColSurfaceType | typedef UInt8 uchar | 1 |
| nColPieceType | typedef int16 sword | 1 |
| this | CTaskSimpleFight * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5100, 4) | 0x6dc714 | FLOAT_MULT@0x6dc7f8 |
| fVar6 | (register, 0x5000, 4) | 0x6dc710 | FLOAT_MULT@0x6dc710 |
| fVar6 | (register, 0x5080, 4) | 0x6dc7ac | FLOAT_MULT@0x6dc7cc, FLOAT_MULT@0x6dc7d0, FLOAT_MULT@0x6dc7d4 |
| CVar4 | (register, 0x4040, 8) | 0x6dc780 | CAST@0x6dc780 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6dc7b0 | PTRSUB@0x6dc7c4, PTRSUB@0x6dc7c4, PTRSUB@0x6dc7c8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6dc710 | MULTIEQUAL@0x6dc714 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6dc714 | INDIRECT@0x6dc770, MULTIEQUAL@0x6dc780, MULTIEQUAL@0x6dc780, MULTIEQUAL@0x6dc7f0, MULTI... |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6dc780 | SUBPIECE@0x6dc7b4, SUBPIECE@0x6dc7b4, INDIRECT@0x6dc7ec, MULTIEQUAL@0x6dc7f0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6dc7f0 | INDIRECT@0x6dc814 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6dc838 | INDIRECT@0x6dc870 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 135

## Decompiler AST

Nodes: 521 | Edges: 520

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dc648 | — |
| block_1 | BlockNode | B1 | 0x6dc6d8 | — |
| block_2 | BlockNode | B2 | 0x6dc6e8 | — |
| block_3 | BlockNode | B3 | 0x6dc6f0 | — |
| block_4 | BlockNode | B4 | 0x6dc708 | — |
| block_5 | BlockNode | B5 | 0x6dc6c0 | — |
| block_6 | BlockNode | B6 | 0x6dc6fc | — |
| block_7 | BlockNode | B7 | 0x6dc6cc | — |
| block_8 | BlockNode | B8 | 0x6dc710 | — |
| block_9 | BlockNode | B9 | 0x6dc714 | — |
| block_10 | BlockNode | B10 | 0x6dc720 | — |
| block_11 | BlockNode | B11 | 0x6dc728 | — |
| block_12 | BlockNode | B12 | 0x6dc744 | — |
| block_13 | BlockNode | B13 | 0x6dc754 | — |
| block_14 | BlockNode | B14 | 0x6dc760 | — |
| block_15 | BlockNode | B15 | 0x6dc780 | — |
| block_16 | BlockNode | B16 | 0x6dc788 | — |
| block_17 | BlockNode | B17 | 0x6dc7a8 | — |
| block_18 | BlockNode | B18 | 0x6dc7ac | — |
| block_19 | BlockNode | B19 | 0x6dc7b0 | — |
| block_20 | BlockNode | B20 | 0x6dc7b0 | — |
| block_21 | BlockNode | B21 | 0x6dc7f0 | — |
| block_22 | BlockNode | B22 | 0x6dc82c | — |
| block_23 | BlockNode | B23 | 0x6dc838 | — |
| stmt_0 | StmtNode | assignment | 0x6dc648 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dc648 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6dc668 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6dc668 | 3 |
| expr_7 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6dc668 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6dc67c | 5 |
| expr_11 | ExprNode | (unique, 0x10000404, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dc67c | 6 |
| expr_13 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x10000404, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6dc67c | 7 |
| expr_15 | ExprNode | (unique, 0x10000414, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6dc67c | 8 |
| expr_17 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x10000414, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6dc67c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | load | 0x6dc67c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000040c, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6dc67c | 11 |
| expr_23 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000041c, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6dc690 | 12 |
| expr_25 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6dc690 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6dc690 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6dc694 | 15 |
| expr_31 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6dc694 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6dc694 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6dc6a4 | 18 |
| expr_37 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x88, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6dc6a8 | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (unique, 0x51700, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6dc6ac | 20 |
| expr_41 | ExprNode | (unique, 0x10000444, 8) (unique, 0x1000043c, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6dc6ac | 21 |
| expr_43 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6dc6ac | 22 |
| expr_45 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x24100, 8), (const, 0xe0d, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6dc6ac | 23 |
| expr_47 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6dc6ac | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x10000444, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6dc6b0 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6dc6b0 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_54 | StmtNode | call | 0x6dc6b4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000044c, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6dc6b4 | 28 |
| expr_57 | ExprNode | (register, 0x5100, 4) (unique, 0x1000044c, 4) | — | — |
| stmt_58 | StmtNode | call | 0x6dc6b8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6dc6b8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x4040, 8), (const, 0x4f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6dc6b8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x48f00, 4), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6dc6bc | 32 |
| expr_65 | ExprNode | None (ram, 0x6dc6d8, 1), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6dc6c0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6dc6c0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6dc6c4 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6dc6c4 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6dc6c8 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000aa, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x6dc6c8 | 38 |
| expr_77 | ExprNode | None (ram, 0x6dc6fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6dc6c8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a9, 1) (unique, 0x10000450, 1), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6dc6c8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000aa, 1) (unique, 0x100000a9, 1), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6dc6c8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000450, 1) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | call | 0x6dc6d0 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6dc6d0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x61, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6dc6d0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x61, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6dc6d4 | 45 |
| expr_91 | ExprNode | None (ram, 0x6dc710, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6dc6d8 | 46 |
| expr_93 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6dc6d8 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6dc6d8 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6dc6e0 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000037c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6dc6e0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6dc6e0 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x6dc6e0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000037c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6dc6e4 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x6dc6e4 | 54 |
| expr_109 | ExprNode | None (ram, 0x6dc708, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6dc6e8 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6dc6ec | 56 |
| expr_113 | ExprNode | None (ram, 0x6dc714, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6dc6f4 | 57 |
| expr_115 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x6dc6f8 | 58 |
| expr_117 | ExprNode | None (ram, 0x6dc714, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6dc700 | 59 |
| expr_119 | ExprNode | (register, 0x5100, 4) (const, 0x42480000, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x6dc704 | 60 |
| expr_121 | ExprNode | None (ram, 0x6dc714, 1) | — | — |
| stmt_122 | StmtNode | load | 0x6dc708 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6dc708 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x728, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6dc70c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6dc70c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6dc710 | 65 |
| expr_131 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6dc710 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6dc710 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x6dc710 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | load | 0x6dc714 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6dc714 | 70 |
| expr_141 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_142 | StmtNode | assignment | 0x6dc714 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x6dc714 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x6dc714 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x1a8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6dc718 | 74 |
| expr_149 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (const, 0xc8, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x6dc71c | 75 |
| expr_151 | ExprNode | None (ram, 0x6dc7f0, 1), (register, 0x105, 1) | — | — |
| stmt_152 | StmtNode | load | 0x6dc720 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000451, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6dc720 | 77 |
| expr_155 | ExprNode | (unique, 0x10000174, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6dc720 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000174, 8), (const, 0x64, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6dc720 | 79 |
| expr_159 | ExprNode | (unique, 0x10000451, 8) (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6dc724 | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ac, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x6dc724 | 81 |
| expr_163 | ExprNode | None (ram, 0x6dc7f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6dc724 | 82 |
| expr_165 | ExprNode | (unique, 0x100000ab, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6dc724 | 83 |
| expr_167 | ExprNode | (unique, 0x100000ac, 1) (unique, 0x100000ab, 1), (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6dc728 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x1c4, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6dc72c | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6dc738 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6dc738 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6dc73c | 88 |
| expr_177 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42c7cccd, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x6dc740 | 89 |
| expr_179 | ExprNode | None (ram, 0x6dc7f0, 1), (register, 0x100, 1) | — | — |
| stmt_180 | StmtNode | load | 0x6dc744 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6dc744 | 91 |
| expr_183 | ExprNode | (unique, 0x10000194, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6dc744 | 92 |
| expr_185 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6dc744 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002dc, 8), (const, 0x28, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6dc74c | 94 |
| expr_189 | ExprNode | (register, 0x4050, 8) (unique, 0x10000459, 8), (const, 0x40004, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6dc74c | 95 |
| expr_191 | ExprNode | (unique, 0x10000459, 8) (register, 0x4040, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6dc750 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x6dc750 | 97 |
| expr_195 | ExprNode | None (ram, 0x6dc780, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | load | 0x6dc754 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6dc754 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6dc75c | 100 |
| expr_201 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x6dc75c | 101 |
| expr_203 | ExprNode | None (ram, 0x6dc780, 1), (unique, 0x2800, 1) | — | — |
| stmt_204 | StmtNode | load | 0x6dc760 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003e4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6dc760 | 103 |
| expr_207 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6dc760 | 104 |
| expr_209 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6dc760 | 105 |
| expr_211 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6dc760 | 106 |
| expr_213 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x1000038c, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6dc76c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6dc76c | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x6dc770 | 109 |
| expr_219 | ExprNode | None (register, 0x4040, 8), (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6dc770 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xca, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6dc770 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xca, 4) | — | — |
| stmt_224 | StmtNode | call | 0x6dc778 | 112 |
| expr_225 | ExprNode | None (ram, 0x31b310, 8), (unique, 0x10000461, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6dc778 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xcd, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6dc778 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xcd, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6dc778 | 115 |
| expr_231 | ExprNode | (unique, 0x10000461, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | load | 0x6dc77c | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6dc77c | 117 |
| expr_235 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6dc77c | 118 |
| expr_237 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6dc77c | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f4, 8), (const, 0x28, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6dc780 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (unique, 0x10000469, 8), (const, 0x40004, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6dc780 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_244 | StmtNode | assignment | 0x6dc780 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x6dc780 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x6dc780 | 124 |
| expr_249 | ExprNode | (unique, 0x10000469, 8) (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6dc784 | 125 |
| expr_251 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x6dc784 | 126 |
| expr_253 | ExprNode | None (ram, 0x6dc7f0, 1), (unique, 0x31400, 1) | — | — |
| stmt_254 | StmtNode | load | 0x6dc788 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6dc788 | 128 |
| expr_257 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6dc788 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c4, 8), (const, 0x64, 8) | — | — |
| stmt_260 | StmtNode | load | 0x6dc790 | 130 |
| expr_261 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6dc790 | 131 |
| expr_263 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6dc790 | 132 |
| expr_265 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6dc790 | 133 |
| expr_267 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6dc790 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039c, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6dc794 | 135 |
| expr_271 | ExprNode | (register, 0x5080, 4) (const, 0xbdcccccd, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6dc79c | 136 |
| expr_273 | ExprNode | (unique, 0x7e200, 4) (unique, 0x10000471, 4), (const, 0x80, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6dc79c | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6dc79c | 138 |
| expr_277 | ExprNode | (unique, 0x10000471, 4) (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6dc7a0 | 139 |
| expr_279 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6dc7a0 | 140 |
| expr_281 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6dc7a0 | 141 |
| expr_283 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6dc7a0 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ac, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6dc7a4 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6dc7a8 | 144 |
| expr_289 | ExprNode | (register, 0x5080, 4) (const, 0xbf000000, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x6dc7a8 | 145 |
| expr_291 | ExprNode | None (ram, 0x6dc7ac, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6dc7a8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000434, 4) (register, 0x5080, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6dc7a8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000438, 4) (register, 0x5080, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6dc7ac | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6dc7ac | 149 |
| expr_299 | ExprNode | (register, 0x5080, 4) (unique, 0x10000434, 4), (unique, 0x10000438, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x6dc7b0 | 150 |
| expr_301 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6dc7b0 | 151 |
| expr_303 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000424, 8), (unique, 0x1000042c, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6dc7b0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000424, 8) (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6dc7b0 | 153 |
| expr_307 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x10000475, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6dc7b0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000475, 8) (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6dc7b4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6dc7b4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | load | 0x6dc7bc | 157 |
| expr_315 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000032c, 8) | — | — |
| stmt_316 | StmtNode | load | 0x6dc7bc | 158 |
| expr_317 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6dc7bc | 159 |
| expr_319 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6dc7bc | 160 |
| expr_321 | ExprNode | (unique, 0x10000204, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6dc7bc | 161 |
| expr_323 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6dc7bc | 162 |
| expr_325 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000204, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | load | 0x6dc7c0 | 163 |
| expr_327 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6dc7c0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000214, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6dc7c0 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000214, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | load | 0x6dc7c4 | 166 |
| expr_333 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100003bc, 8) | — | — |
| stmt_334 | StmtNode | load | 0x6dc7c4 | 167 |
| expr_335 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6dc7c4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000224, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6dc7c4 | 169 |
| expr_339 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6dc7c4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000344, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6dc7c4 | 171 |
| expr_343 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6dc7c4 | 172 |
| expr_345 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6dc7c4 | 173 |
| expr_347 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000034c, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | load | 0x6dc7c8 | 174 |
| expr_349 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6dc7c8 | 175 |
| expr_351 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6dc7c8 | 176 |
| expr_353 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6dc7c8 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035c, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6dc7cc | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffa0, 4), (register, 0x5080, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6dc7d0 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffa4, 4), (register, 0x5080, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6dc7d4 | 180 |
| expr_361 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffa8, 4), (register, 0x5080, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6dc7d8 | 181 |
| expr_363 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6dc7dc | 182 |
| expr_365 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6dc7e0 | 183 |
| expr_367 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (register, 0x5240, 4) | — | — |
| stmt_368 | StmtNode | call | 0x6dc7ec | 184 |
| expr_369 | ExprNode | None (ram, 0x32c2f0, 8), (unique, 0x1000047d, 8), (VARIABLE, 0x0, 12), (VARIA... | — | — |
| stmt_370 | StmtNode | assignment | 0x6dc7ec | 185 |
| expr_371 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x20, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6dc7ec | 186 |
| expr_373 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6dc7ec | 187 |
| expr_375 | ExprNode | (VARIABLE, 0x10, 12) (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6dc7ec | 188 |
| expr_377 | ExprNode | (VARIABLE, 0x30, 8) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6dc7ec | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x16a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6dc7ec | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x16a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6dc7ec | 191 |
| expr_383 | ExprNode | (unique, 0x1000047d, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | load | 0x6dc7f0 | 192 |
| expr_385 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6dc7f0 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x6dc7f0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x6dc7f0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x6dc7f0 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6dc7f8 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x41200000, 4) | — | — |
| stmt_396 | StmtNode | load | 0x6dc804 | 198 |
| expr_397 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003d4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6dc804 | 199 |
| expr_399 | ExprNode | (unique, 0x10000264, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6dc804 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000264, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_402 | StmtNode | assignment | 0x6dc804 | 201 |
| expr_403 | ExprNode | (unique, 0x100003d4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | call | 0x6dc814 | 202 |
| expr_405 | ExprNode | None (ram, 0x32fd70, 8), (register, 0x4010, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_406 | StmtNode | assignment | 0x6dc814 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x188, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6dc814 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x188, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6dc814 | 205 |
| expr_411 | ExprNode | (unique, 0x10000485, 8) (register, 0x8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6dc814 | 206 |
| expr_413 | ExprNode | (unique, 0x1000048d, 8) (register, 0x4008, 8) | — | — |
| stmt_414 | StmtNode | load | 0x6dc818 | 207 |
| expr_415 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6dc818 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x6dc818 | 209 |
| expr_419 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_420 | StmtNode | load | 0x6dc820 | 210 |
| expr_421 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003dc, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6dc820 | 211 |
| expr_423 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6dc820 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_426 | StmtNode | assignment | 0x6dc820 | 213 |
| expr_427 | ExprNode | (unique, 0x100003dc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6dc824 | 214 |
| expr_429 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x6dc828 | 215 |
| expr_431 | ExprNode | None (ram, 0x6dc838, 1), (register, 0x108, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x6dc82c | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x470, 8) | — | — |
| stmt_434 | StmtNode | call | 0x6dc834 | 217 |
| expr_435 | ExprNode | None (ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x9b, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6dc834 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1ac, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6dc834 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1ac, 4) | — | — |
| stmt_440 | StmtNode | load | 0x6dc838 | 220 |
| expr_441 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6dc838 | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x6dc838 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x6dc838 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x6dc838 | 224 |
| expr_449 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_450 | StmtNode | load | 0x6dc83c | 225 |
| expr_451 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6dc83c | 226 |
| expr_453 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x6dc83c | 227 |
| expr_455 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6dc844 | 228 |
| expr_457 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x198, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6dc848 | 229 |
| expr_459 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x88, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6dc84c | 230 |
| expr_461 | ExprNode | (unique, 0x8800, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6dc84c | 231 |
| expr_463 | ExprNode | (unique, 0x24100, 8) (unique, 0x51700, 8), (unique, 0x8800, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x6dc850 | 232 |
| expr_465 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x10000495, 8), (unique, 0x100002bc, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6dc850 | 233 |
| expr_467 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6dc850 | 234 |
| expr_469 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x24100, 8), (const, 0xe14, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x6dc850 | 235 |
| expr_471 | ExprNode | (unique, 0x10000495, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x6dc850 | 236 |
| expr_473 | ExprNode | (register, 0x4040, 8) (unique, 0x1000049d, 8) | — | — |
| stmt_474 | StmtNode | load | 0x6dc854 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dc648 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x6dc648 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x6dc668 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x6dc668 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6dc668 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6dc67c | (unique, 0x10000404, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6dc67c | (unique, 0x1000040c, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x10000404, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6dc67c | (unique, 0x10000414, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6dc67c | (unique, 0x1000041c, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x4, 8)) | (unique, 0x1000041c, 8) | (unique, 0x10000414, 8), (const, 0x4, 8) | inferred |
| 9 | 0x6dc67c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 10 | 0x6dc67c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000040c, 8) | exact |
| 11 | 0x6dc67c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000041c, 8) | exact |
| 12 | 0x6dc690 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x6dc690 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 14 | 0x6dc690 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 15 | 0x6dc694 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6dc694 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 17 | 0x6dc694 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 18 | 0x6dc6a4 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x88, 8) | inferred |
| 19 | 0x6dc6a8 | (unique, 0x24100, 8) = (unique, 0x51700, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (unique, 0x51700, 8), (register, 0x4048, 8) | exact |
| 20 | 0x6dc6ac | (unique, 0x10000444, 8) = (unique, 0x1000043c, 8) + (unique, 0x1000011c, 8) | (unique, 0x10000444, 8) | (unique, 0x1000043c, 8), (unique, 0x1000011c, 8) | exact |
| 21 | 0x6dc6ac | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 22 | 0x6dc6ac | (unique, 0x1000011c, 8) = (unique, 0x24100, 8) + (const, 0xe0d, 8) | (unique, 0x1000011c, 8) | (unique, 0x24100, 8), (const, 0xe0d, 8) | exact |
| 23 | 0x6dc6ac | (unique, 0x1000043c, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x1000043c, 8) | (unique, 0x100000c4, 8) | inferred |
| 24 | 0x6dc6ac | (register, 0x4040, 8) = cast((unique, 0x10000444, 8)) | (register, 0x4040, 8) | (unique, 0x10000444, 8) | inferred |
| 25 | 0x6dc6b0 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 26 | 0x6dc6b0 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 27 | 0x6dc6b4 | (unique, 0x1000044c, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000044c, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x6dc6b4 | (register, 0x5100, 4) = cast((unique, 0x1000044c, 4)) | (register, 0x5100, 4) | (unique, 0x1000044c, 4) | inferred |
| 29 | 0x6dc6b8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x6dc6b8 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x4040, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4040, 8), (const, 0x4f, 4) | inferred |
| 31 | 0x6dc6b8 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x48f00, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (const, 0x4f, 4) | inferred |
| 32 | 0x6dc6bc | if ((register, 0x4000, 1)) goto (ram, 0x6dc6d8, 1) |  | (ram, 0x6dc6d8, 1), (register, 0x4000, 1) | inferred |
| 33 | 0x6dc6c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x6dc6c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 35 | 0x6dc6c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x6dc6c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 37 | 0x6dc6c8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000aa, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000aa, 1), (const, 0x0, 1) | inferred |
| 38 | 0x6dc6c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6dc6fc, 1) |  | (ram, 0x6dc6fc, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x6dc6c8 | (unique, 0x100000a9, 1) = int_right((unique, 0x10000450, 1), (const, 0x1, 4)) | (unique, 0x100000a9, 1) | (unique, 0x10000450, 1), (const, 0x1, 4) | inferred |
| 40 | 0x6dc6c8 | (unique, 0x100000aa, 1) = int_and((unique, 0x100000a9, 1), (const, 0x1, 1)) | (unique, 0x100000aa, 1) | (unique, 0x100000a9, 1), (const, 0x1, 1) | inferred |
| 41 | 0x6dc6c8 | (unique, 0x10000450, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000450, 1) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x6dc6d0 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x4, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x4, 4) | inferred |
| 43 | 0x6dc6d0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x61, 4) | inferred |
| 44 | 0x6dc6d0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x61, 4) | inferred |
| 45 | 0x6dc6d4 | branch((ram, 0x6dc710, 1)) |  | (ram, 0x6dc710, 1) | inferred |
| 46 | 0x6dc6d8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x6dc6d8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 48 | 0x6dc6d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 49 | 0x6dc6e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000037c, 8) | exact |
| 50 | 0x6dc6e0 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000014c, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 51 | 0x6dc6e0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000014c, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014c, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 52 | 0x6dc6e0 | (unique, 0x1000037c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6dc6e4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 54 | 0x6dc6e4 | if ((unique, 0x31500, 1)) goto (ram, 0x6dc708, 1) |  | (ram, 0x6dc708, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x6dc6e8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 56 | 0x6dc6ec | if ((register, 0x108, 1)) goto (ram, 0x6dc714, 1) |  | (ram, 0x6dc714, 1), (register, 0x108, 1) | inferred |
| 57 | 0x6dc6f4 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (const, 0x3fc00000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x3fc00000, 4) | inferred |
| 58 | 0x6dc6f8 | branch((ram, 0x6dc714, 1)) |  | (ram, 0x6dc714, 1) | inferred |
| 59 | 0x6dc700 | (register, 0x5100, 4) = copy((const, 0x42480000, 4)) | (register, 0x5100, 4) | (const, 0x42480000, 4) | inferred |
| 60 | 0x6dc704 | branch((ram, 0x6dc714, 1)) |  | (ram, 0x6dc714, 1) | inferred |
| 61 | 0x6dc708 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x6dc708 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x728, 8) | inferred |
| 63 | 0x6dc70c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x6dc70c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 65 | 0x6dc710 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 66 | 0x6dc710 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x6dc710 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 68 | 0x6dc710 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 69 | 0x6dc714 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x6dc714 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 71 | 0x6dc714 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 72 | 0x6dc714 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 73 | 0x6dc714 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x1a8, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x1a8, 8) | inferred |
| 74 | 0x6dc718 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0xc8, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0xc8, 1) | inferred |
| 75 | 0x6dc71c | if ((register, 0x105, 1)) goto (ram, 0x6dc7f0, 1) |  | (ram, 0x6dc7f0, 1), (register, 0x105, 1) | inferred |
| 76 | 0x6dc720 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000451, 8) | exact |
| 77 | 0x6dc720 | (unique, 0x10000174, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6dc720 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000174, 8), (const, 0x64, 8) | inferred |
| 79 | 0x6dc720 | (unique, 0x10000451, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000451, 8) | (unique, 0xbc00, 8) | inferred |
| 80 | 0x6dc724 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ac, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ac, 1), (const, 0x0, 1) | inferred |
| 81 | 0x6dc724 | if ((unique, 0x30c00, 1)) goto (ram, 0x6dc7f0, 1) |  | (ram, 0x6dc7f0, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x6dc724 | (unique, 0x100000ab, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000ab, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 83 | 0x6dc724 | (unique, 0x100000ac, 1) = int_and((unique, 0x100000ab, 1), (const, 0x1, 1)) | (unique, 0x100000ac, 1) | (unique, 0x100000ab, 1), (const, 0x1, 1) | inferred |
| 84 | 0x6dc728 | (unique, 0x23700, 8) = ptrsub((register, 0x4010, 8), (const, 0x1c4, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x1c4, 8) | inferred |
| 85 | 0x6dc72c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 86 | 0x6dc738 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x6dc738 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 88 | 0x6dc73c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42c7cccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42c7cccd, 4) | inferred |
| 89 | 0x6dc740 | if ((register, 0x100, 1)) goto (ram, 0x6dc7f0, 1) |  | (ram, 0x6dc7f0, 1), (register, 0x100, 1) | inferred |
| 90 | 0x6dc744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x6dc744 | (unique, 0x10000194, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6dc744 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6dc744 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002dc, 8), (const, 0x28, 8) | inferred |
| 94 | 0x6dc74c | (register, 0x4050, 8) = int_and((unique, 0x10000459, 8), (const, 0x40004, 8)) | (register, 0x4050, 8) | (unique, 0x10000459, 8), (const, 0x40004, 8) | inferred |
| 95 | 0x6dc74c | (unique, 0x10000459, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000459, 8) | (register, 0x4040, 8) | inferred |
| 96 | 0x6dc750 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6dc750 | if ((unique, 0x31600, 1)) goto (ram, 0x6dc780, 1) |  | (ram, 0x6dc780, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x6dc754 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x6dc754 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 100 | 0x6dc75c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 101 | 0x6dc75c | if ((unique, 0x2800, 1)) goto (ram, 0x6dc780, 1) |  | (ram, 0x6dc780, 1), (unique, 0x2800, 1) | inferred |
| 102 | 0x6dc760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003e4, 8) | exact |
| 103 | 0x6dc760 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6dc760 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6dc760 | (unique, 0x1000038c, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6dc760 | (unique, 0x100003e4, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6dc76c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x6dc76c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 109 | 0x6dc770 | (register, 0x4040, 8)((register, 0x4010, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6dc770 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xca, 4) | inferred |
| 111 | 0x6dc770 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xca, 4) | inferred |
| 112 | 0x6dc778 | (ram, 0x31b310, 8)((unique, 0x10000461, 8)) |  | (ram, 0x31b310, 8), (unique, 0x10000461, 8) | inferred |
| 113 | 0x6dc778 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xcd, 4) | inferred |
| 114 | 0x6dc778 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xcd, 4) | inferred |
| 115 | 0x6dc778 | (unique, 0x10000461, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000461, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 116 | 0x6dc77c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x6dc77c | (unique, 0x100001b4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6dc77c | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6dc77c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f4, 8), (const, 0x28, 8) | inferred |
| 120 | 0x6dc780 | (register, 0x4040, 8) = int_and((unique, 0x10000469, 8), (const, 0x40004, 8)) | (register, 0x4040, 8) | (unique, 0x10000469, 8), (const, 0x40004, 8) | inferred |
| 121 | 0x6dc780 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 122 | 0x6dc780 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 123 | 0x6dc780 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 124 | 0x6dc780 | (unique, 0x10000469, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000469, 8) | (register, 0x4040, 8) | inferred |
| 125 | 0x6dc784 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6dc784 | if ((unique, 0x31400, 1)) goto (ram, 0x6dc7f0, 1) |  | (ram, 0x6dc7f0, 1), (unique, 0x31400, 1) | inferred |
| 127 | 0x6dc788 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x6dc788 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6dc788 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c4, 8), (const, 0x64, 8) | inferred |
| 130 | 0x6dc790 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x6dc790 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6dc790 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6dc790 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6dc790 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039c, 8), (const, 0x18, 8) | inferred |
| 135 | 0x6dc794 | (register, 0x5080, 4) = copy((const, 0xbdcccccd, 4)) | (register, 0x5080, 4) | (const, 0xbdcccccd, 4) | inferred |
| 136 | 0x6dc79c | (unique, 0x7e200, 4) = int_and((unique, 0x10000471, 4), (const, 0x80, 4)) | (unique, 0x7e200, 4) | (unique, 0x10000471, 4), (const, 0x80, 4) | inferred |
| 137 | 0x6dc79c | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 138 | 0x6dc79c | (unique, 0x10000471, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000471, 4) | (unique, 0x48f00, 4) | inferred |
| 139 | 0x6dc7a0 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6dc7a0 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6dc7a0 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6dc7a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ac, 8), (const, 0x8, 8) | inferred |
| 143 | 0x6dc7a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 144 | 0x6dc7a8 | (register, 0x5080, 4) = copy((const, 0xbf000000, 4)) | (register, 0x5080, 4) | (const, 0xbf000000, 4) | inferred |
| 145 | 0x6dc7a8 | if ((register, 0x108, 1)) goto (ram, 0x6dc7ac, 1) |  | (ram, 0x6dc7ac, 1), (register, 0x108, 1) | inferred |
| 146 | 0x6dc7a8 | (unique, 0x10000434, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000434, 4) | (register, 0x5080, 4) | inferred |
| 147 | 0x6dc7a8 | (unique, 0x10000438, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000438, 4) | (register, 0x5080, 4) | inferred |
| 148 | 0x6dc7ac | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6dc7ac | (register, 0x5080, 4) = phi((unique, 0x10000434, 4), (unique, 0x10000438, 4)) | (register, 0x5080, 4) | (unique, 0x10000434, 4), (unique, 0x10000438, 4) | inferred |
| 150 | 0x6dc7b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 151 | 0x6dc7b0 | (unique, 0x3b500, 8) = phi((unique, 0x10000424, 8), (unique, 0x1000042c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000424, 8), (unique, 0x1000042c, 8) | inferred |
| 152 | 0x6dc7b0 | (unique, 0x10000424, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000424, 8) | (unique, 0x23700, 8) | inferred |
| 153 | 0x6dc7b0 | (unique, 0x1000042c, 8) = copy((unique, 0x10000475, 8)) | (unique, 0x1000042c, 8) | (unique, 0x10000475, 8) | inferred |
| 154 | 0x6dc7b0 | (unique, 0x10000475, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000475, 8) | (unique, 0x23700, 8) | inferred |
| 155 | 0x6dc7b4 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6dc7b4 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | inferred |
| 157 | 0x6dc7bc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000032c, 8) | exact |
| 158 | 0x6dc7bc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 159 | 0x6dc7bc | (unique, 0x100001fc, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6dc7bc | (unique, 0x10000204, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6dc7bc | (unique, 0x1000032c, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6dc7bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000204, 8), (const, 0x4, 8) | inferred |
| 163 | 0x6dc7c0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x6dc7c0 | (unique, 0x10000214, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6dc7c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000214, 8), (const, 0x8, 8) | inferred |
| 166 | 0x6dc7c4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100003bc, 8) | exact |
| 167 | 0x6dc7c4 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 168 | 0x6dc7c4 | (unique, 0x10000224, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6dc7c4 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6dc7c4 | (unique, 0x10000344, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6dc7c4 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6dc7c4 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6dc7c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000034c, 8), (const, 0x4, 8) | inferred |
| 174 | 0x6dc7c8 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x6dc7c8 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6dc7c8 | (unique, 0x1000035c, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6dc7c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035c, 8), (const, 0x8, 8) | inferred |
| 178 | 0x6dc7cc | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffffa0, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa0, 4), (register, 0x5080, 4) | inferred |
| 179 | 0x6dc7d0 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffffa4, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffa4, 4), (register, 0x5080, 4) | inferred |
| 180 | 0x6dc7d4 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffffa8, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x5080, 4) | inferred |
| 181 | 0x6dc7d8 | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 182 | 0x6dc7dc | (register, 0x5080, 4) = float_sub((register, 0x50c0, 4), (register, 0x5220, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 183 | 0x6dc7e0 | (register, 0x50a0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5240, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (register, 0x5240, 4) | inferred |
| 184 | 0x6dc7ec | (ram, 0x32c2f0, 8)((unique, 0x1000047d, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (const, 0x1, 1)) |  | (ram, 0x32c2f0, 8), (unique, 0x1000047d, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 185 | 0x6dc7ec | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 186 | 0x6dc7ec | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x6dc7ec | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 188 | 0x6dc7ec | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 189 | 0x6dc7ec | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x16a, 4) | inferred |
| 190 | 0x6dc7ec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x16a, 4) | inferred |
| 191 | 0x6dc7ec | (unique, 0x1000047d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x1000047d, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 192 | 0x6dc7f0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 193 | 0x6dc7f0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 194 | 0x6dc7f0 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 195 | 0x6dc7f0 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 196 | 0x6dc7f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 197 | 0x6dc7f8 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x41200000, 4) | inferred |
| 198 | 0x6dc804 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003d4, 8) | exact |
| 199 | 0x6dc804 | (unique, 0x10000264, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000264, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 200 | 0x6dc804 | (unique, 0xc000, 8) = ptradd((unique, 0x10000264, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000264, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 201 | 0x6dc804 | (unique, 0x100003d4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6dc814 | (ram, 0x32fd70, 8)((register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 8), (unique, 0x10000485, 8), (unique, 0x1000048d, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32fd70, 8), (register, 0x4010, 8), (register, 0x5000, 4), (... | inferred |
| 203 | 0x6dc814 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x188, 4) | inferred |
| 204 | 0x6dc814 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x188, 4) | inferred |
| 205 | 0x6dc814 | (unique, 0x10000485, 8) = cast((register, 0x8, 8)) | (unique, 0x10000485, 8) | (register, 0x8, 8) | inferred |
| 206 | 0x6dc814 | (unique, 0x1000048d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000048d, 8) | (register, 0x4008, 8) | inferred |
| 207 | 0x6dc818 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 208 | 0x6dc818 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 209 | 0x6dc818 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 210 | 0x6dc820 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003dc, 8) | exact |
| 211 | 0x6dc820 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000028c, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 212 | 0x6dc820 | (unique, 0xc000, 8) = ptradd((unique, 0x1000028c, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028c, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 213 | 0x6dc820 | (unique, 0x100003dc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6dc824 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 215 | 0x6dc828 | if ((register, 0x108, 1)) goto (ram, 0x6dc838, 1) |  | (ram, 0x6dc838, 1), (register, 0x108, 1) | inferred |
| 216 | 0x6dc82c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x470, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x470, 8) | inferred |
| 217 | 0x6dc834 | (ram, 0x3244c0, 8)((unique, 0x23700, 8), (const, 0x9b, 4)) |  | (ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x9b, 4) | inferred |
| 218 | 0x6dc834 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1ac, 4) | inferred |
| 219 | 0x6dc834 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1ac, 4) | inferred |
| 220 | 0x6dc838 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 221 | 0x6dc838 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 222 | 0x6dc838 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 223 | 0x6dc838 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 224 | 0x6dc838 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 225 | 0x6dc83c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 226 | 0x6dc83c | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 227 | 0x6dc83c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 228 | 0x6dc844 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 229 | 0x6dc848 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x88, 8) | inferred |
| 230 | 0x6dc84c | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 231 | 0x6dc84c | (unique, 0x24100, 8) = (unique, 0x51700, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (unique, 0x51700, 8), (unique, 0x8800, 8) | exact |
| 232 | 0x6dc850 | (unique, 0x1000049d, 8) = (unique, 0x10000495, 8) + (unique, 0x100002bc, 8) | (unique, 0x1000049d, 8) | (unique, 0x10000495, 8), (unique, 0x100002bc, 8) | exact |
| 233 | 0x6dc850 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 234 | 0x6dc850 | (unique, 0x100002bc, 8) = (unique, 0x24100, 8) + (const, 0xe14, 8) | (unique, 0x100002bc, 8) | (unique, 0x24100, 8), (const, 0xe14, 8) | exact |
| 235 | 0x6dc850 | (unique, 0x10000495, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x10000495, 8) | (unique, 0x100000d4, 8) | inferred |
| 236 | 0x6dc850 | (register, 0x4040, 8) = cast((unique, 0x1000049d, 8)) | (register, 0x4040, 8) | (unique, 0x1000049d, 8) | inferred |
| 237 | 0x6dc854 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 238 | 0x6dc870 | (ram, 0x324910, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (unique, 0x100004a5, 8), (register, 0x4030, 1), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x324910, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (co... | inferred |
| 239 | 0x6dc870 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1db, 4) | inferred |
| 240 | 0x6dc870 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1db, 4) | inferred |
| 241 | 0x6dc870 | (unique, 0x100004a5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100004a5, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 242 | 0x6dc888 | (ram, 0x330eb0, 8)((unique, 0x100000bc, 8), (register, 0x4018, 8), (unique, 0x100004ad, 8), (const, 0x4, 4)) |  | (ram, 0x330eb0, 8), (unique, 0x100000bc, 8), (register, 0x4018, 8),... | inferred |
| 243 | 0x6dc888 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1e3, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1e3, 4) | inferred |
| 244 | 0x6dc888 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1e3, 4) | inferred |
| 245 | 0x6dc888 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 246 | 0x6dc888 | (unique, 0x100004ad, 8) = cast((register, 0x8, 8)) | (unique, 0x100004ad, 8) | (register, 0x8, 8) | inferred |
| 247 | 0x6dc8a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x6dc648\n0x6dc6bc"]
    BB1["Block 1\n0x6dc6d8\n0x6dc6e4"]
    BB2["Block 2\n0x6dc6e8\n0x6dc6ec"]
    BB3["Block 3\n0x6dc6f0\n0x6dc6f8"]
    BB4["Block 4\n0x6dc708\n0x6dc70c"]
    BB5["Block 5\n0x6dc6c0\n0x6dc6c8"]
    BB6["Block 6\n0x6dc6fc\n0x6dc704"]
    BB7["Block 7\n0x6dc6cc\n0x6dc6d4"]
    BB8["Block 8\n0x6dc710\n0x6dc710"]
    BB9["Block 9\n0x6dc714\n0x6dc71c"]
    BB10["Block 10\n0x6dc720\n0x6dc724"]
    BB11["Block 11\n0x6dc728\n0x6dc740"]
    BB12["Block 12\n0x6dc744\n0x6dc750"]
    BB13["Block 13\n0x6dc754\n0x6dc75c"]
    BB14["Block 14\n0x6dc760\n0x6dc77c"]
    BB15["Block 15\n0x6dc780\n0x6dc784"]
    BB16["Block 16\n0x6dc788\n0x6dc7a8"]
    BB17["Block 17\n0x6dc7a8\n0x6dc7a8"]
    BB18["Block 18\n0x6dc7ac\n0x6dc7b0"]
    BB19["Block 19\n0x6dc7b0\n0x6dc7b0"]
    BB20["Block 20\n0x6dc7b0\n0x6dc7ec"]
    BB21["Block 21\n0x6dc7f0\n0x6dc828"]
    BB22["Block 22\n0x6dc82c\n0x6dc834"]
    BB23["Block 23\n0x6dc838\n0x6dc8a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dc648 | 0x6dc6bc | 0 | 2 |
| 1 | 0x6dc6d8 | 0x6dc6e4 | 1 | 2 |
| 2 | 0x6dc6e8 | 0x6dc6ec | 1 | 2 |
| 3 | 0x6dc6f0 | 0x6dc6f8 | 1 | 1 |
| 4 | 0x6dc708 | 0x6dc70c | 1 | 1 |
| 5 | 0x6dc6c0 | 0x6dc6c8 | 1 | 2 |
| 6 | 0x6dc6fc | 0x6dc704 | 1 | 1 |
| 7 | 0x6dc6cc | 0x6dc6d4 | 1 | 1 |
| 8 | 0x6dc710 | 0x6dc710 | 2 | 1 |
| 9 | 0x6dc714 | 0x6dc71c | 4 | 2 |
| 10 | 0x6dc720 | 0x6dc724 | 1 | 2 |
| 11 | 0x6dc728 | 0x6dc740 | 1 | 2 |
| 12 | 0x6dc744 | 0x6dc750 | 1 | 2 |
| 13 | 0x6dc754 | 0x6dc75c | 1 | 2 |
| 14 | 0x6dc760 | 0x6dc77c | 1 | 1 |
| 15 | 0x6dc780 | 0x6dc784 | 3 | 2 |
| 16 | 0x6dc788 | 0x6dc7a8 | 1 | 2 |
| 17 | 0x6dc7a8 | 0x6dc7a8 | 1 | 1 |
| 18 | 0x6dc7ac | 0x6dc7b0 | 2 | 2 |
| 19 | 0x6dc7b0 | 0x6dc7b0 | 1 | 1 |
| 20 | 0x6dc7b0 | 0x6dc7ec | 2 | 1 |
| 21 | 0x6dc7f0 | 0x6dc828 | 5 | 2 |
| 22 | 0x6dc82c | 0x6dc834 | 1 | 1 |
| 23 | 0x6dc838 | 0x6dc8a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6dc648\n0x6dc6bf"]
    BB1["Block 1\n0x6dc6c0\n0x6dc6cb"]
    BB2["Block 2\n0x6dc6cc\n0x6dc6d7"]
    BB3["Block 3\n0x6dc6d8\n0x6dc6e7"]
    BB4["Block 4\n0x6dc6e8\n0x6dc6ef"]
    BB5["Block 5\n0x6dc6f0\n0x6dc6fb"]
    BB6["Block 6\n0x6dc6fc\n0x6dc707"]
    BB7["Block 7\n0x6dc708\n0x6dc70f"]
    BB8["Block 8\n0x6dc710\n0x6dc713"]
    BB9["Block 9\n0x6dc714\n0x6dc71f"]
    BB10["Block 10\n0x6dc720\n0x6dc727"]
    BB11["Block 11\n0x6dc728\n0x6dc743"]
    BB12["Block 12\n0x6dc744\n0x6dc753"]
    BB13["Block 13\n0x6dc754\n0x6dc75f"]
    BB14["Block 14\n0x6dc760\n0x6dc77f"]
    BB15["Block 15\n0x6dc780\n0x6dc787"]
    BB16["Block 16\n0x6dc788\n0x6dc7ef"]
    BB17["Block 17\n0x6dc7f0\n0x6dc82b"]
    BB18["Block 18\n0x6dc82c\n0x6dc837"]
    BB19["Block 19\n0x6dc838\n0x6dc8ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dc648 | 0x6dc6bf | 30 |
| 1 | 0x6dc6c0 | 0x6dc6cb | 3 |
| 2 | 0x6dc6cc | 0x6dc6d7 | 3 |
| 3 | 0x6dc6d8 | 0x6dc6e7 | 4 |
| 4 | 0x6dc6e8 | 0x6dc6ef | 2 |
| 5 | 0x6dc6f0 | 0x6dc6fb | 3 |
| 6 | 0x6dc6fc | 0x6dc707 | 3 |
| 7 | 0x6dc708 | 0x6dc70f | 2 |
| 8 | 0x6dc710 | 0x6dc713 | 1 |
| 9 | 0x6dc714 | 0x6dc71f | 3 |
| 10 | 0x6dc720 | 0x6dc727 | 2 |
| 11 | 0x6dc728 | 0x6dc743 | 7 |
| 12 | 0x6dc744 | 0x6dc753 | 4 |
| 13 | 0x6dc754 | 0x6dc75f | 3 |
| 14 | 0x6dc760 | 0x6dc77f | 8 |
| 15 | 0x6dc780 | 0x6dc787 | 2 |
| 16 | 0x6dc788 | 0x6dc7ef | 26 |
| 17 | 0x6dc7f0 | 0x6dc82b | 15 |
| 18 | 0x6dc82c | 0x6dc837 | 3 |
| 19 | 0x6dc838 | 0x6dc8ab | 29 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 21 | 22 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pHitObj | CObject * |
| parameter | pPed | CPed * |
| parameter | vecDelta | CVector * |
| parameter | vecHitPoint | CVector * |
| parameter | nColSurfaceType | typedef UInt8 uchar |
| parameter | nColPieceType | typedef int16 sword |
| parameter | this | CTaskSimpleFight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31a890, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| call_arg | callee: (ram, 0x32c2f0, 8) |
| call_arg | callee: (ram, 0x32fd70, 8) |
| call_arg | callee: (ram, 0x3244c0, 8) |
| call_arg | callee: (ram, 0x324910, 8) |
| call_arg | callee: (ram, 0x330eb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FightHitObj["FightHitObj"]
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> FightHitObj
    None_callee[""]
    FightHitObj -->|"call"| None_callee
    IsPlayer_callee["IsPlayer"]
    FightHitObj -->|"call"| IsPlayer_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    FightHitObj -->|"call"| GetFatAndMuscleModifier_callee
    None_callee[""]
    FightHitObj --->|"indirect"| None_callee
    AddToMovingList_callee["AddToMovingList"]
    FightHitObj -->|"call"| AddToMovingList_callee
    ApplyForce_callee["ApplyForce"]
    FightHitObj -->|"call"| ApplyForce_callee
    ObjectDamage_callee["ObjectDamage"]
    FightHitObj -->|"call"| ObjectDamage_callee
    AddAudioEvent_callee["AddAudioEvent"]
    FightHitObj -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    FightHitObj -->|"call"| AddAudioEvent_callee
    AddPunchImpact_callee["AddPunchImpact"]
    FightHitObj -->|"call"| AddPunchImpact_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6dc6b4` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6dc6b8` | No | Yes | IsPlayer |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x6dc6d0` | No | Yes | GetFatAndMuscleModifier |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6dc770` | Yes | No |  |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x6dc778` | No | Yes | AddToMovingList |
| `ApplyForce` | `CPhysical` | `0x32c2f0` | `0x6dc7ec` | No | Yes | ApplyForce |
| `ObjectDamage` | `CObject` | `0x32fd70` | `0x6dc814` | No | Yes | ObjectDamage |
| `AddAudioEvent` | `CAEPedWeaponAudioEntity` | `0x3244c0` | `0x6dc834` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x6dc870` | No | Yes | AddAudioEvent |
| `AddPunchImpact` | `Fx_c` | `0x330eb0` | `0x6dc888` | No | Yes | AddPunchImpact |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ecb8` | — | — | INDIRECTION | No | Yes |
| `0x8eac38` | — | — | DATA | No | Yes |
| `0x6db4a8` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
