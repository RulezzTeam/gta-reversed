# Function: `ComputeDeathAnim`

> **Qualified Name:** `CEventDamage::ComputeDeathAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x545504` |
| **Signature** | `void ComputeDeathAnim(CEventDamage * this, CPed * pPed, bool bAtGenerateEventStage)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 304 |
| **Body Range** | `0x545504` .. `0x5459c3` |

## Function Metadata

**Comment:**

Events.cpp:2808
DWARF DIE: 7b402f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeDeathAnim(CEventDamage * this, CPed * pPed, bool bAtGenerateEventStage)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x545504
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: void ComputeDeathAnim(CEventDamage * this, CPed * pPed, bool bAtGenerateEventStage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetTaskFighting @ 0x31bd20 | CPedIntelligence
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31ff70 | (global)
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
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
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: _func_int * * | _func_int
 * TYPE: AnimationId | AnimationId
 * TYPE: CEntity * | CEntity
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
 * TYPE: CEventDamage * | CEventDamage
 * TYPE: long | long
 * TYPE: CPedFlags * | CPedFlags
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:2808
   DWARF DIE: 7b402f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeDeathAnim(CEventDamage * this, CPed * pPed, bool
   bAtGenerateEventStage) */

void __thiscall
CEventDamage::ComputeDeathAnim(CEventDamage *this,CPed *pPed,bool bAtGenerateEventStage)

{
  CPedFlags *pCVar1;
  long lVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  CTask *pCVar9;
  CTaskSimpleFight *pCVar10;
  CAnimBlendAssociation *pCVar11;
  AnimationId AVar12;
  CEntity *pCVar13;
  CMatrix *pCVar14;
  _func_int **pp_Var15;
  CMatrix *pCVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  CVector vecForce;
  RwV3d local_50;
  
                    /* Unresolved local var: float fKnockDownForce@[???]
                       Unresolved local var: CTaskSimpleFight * pTaskFight@[???]
                       Unresolved local var: CVector vecHeadPos@[???] */
  this->m_nAnimGroup = ANIM_STD_PED;
  this->m_nAnimId = ANIM_STD_KO_FRONT;
  this->m_fAnimBlendSpeed = 4.0;
  this->m_fAnimPlaySpeed = 1.0;
  if (((pPed->m_nPedFlags).field_0x1 & 1) != 0) {
LAB_00545590:
    AVar12 = ANIM_STD_NUM;
    goto LAB_00545594;
  }
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
  if ((bAtGenerateEventStage) &&
     (pCVar9 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager),
     pCVar9 != (CTask *)0x0)) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    pCVar9 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
    uVar7 = (*pCVar9->_vptr_CTask[7])(pCVar9,pPed,1,this);
    if ((uVar7 & 1) == 0) goto LAB_00545590;
  }
  if ((this->m_eWeaponUsed == WEAPONTYPE_DROWNING) ||
     ((pCVar1 = &pPed->m_nPedFlags, ((pPed->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) != 0 &&
      ((undefined1  [16])((undefined1  [16])*pCVar1 & (undefined1  [16])0x1) ==
       (undefined1  [16])0x0)))) {
    AVar12 = ANIM_STD_DROWN;
    goto LAB_00545594;
  }
  pCVar13 = this->m_pInflictor;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if ((pCVar13 == (CEntity *)0x0) || (((byte)pCVar13->m_info & 7) != 3)) {
    pCVar10 = (CTaskSimpleFight *)0x0;
  }
  else {
    pCVar10 = CPedIntelligence::GetTaskFighting(*(CPedIntelligence **)&pCVar13[0xd].numLodChildren);
  }
  local_50.x = 0.0;
  local_50.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_50.z = 0.0;
  CPed::GetBonePosition(pPed,&local_50,5,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar14 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar4 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar3 = pCVar4;
  if (pCVar14 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar14->tx;
  }
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
  if ((local_50.z < (pCVar3->m_translate).super_RwV3d.z + -0.2) &&
     (pCVar9 = CTaskManager::GetSimplestActiveTask(&pPed->m_pPedIntelligence->m_taskManager),
     pCVar9 != (CTask *)0x0)) {
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    pCVar9 = CTaskManager::GetSimplestActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
    iVar8 = (*pCVar9->_vptr_CTask[5])();
    if (iVar8 != 0xcf) {
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
      pCVar9 = CTaskManager::GetSimplestActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
      iVar8 = (*pCVar9->_vptr_CTask[5])();
      if (iVar8 != 0xcd) goto LAB_005456bc;
    }
    this->field_0x2d = this->field_0x2d | 2;
    pCVar11 = RpAnimBlendClumpGetFirstAssociation
                        ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x800);
    AVar12 = ANIM_STD_HIT_FLOOR_FRONT;
    if (pCVar11 == (CAnimBlendAssociation *)0x0) {
      AVar12 = ANIM_STD_HIT_FLOOR;
    }
LAB_00545594:
    this->m_nAnimId = AVar12;
    return;
  }
LAB_005456bc:
  bVar5 = this->m_iPedHitDir;
  uVar7 = (uint)bVar5;
  if ((pCVar10 != (CTaskSimpleFight *)0x0) && (uVar7 == 0)) {
    cVar6 = pCVar10->m_nComboSet;
                    /* Begin: inline bool GetHitFallFlagSet(CTaskSimpleFight * this) */
    lVar2 = 0;
    if (3 < cVar6) {
      lVar2 = (long)(int)cVar6 + -4;
    }
    if (((pCVar10->m_nCurrentMove < '\x03') && ('\x03' < cVar6)) &&
       ((0x10 << (ulong)((int)pCVar10->m_nCurrentMove & 0x1f) &
        (uint)CTaskSimpleFight::m_aComboData[lVar2].nFlags) != 0)) {
                    /* Begin: inline AssocGroupId GetAnimGroup(CTaskSimpleFight * this) */
      this->m_nAnimGroup = CTaskSimpleFight::m_aComboData[lVar2].nAnimGroup;
      this->m_nAnimId = (int)pCVar10->m_nCurrentMove + ANIM_MELEE_HIT_1;
      this->m_fAnimBlendSpeed = 16.0;
      fVar21 = 1.0;
      goto switchD_00545764_caseD_13;
    }
  }
  fVar20 = 0.0;
  fVar19 = 0.0;
  fVar18 = 1.0;
  fVar17 = 0.0;
  fVar21 = fVar19;
  switch(this->m_eWeaponUsed) {
  case WEAPONTYPE_UNARMED:
  case WEAPONTYPE_BRASSKNUCKLE:
  case WEAPONTYPE_NIGHTSTICK:
  case WEAPONTYPE_CHAINSAW:
  case WEAPONTYPE_PARACHUTE:
    fVar20 = 0.5;
  case WEAPONTYPE_KNIFE:
  case WEAPONTYPE_DILDO2:
  case WEAPONTYPE_VIBE1:
  case WEAPONTYPE_VIBE2:
  case WEAPONTYPE_FLOWERS:
  case WEAPONTYPE_CANE:
    cVar6 = (this->m_pedDamageResponse).m_bInstantKill;
    fVar21 = fVar20;
joined_r0x00545770:
    if (cVar6 != '\0') {
      fVar21 = 0.0;
      AVar12 = ANIM_STD_KO_SHOT_FACE;
      goto switchD_00545790_caseD_1;
    }
    AVar12 = ANIM_STD_HIGHIMPACT_LEFT;
    switch(bVar5) {
    case 0:
      AVar12 = ANIM_STD_HIGHIMPACT_FRONT;
      break;
    case 1:
      break;
    case 2:
      AVar12 = ANIM_STD_HIGHIMPACT_BACK;
      break;
    case 3:
      AVar12 = ANIM_STD_HIGHIMPACT_RIGHT;
      break;
    default:
      goto switchD_00545790_default;
    }
switchD_00545790_caseD_1:
    this->m_nAnimId = AVar12;
switchD_00545790_default:
    pCVar13 = this->m_pInflictor;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((pCVar13 != (CEntity *)0x0) && (((byte)pCVar13->m_info & 7) == 3)) &&
       (pp_Var15 = pCVar13[0xe].super_CPlaceable._vptr_CPlaceable, pp_Var15 != (_func_int **)0x0)) {
      if ((*(byte *)(pp_Var15 + 9) >> 1 & 1) == 0) {
        fVar17 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_FIGHT_DAMAGE);
        fVar21 = fVar21 * fVar17;
      }
      else {
        fVar21 = fVar21 * 5.0;
      }
    }
    goto switchD_00545764_caseD_13;
  case WEAPONTYPE_GOLFCLUB:
  case WEAPONTYPE_BASEBALLBAT:
  case WEAPONTYPE_SHOVEL:
  case WEAPONTYPE_POOL_CUE:
  case WEAPONTYPE_KATANA:
  case WEAPONTYPE_DILDO1:
    cVar6 = (this->m_pedDamageResponse).m_bInstantKill;
    fVar21 = 1.5;
    goto joined_r0x00545770;
  case WEAPONTYPE_GRENADE:
  case WEAPONTYPE_ROCKETLAUNCHER:
  case WEAPONTYPE_ROCKETLAUNCHER_HS:
  case WEAPONTYPE_REMOTE_SATCHEL_CHARGE:
  case WEAPONTYPE_EXPLOSION:
    if (3 < uVar7) goto switchD_00545764_caseD_13;
    AVar12 = uVar7 + ANIM_STD_HIGHIMPACT_FRONT;
    break;
  case WEAPONTYPE_TEARGAS:
  case WEAPONTYPE_MOLOTOV:
  case WEAPONTYPE_FLAMETHROWER:
  case WEAPONTYPE_SPRAYCAN:
  case WEAPONTYPE_EXTINGUISHER:
    goto switchD_00545764_caseD_11;
  default:
    goto switchD_00545764_caseD_13;
  case WEAPONTYPE_PISTOL:
  case WEAPONTYPE_PISTOL_SILENCED:
  case WEAPONTYPE_MICRO_UZI:
  case WEAPONTYPE_MP5:
  case WEAPONTYPE_TEC9:
  case WEAPONTYPE_COUNTRYRIFLE:
  case WEAPONTYPE_SNIPERRIFLE:
  case WEAPONTYPE_UZI_DRIVEBY:
    goto switchD_00545764_caseD_16;
  case WEAPONTYPE_DESERT_EAGLE:
    goto switchD_00545764_caseD_18;
  case WEAPONTYPE_SHOTGUN:
  case WEAPONTYPE_SAWNOFF_SHOTGUN:
  case WEAPONTYPE_SPAS12_SHOTGUN:
  case WEAPONTYPE_MINIGUN:
    fVar18 = 2.0;
    goto switchD_00545764_caseD_18;
  case WEAPONTYPE_AK47:
  case WEAPONTYPE_M4:
    fVar17 = 0.5;
    goto switchD_00545764_caseD_16;
  case WEAPONTYPE_RAMMEDBYCAR:
  case WEAPONTYPE_RUNOVERBYCAR:
    switch(bVar5) {
    case 0:
      if (this->m_eHitZone == PED_SPHERE_UPPERARM_L) {
LAB_0054599c:
        AVar12 = ANIM_STD_SPINFORWARD_LEFT;
      }
      else {
        AVar12 = ANIM_STD_SPINFORWARD_RIGHT;
        if (this->m_eHitZone != PED_SPHERE_UPPERARM_R) {
          AVar12 = ANIM_STD_HIGHIMPACT_BACK;
        }
      }
      break;
    case 1:
      AVar12 = ANIM_STD_HIGHIMPACT_LEFT;
      break;
    case 2:
      if (this->m_eHitZone == PED_SPHERE_UPPERARM_L) goto LAB_0054599c;
      AVar12 = ANIM_STD_SPINFORWARD_RIGHT;
      if (this->m_eHitZone != PED_SPHERE_UPPERARM_R) {
        AVar12 = ANIM_STD_HIGHIMPACT_FRONT;
      }
      break;
    case 3:
      AVar12 = ANIM_STD_HIGHIMPACT_RIGHT;
      break;
    default:
      goto switchD_00545764_caseD_13;
    }
    break;
  case WEAPONTYPE_DROWNING:
    AVar12 = ANIM_STD_DROWN;
    break;
  case WEAPONTYPE_FALL:
    AVar12 = ANIM_STD_KO_BACK;
  }
LAB_00545844:
  this->m_nAnimId = AVar12;
  fVar21 = fVar19;
switchD_00545764_caseD_13:
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  if (((CCheat::m_aCheatsActive[0x4b] != '\0') && (this->m_eWeaponUsed < WEAPONTYPE_LAST_WEAPONTYPE)
      ) && ((1L << ((ulong)this->m_eWeaponUsed & 0x3f) & 0x400000000003U) != 0)) {
    fVar21 = fVar21 * 20.0;
  }
  if ((0.0 < fVar21) && (pCVar13 = this->m_pInflictor, pCVar13 != (CEntity *)0x0)) {
                    /* Begin: lexical_block_20
                       Unresolved local var: CVector2D vec2DPedDist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar14 = (pCVar13->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar16 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pCVar13->super_CPlaceable).m_transform;
    if (pCVar14 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar14->tx;
    }
    if (pCVar16 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar16->tx;
    }
    fVar18 = (pCVar3->m_translate).super_RwV3d.y - (pCVar4->m_translate).super_RwV3d.y;
    fVar17 = (pCVar3->m_translate).super_RwV3d.x - (pCVar4->m_translate).super_RwV3d.x;
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector2D * this) */
    fVar19 = fVar18 * fVar18 + fVar17 * fVar17;
    if (fVar19 <= 0.0) {
      fVar17 = 1.0;
    }
    else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
      fVar19 = 1.0 / SQRT(fVar19);
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
      fVar17 = fVar17 * fVar19;
      fVar18 = fVar18 * fVar19;
    }
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
    vecForce.super_RwV3d.x = fVar21 * -5.0 * fVar17;
                    /* Begin: inline void SetWasStanding(CPed * this, bool bWasStanding) */
    vecForce.super_RwV3d.y = fVar21 * -5.0 * fVar18;
    *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xfffffffffffffffc;
    vecForce.super_RwV3d.z = 5.0;
    CPhysical::ApplyMoveForce(&pPed->super_CPhysical,vecForce);
  }
  return;
switchD_00545764_caseD_18:
  cVar6 = (this->m_pedDamageResponse).m_bInstantKill;
  fVar21 = fVar18;
  goto joined_r0x00545808;
switchD_00545764_caseD_16:
  cVar6 = (this->m_pedDamageResponse).m_bInstantKill;
  fVar21 = fVar17;
joined_r0x00545808:
  if (cVar6 == '\0') {
    if (fVar21 <= 0.0) {
      AVar12 = ANIM_STD_KO_FRONT;
    }
    else {
      if (3 < uVar7) goto switchD_00545764_caseD_13;
      AVar12 = uVar7 + ANIM_STD_HIGHIMPACT_FRONT;
    }
    this->m_nAnimId = AVar12;
    goto switchD_00545764_caseD_13;
  }
switchD_00545764_caseD_11:
  AVar12 = ANIM_STD_KO_FRONT;
  goto LAB_00545844;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x545504` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x545534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c1, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x545534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d1, 8), (const, 0x40800000, 4)` | Store value to memory address |
| 3 | `0x545534` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x545534` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x545534` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x545534` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x545534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c9, 8), (const, 0xf, 4)` | Store value to memory address |
| 8 | `0x545534` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x545534` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x545534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d9, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 11 | `0x545538` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x545538` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x545538` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001be, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54553c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000015e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x54553c` | **CBRANCH** | `` | `(ram, 0x545590, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x54553c` | **INT_AND** | `(unique, 0x1000015e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x545540` | **CBRANCH** | `` | `(ram, 0x54557c, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 18 | `0x545544` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x545544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x545548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54554c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x54554c` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x545550` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x545550` | **CBRANCH** | `` | `(ram, 0x54557c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x545554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x545554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x545558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x54555c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 29 | `0x54555c` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x545560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8)` | Load value from memory address |
| 31 | `0x545560` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x545570` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x545570` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x545574` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 35 | `0x545574` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x545578` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 37 | `0x545578` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x545578` | **CBRANCH** | `` | `(ram, 0x545590, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x54557c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54557c` | **MULTIEQUAL** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x54557c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x545580` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x35, 4)` | Integer equality comparison (==) |
| 43 | `0x545584` | **CBRANCH** | `` | `(ram, 0x5455b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x545588` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| 45 | `0x54558c` | **BRANCH** | `` | `(ram, 0x545594, 1)` | Unconditional jump to target address |
| 46 | `0x545590` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbf, 4)` | Direct copy/assignment of a value |
| 47 | `0x545590` | **MULTIEQUAL** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (ram, 0xa7692b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x545594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 49 | `0x545594` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x545594` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x545594` | **MULTIEQUAL** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x545594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x545598` | **MULTIEQUAL** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5455b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x5455b0` | **COPY** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1)` | Direct copy/assignment of a value |
| 56 | `0x5455b0` | **COPY** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1)` | Direct copy/assignment of a value |
| 57 | `0x5455b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x5455b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x5455b4` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5455b4` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x1000020e, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5455b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5455b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5455bc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000160, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x5455bc` | **CBRANCH** | `` | `(ram, 0x5455c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5455bc` | **INT_AND** | `(unique, 0x10000160, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 66 | `0x5455c0` | **LOAD** | `(unique, 0x100005e1, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 67 | `0x5455c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000669, 1), (const, 0x0, 16)` | Integer equality comparison (==) |
| 68 | `0x5455c4` | **CBRANCH** | `` | `(ram, 0x545588, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5455c4` | **INT_AND** | `(unique, 0x10000161, 1)` | `(unique, 0x10000659, 16), (const, 0x1, 16)` | Bitwise AND |
| 70 | `0x5455c4` | **CAST** | `(unique, 0x10000659, 16)` | `(unique, 0x100005e1, 16)` | Type cast without changing bit representation |
| 71 | `0x5455c4` | **CAST** | `(unique, 0x10000669, 1)` | `(unique, 0x10000161, 1)` | Type cast without changing bit representation |
| 72 | `0x5455c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x5455c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5455cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x5455cc` | **CBRANCH** | `` | `(ram, 0x5455f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5455d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x5455d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5455d4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000066a, 1), (const, 0x7, 1)` | Bitwise AND |
| 79 | `0x5455d4` | **CAST** | `(unique, 0x1000066a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 80 | `0x5455d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 81 | `0x5455dc` | **CBRANCH** | `` | `(ram, 0x5455f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5455e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000066b, 8)` | Load value from memory address |
| 83 | `0x5455e0` | **PTRADD** | `(unique, 0x1000024e, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x5455e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024e, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5455e0` | **CAST** | `(unique, 0x1000066b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 86 | `0x5455e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x5455e4` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5455ec` | **BRANCH** | `` | `(ram, 0x5455f4, 1)` | Unconditional jump to target address |
| 89 | `0x5455f0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x5455f4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5455f4` | **MULTIEQUAL** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (ram, 0xa7692b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x545604` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 93 | `0x545604` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 94 | `0x545604` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x545608` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x54560c` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4008, 8), (register, 0x8, 8), (const...` | Direct function call |
| 97 | `0x54560c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x54560c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x54560c` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x545610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x545610` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x545610` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x545610` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x545610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x545614` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x545614` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x545614` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x545614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x545620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x545624` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x545628` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x545628` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000621, 8), (unique, 0x10000629, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x545628` | **COPY** | `(unique, 0x10000621, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 114 | `0x545628` | **COPY** | `(unique, 0x10000629, 8)` | `(unique, 0x10000673, 8)` | Direct copy/assignment of a value |
| 115 | `0x545628` | **CAST** | `(unique, 0x10000673, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 116 | `0x54562c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x54562c` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x54562c` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x54562c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x545634` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 121 | `0x545638` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 122 | `0x54563c` | **CBRANCH** | `` | `(ram, 0x5456bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x545640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x545640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x545644` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x545648` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 127 | `0x545648` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x545648` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x545648` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x54564c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x54564c` | **CBRANCH** | `` | `(ram, 0x5456bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x545650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x545650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x545654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x545658` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 136 | `0x545658` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x545658` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x545658` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x54565c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8)` | Load value from memory address |
| 140 | `0x54565c` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x545660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x545660` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x545664` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 144 | `0x545664` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x545664` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x545664` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x545668` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcf, 4)` | Integer inequality comparison (!=) |
| 148 | `0x54566c` | **CBRANCH** | `` | `(ram, 0x545690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x545670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x545670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x545674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x545678` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 153 | `0x545678` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x545678` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x545678` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x54567c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000336, 8)` | Load value from memory address |
| 157 | `0x54567c` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x545680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x545680` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x545684` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 161 | `0x545684` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x545684` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x545684` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x545688` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcd, 4)` | Integer inequality comparison (!=) |
| 165 | `0x54568c` | **CBRANCH** | `` | `(ram, 0x5456bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x545690` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x545690` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x545690` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x545690` | **MULTIEQUAL** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (ram, 0xa7692b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x545690` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x545698` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 172 | `0x54569c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 173 | `0x54569c` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x54569c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5456a0` | **LOAD** | `(unique, 0x1000067b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x5456a0` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5456a0` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5456a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5456a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000067b, 8)` | Type cast without changing bit representation |
| 180 | `0x5456a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x800, 4)` | Direct function call |
| 181 | `0x5456a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5456a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5456a4` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5456a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 185 | `0x5456b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x5456b4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 187 | `0x5456b4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| 188 | `0x5456bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 189 | `0x5456bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5456bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5456bc` | **MULTIEQUAL** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5456bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5456c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 194 | `0x5456c0` | **CBRANCH** | `` | `(ram, 0x54573c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 195 | `0x5456c0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 196 | `0x5456c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 197 | `0x5456c4` | **CBRANCH** | `` | `(ram, 0x54573c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 198 | `0x5456c8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 199 | `0x5456c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5456cc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 201 | `0x5456cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5456d0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 203 | `0x5456d0` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 204 | `0x5456d8` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 205 | `0x5456dc` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 206 | `0x5456dc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 207 | `0x5456dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 208 | `0x5456dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000611, 8), (unique, 0x10000619, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5456dc` | **COPY** | `(unique, 0x10000611, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 210 | `0x5456dc` | **COPY** | `(unique, 0x10000619, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 211 | `0x5456e4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x3, 1)` | Signed integer less-than (<) |
| 212 | `0x5456e4` | **CBRANCH** | `` | `(ram, 0x54573c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 213 | `0x5456ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 214 | `0x5456ec` | **CBRANCH** | `` | `(ram, 0x54573c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 215 | `0x545700` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4050, 4), (const, 0x1f, 4)` | Bitwise AND |
| 216 | `0x545700` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 217 | `0x545700` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x10, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 218 | `0x545700` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 219 | `0x545708` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 220 | `0x545708` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x545708` | **PTRADD** | `(unique, 0x10000556, 8)` | `(unique, 0x10000196, 8), (unique, 0x3b500, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x545708` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000556, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x54570c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (register, 0x4060, 4)` | Bitwise AND |
| 224 | `0x54570c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 225 | `0x545710` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 226 | `0x545710` | **CBRANCH** | `` | `(ram, 0x54573c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 227 | `0x54571c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000057f, 8)` | Load value from memory address |
| 228 | `0x54571c` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x54571c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000018e, 8), (unique, 0x3b500, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x54571c` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x545724` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 232 | `0x545728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 233 | `0x545728` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x545728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x54572c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 236 | `0x54572c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x545730` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xdb, 4)` | Integer addition |
| 238 | `0x545730` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 239 | `0x545734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 240 | `0x545734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41800000, 4)` | Store value to memory address |
| 241 | `0x545734` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x545734` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x545734` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x545734` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x545738` | **BRANCH** | `` | `(ram, 0x545848, 1)` | Unconditional jump to target address |
| 246 | `0x545738` | **COPY** | `(unique, 0x10000631, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 247 | `0x54573c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x54573c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x545740` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 250 | `0x545740` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 251 | `0x545758` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 252 | `0x54575c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 253 | `0x545764` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 254 | `0x545764` | **COPY** | `(unique, 0x10000635, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 255 | `0x545768` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 256 | `0x54576c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 257 | `0x54576c` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x54576c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c6, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x545770` | **INT_NOTEQUAL** | `(unique, 0x10000189, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 260 | `0x545770` | **CBRANCH** | `` | `(ram, 0x5457a8, 1), (unique, 0x10000189, 1)` | Conditional branch based on boolean condition |
| 261 | `0x545770` | **MULTIEQUAL** | `(unique, 0x1000018a, 4)` | `(unique, 0x10000649, 4), (unique, 0x1000064d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x545770` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x545770` | **COPY** | `(unique, 0x10000649, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 264 | `0x54578c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 265 | `0x545790` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 266 | `0x545794` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 267 | `0x545798` | **BRANCH** | `` | `(ram, 0x5457b0, 1)` | Unconditional jump to target address |
| 268 | `0x54579c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 269 | `0x5457a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 270 | `0x5457a0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5457a0` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5457a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003de, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5457a4` | **COPY** | `(unique, 0x1000064d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 274 | `0x5457a8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 275 | `0x5457ac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 276 | `0x5457b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 277 | `0x5457b0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x1000018a, 4), (unique, 0x1000018a, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5457b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5457b0` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5457b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5457b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x5457b4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x1000018a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x5457b4` | **MULTIEQUAL** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (ram, 0xa7692b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5457b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5457b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 286 | `0x5457b8` | **CBRANCH** | `` | `(ram, 0x545848, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 287 | `0x5457bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 288 | `0x5457bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5457c0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000683, 1), (const, 0x7, 1)` | Bitwise AND |
| 290 | `0x5457c0` | **CAST** | `(unique, 0x10000683, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 291 | `0x5457c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 292 | `0x5457c8` | **CBRANCH** | `` | `(ram, 0x545848, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x5457cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000587, 8)` | Load value from memory address |
| 294 | `0x5457cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x5457cc` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5457cc` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x10000416, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x5457d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 298 | `0x5457d0` | **CBRANCH** | `` | `(ram, 0x545848, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 299 | `0x5457d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000684, 8)` | Load value from memory address |
| 300 | `0x5457d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x5457d4` | **CAST** | `(unique, 0x10000684, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 302 | `0x5457d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000163, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 303 | `0x5457d8` | **CBRANCH** | `` | `(ram, 0x54595c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 304 | `0x5457d8` | **INT_RIGHT** | `(unique, 0x10000162, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 305 | `0x5457d8` | **INT_AND** | `(unique, 0x10000163, 1)` | `(unique, 0x10000162, 1), (const, 0x1, 1)` | Bitwise AND |
| 306 | `0x5457e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x4, 4)` | Direct function call |
| 307 | `0x5457e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5457e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5457e0` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5457e4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 311 | `0x5457e8` | **BRANCH** | `` | `(ram, 0x545848, 1)` | Unconditional jump to target address |
| 312 | `0x5457f0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 313 | `0x5457f0` | **CBRANCH** | `` | `(ram, 0x545848, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 314 | `0x5457f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Integer addition |
| 315 | `0x5457f8` | **BRANCH** | `` | `(ram, 0x545844, 1)` | Unconditional jump to target address |
| 316 | `0x5457fc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 317 | `0x545800` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x545804` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 319 | `0x545804` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x545804` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041e, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x545808` | **INT_EQUAL** | `(unique, 0x100005bc, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 322 | `0x545808` | **CBRANCH** | `` | `(ram, 0x545840, 1), (unique, 0x100005bc, 1)` | Conditional branch based on boolean condition |
| 323 | `0x545808` | **MULTIEQUAL** | `(unique, 0x100005bd, 4)` | `(unique, 0x10000651, 4), (unique, 0x10000655, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x545808` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x545808` | **COPY** | `(unique, 0x10000651, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 326 | `0x545810` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x100005bd, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 327 | `0x545810` | **CBRANCH** | `` | `(ram, 0x545824, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 328 | `0x545818` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 329 | `0x545818` | **CBRANCH** | `` | `(ram, 0x545968, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 330 | `0x54581c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Integer addition |
| 331 | `0x545820` | **BRANCH** | `` | `(ram, 0x545828, 1)` | Unconditional jump to target address |
| 332 | `0x545824` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 333 | `0x545828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 334 | `0x545828` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x545828` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x545828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x545830` | **BRANCH** | `` | `(ram, 0x545848, 1)` | Unconditional jump to target address |
| 338 | `0x545830` | **COPY** | `(unique, 0x1000063d, 4)` | `(unique, 0x100005bd, 4)` | Direct copy/assignment of a value |
| 339 | `0x545834` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 340 | `0x545838` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 341 | `0x545838` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x545838` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x545838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000043e, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x54583c` | **COPY** | `(unique, 0x10000655, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 345 | `0x545840` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 346 | `0x545844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 347 | `0x545844` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x545844` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x545844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x545844` | **COPY** | `(unique, 0x10000639, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 351 | `0x545848` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000631, 4), (unique, 0x10000635, 4), (unique, 0x10000639...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x545848` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x545848` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x545848` | **MULTIEQUAL** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x545854` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa7692b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 356 | `0x545854` | **CBRANCH** | `` | `(ram, 0x545884, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 357 | `0x545858` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 358 | `0x545858` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 359 | `0x545858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x545860` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2f, 4)` | Unsigned integer less-than (<) |
| 361 | `0x545860` | **CBRANCH** | `` | `(ram, 0x545884, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 362 | `0x545868` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 363 | `0x545868` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 364 | `0x545874` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x400000000003, 8)` | Bitwise AND |
| 365 | `0x545878` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 366 | `0x545878` | **CBRANCH** | `` | `(ram, 0x545884, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 367 | `0x545880` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 368 | `0x545884` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x545888` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 370 | `0x545888` | **CBRANCH** | `` | `(ram, 0x545598, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 371 | `0x54588c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 372 | `0x54588c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x545890` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 374 | `0x545890` | **CBRANCH** | `` | `(ram, 0x545598, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 375 | `0x545894` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 376 | `0x545894` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x545894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000046e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x545898` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x545898` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x545898` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x10000486, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x545898` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x10000496, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x545898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x54589c` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x54589c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5458a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 386 | `0x5458a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5458a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 388 | `0x5458a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000601, 8), (unique, 0x10000609, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5458a8` | **COPY** | `(unique, 0x10000601, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 390 | `0x5458a8` | **COPY** | `(unique, 0x10000609, 8)` | `(unique, 0x1000068c, 8)` | Direct copy/assignment of a value |
| 391 | `0x5458a8` | **CAST** | `(unique, 0x1000068c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 392 | `0x5458ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5458b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 394 | `0x5458b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 395 | `0x5458b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005f1, 8), (unique, 0x100005f9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5458b4` | **COPY** | `(unique, 0x100005f1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 397 | `0x5458b4` | **COPY** | `(unique, 0x100005f9, 8)` | `(unique, 0x10000694, 8)` | Direct copy/assignment of a value |
| 398 | `0x5458b4` | **CAST** | `(unique, 0x10000694, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 399 | `0x5458b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a7, 8)` | Load value from memory address |
| 400 | `0x5458b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 401 | `0x5458b8` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x5458b8` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x5458b8` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x100004ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5458b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5458b8` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x100004e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5458b8` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x1000058f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5458bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005af, 8)` | Load value from memory address |
| 408 | `0x5458bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 409 | `0x5458bc` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5458bc` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5458bc` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x1000051e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5458bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000052e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5458bc` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x10000516, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x5458bc` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x10000597, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x5458c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 416 | `0x5458c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 417 | `0x5458c8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 418 | `0x5458cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 419 | `0x5458cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 420 | `0x5458d4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 421 | `0x5458d4` | **CBRANCH** | `` | `(ram, 0x5458f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 422 | `0x5458d8` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 423 | `0x5458e0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 424 | `0x5458e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 425 | `0x5458e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 426 | `0x5458ec` | **BRANCH** | `` | `(ram, 0x5458f4, 1)` | Unconditional jump to target address |
| 427 | `0x5458f0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 428 | `0x5458f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000069c, 8)` | Load value from memory address |
| 429 | `0x5458f4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x5458f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x5458f4` | **CAST** | `(unique, 0x1000069c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 432 | `0x5458fc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (const, 0xc0a00000, 4)` | Floating-point multiplication |
| 433 | `0x545900` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 434 | `0x545904` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Bitwise AND |
| 435 | `0x545908` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 436 | `0x545914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a4, 8), (register, 0x4040, 8)` | Store value to memory address |
| 437 | `0x545914` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x545914` | **CAST** | `(unique, 0x100006a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 439 | `0x545918` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x100006ac, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 440 | `0x545918` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 441 | `0x545918` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 442 | `0x545918` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x545918` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x545918` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x545918` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 446 | `0x545918` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 447 | `0x54591c` | **BRANCH** | `` | `(ram, 0x545598, 1)` | Unconditional jump to target address |
| 448 | `0x545938` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 449 | `0x54593c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 450 | `0x54593c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x545940` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 452 | `0x545944` | **CBRANCH** | `` | `(ram, 0x54599c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 453 | `0x545948` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 454 | `0x545954` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 455 | `0x545954` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| 456 | `0x545954` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 457 | `0x545960` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 458 | `0x545964` | **BRANCH** | `` | `(ram, 0x545848, 1)` | Unconditional jump to target address |
| 459 | `0x545970` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| 460 | `0x545974` | **BRANCH** | `` | `(ram, 0x5457b0, 1)` | Unconditional jump to target address |
| 461 | `0x545978` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| 462 | `0x54597c` | **BRANCH** | `` | `(ram, 0x5457b0, 1)` | Unconditional jump to target address |
| 463 | `0x545980` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| 464 | `0x545984` | **BRANCH** | `` | `(ram, 0x545844, 1)` | Unconditional jump to target address |
| 465 | `0x545988` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 466 | `0x54598c` | **BRANCH** | `` | `(ram, 0x545844, 1)` | Unconditional jump to target address |
| 467 | `0x545990` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 468 | `0x545990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x545994` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 470 | `0x545998` | **CBRANCH** | `` | `(ram, 0x5459b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 471 | `0x54599c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 472 | `0x5459a0` | **BRANCH** | `` | `(ram, 0x545844, 1)` | Unconditional jump to target address |
| 473 | `0x5459a4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| 474 | `0x5459a8` | **BRANCH** | `` | `(ram, 0x545844, 1)` | Unconditional jump to target address |
| 475 | `0x5459ac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 476 | `0x5459b0` | **BRANCH** | `` | `(ram, 0x545844, 1)` | Unconditional jump to target address |
| 477 | `0x5459b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 478 | `0x5459bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 479 | `0x5459bc` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 480 | `0x5459bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_LEFT | Left bit shift |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bAtGenerateEventStage | (register, 0x4010, 1) | ? | — | 56 | 56 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 90 | 3443 | 3353 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2973 | 3409 | 436 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2973 | 2985 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2974 | 2985 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2975 | 2976 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2976 | 2986 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2977 | 2978 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2978 | 2986 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2981 | 2986 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2981 | 2981 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2979 | 2985 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2979 | 2983 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2980 | 2983 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2980 | 2980 | 0 |
| fVar21 | (unique, 0x1000018a, 4) | ? | — | 2861 | 3221 | 360 |
| fVar21 | (unique, 0x100005bd, 4) | ? | — | 815 | 3424 | 2609 |
| fVar21 | (unique, 0x10000631, 4) | ? | — | 2856 | 3421 | 565 |
| fVar21 | (unique, 0x10000635, 4) | ? | — | 2856 | 3422 | 566 |
| fVar21 | (unique, 0x10000639, 4) | ? | — | 2856 | 3423 | 567 |
| fVar21 | (unique, 0x1000063d, 4) | ? | — | 2856 | 3424 | 568 |
| fVar21 | (unique, 0x10000649, 4) | ? | — | 3221 | 3427 | 206 |
| fVar21 | (unique, 0x1000064d, 4) | ? | — | 3221 | 3428 | 207 |
| fVar21 | (unique, 0x10000651, 4) | ? | — | 3401 | 3429 | 28 |
| fVar21 | (unique, 0x10000655, 4) | ? | — | 3401 | 3430 | 29 |
| fVar21 | (register, 0x5100, 4) | ? | — | 548 | 2857 | 2309 |
| fVar21 | (register, 0x5100, 4) | ? | — | 529 | 2857 | 2328 |
| fVar21 | (register, 0x5100, 4) | ? | — | 963 | 2861 | 1898 |
| fVar21 | (register, 0x5100, 4) | ? | — | 963 | 2856 | 1893 |
| fVar21 | (register, 0x5100, 4) | ? | — | 974 | 2856 | 1882 |
| fVar21 | (register, 0x5100, 4) | ? | — | 529 | 2857 | 2328 |
| fVar21 | (register, 0x5100, 4) | ? | — | 2861 | 2866 | 5 |
| fVar21 | (register, 0x5100, 4) | ? | — | 2693 | 2866 | 173 |
| fVar19 | (register, 0x5040, 4) | ? | — | 647 | 664 | 17 |
| fVar19 | (register, 0x5040, 4) | ? | — | 674 | 684 | 10 |
| fVar19 | (register, 0x5100, 4) | ? | — | 2876 | 3423 | 547 |
| fVar20 | (register, 0x5100, 4) | ? | — | 2864 | 3428 | 564 |
| fVar20 | (register, 0x5100, 4) | ? | — | 2687 | 2864 | 177 |
| fVar20 | (register, 0x5100, 4) | ? | — | 2864 | 2865 | 1 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 1028 | 3402 | 2374 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 1026 | 3402 | 2376 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 794 | 3402 | 2608 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 1043 | 3256 | 2213 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 1041 | 3256 | 2215 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 914 | 3256 | 2342 |
| cVar6 | (unique, 0x4ab00, 1) | ? | — | 391 | 2060 | 1669 |
| uVar7 | (register, 0x4000, 4) | ? | — | 90 | 92 | 2 |
| uVar7 | (register, 0x4040, 4) | ? | — | 388 | 2845 | 2457 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 3297 | 3419 | 122 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1442 | 3372 | 1930 |
| pCVar4 | (unique, 0x100005f1, 8) | ? | — | 1442 | 3413 | 1971 |
| pCVar4 | (unique, 0x100005f9, 8) | ? | — | 1442 | 3414 | 1972 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 384 | 2845 | 2461 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 196 | 2135 | 1939 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 386 | 3325 | 2939 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 785 | 2135 | 1350 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 364 | 370 | 6 |
| iVar8 | (register, 0x4000, 4) | ? | — | 310 | 316 | 6 |
| iVar8 | (register, 0x4000, 4) | ? | — | 339 | 345 | 6 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 67 | 68 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 80 | 3271 | 3191 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 290 | 291 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 303 | 3308 | 3005 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 332 | 3311 | 2979 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 213 | 3298 | 3085 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 555 | 3363 | 2808 |
| pp_Var15 | (register, 0x4040, 8) | ? | — | 949 | 3389 | 2440 |
| AVar12 | (unique, 0x22f00, 4) | ? | — | 867 | 2899 | 2032 |
| AVar12 | (unique, 0x22f00, 4) | ? | — | 833 | 2918 | 2085 |
| AVar12 | (unique, 0x34700, 4) | ? | — | 1079 | 2899 | 1820 |
| AVar12 | (register, 0x4040, 4) | ? | — | 114 | 2815 | 2701 |
| AVar12 | (register, 0x4040, 4) | ? | — | 2812 | 2815 | 3 |
| AVar12 | (register, 0x4040, 4) | ? | — | 2814 | 2815 | 1 |
| AVar12 | (register, 0x4040, 4) | ? | — | 1906 | 2815 | 909 |
| AVar12 | (register, 0x4040, 4) | ? | — | 790 | 2899 | 2109 |
| AVar12 | (register, 0x4040, 4) | ? | — | 2899 | 2907 | 8 |
| AVar12 | (register, 0x4040, 4) | ? | — | 2899 | 2906 | 7 |
| AVar12 | (register, 0x4040, 4) | ? | — | 2899 | 2905 | 6 |
| AVar12 | (register, 0x4040, 4) | ? | — | 2899 | 2904 | 5 |
| AVar12 | (register, 0x4040, 4) | ? | — | 2899 | 2903 | 4 |
| AVar12 | (register, 0x4040, 4) | ? | — | 2899 | 2901 | 2 |
| AVar12 | (register, 0x4040, 4) | ? | — | 1945 | 2899 | 954 |
| AVar12 | (register, 0x4040, 4) | ? | — | 1953 | 2899 | 946 |
| AVar12 | (register, 0x4040, 4) | ? | — | 839 | 2918 | 2079 |
| AVar12 | (register, 0x4040, 4) | ? | — | 2918 | 2919 | 1 |
| AVar12 | (register, 0x4040, 4) | ? | — | 926 | 2886 | 1960 |
| AVar12 | (register, 0x4040, 4) | ? | — | 2886 | 2890 | 4 |
| AVar12 | (register, 0x4040, 4) | ? | — | 2886 | 2889 | 3 |
| AVar12 | (register, 0x4040, 4) | ? | — | 2886 | 2888 | 2 |
| AVar12 | (register, 0x4040, 4) | ? | — | 2886 | 2887 | 1 |
| AVar12 | (register, 0x4040, 4) | ? | — | 2885 | 2886 | 1 |
| AVar12 | (register, 0x4048, 4) | ? | — | 1987 | 2815 | 828 |
| AVar12 | (register, 0x4048, 4) | ? | — | 2000 | 2899 | 899 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 173 | 3282 | 3109 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 928 | 3338 | 2410 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 551 | 3360 | 2809 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 722 | 1153 | 431 |
| fVar18 | (register, 0x5020, 4) | ? | — | 2342 | 3429 | 1087 |
| fVar18 | (register, 0x5020, 4) | ? | — | 765 | 2342 | 1577 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1017 | 2342 | 1325 |
| fVar18 | (register, 0x5020, 4) | ? | — | 708 | 2340 | 1632 |
| fVar18 | (register, 0x5020, 4) | ? | — | 684 | 2340 | 1656 |
| fVar18 | (register, 0x5020, 4) | ? | — | 631 | 2340 | 1709 |
| pCVar16 | (register, 0x4050, 8) | ? | — | 557 | 3364 | 2807 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2920 | 3430 | 510 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2174 | 2920 | 746 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2201 | 2920 | 719 |
| fVar17 | (register, 0x5000, 4) | ? | — | 962 | 963 | 1 |
| fVar17 | (register, 0x5000, 4) | ? | — | 702 | 2948 | 2246 |
| fVar17 | (register, 0x5000, 4) | ? | — | 679 | 2948 | 2269 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2948 | 2949 | 1 |
| fVar17 | (register, 0x5000, 4) | ? | — | 636 | 679 | 43 |
| this | (register, 0x4000, 8) | ? | — | 90 | 3407 | 3317 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 1445 | 3379 | 1934 |
| lVar2 | (unique, 0x10000611, 8) | ? | — | 1445 | 3417 | 1972 |
| lVar2 | (unique, 0x10000619, 8) | ? | — | 1445 | 3418 | 1973 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1448 | 3299 | 1851 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1444 | 3366 | 1922 |
| pCVar3 | (unique, 0x10000601, 8) | ? | — | 1444 | 3415 | 1971 |
| pCVar3 | (unique, 0x10000609, 8) | ? | — | 1444 | 3416 | 1972 |
| pCVar3 | (unique, 0x10000621, 8) | ? | — | 1448 | 3419 | 1971 |
| pCVar3 | (unique, 0x10000629, 8) | ? | — | 1448 | 3420 | 1972 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 165 | 3442 | 3277 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bAtGenerateEventStage | bool | 1 |
| pPed | CPed * | 1 |
| this | CEventDamage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x545690 | INDIRECT@0x5456a4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5456bc | INDIRECT@0x5457e0, MULTIEQUAL@0x545848, MULTIEQUAL@0x545848, MULTIEQUAL@0x545848, MULTI... |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x545848 | INDIRECT@0x545918 |
| fVar21 | (unique, 0x1000018a, 4) | 0x545770 | MULTIEQUAL@0x5457b0, MULTIEQUAL@0x5457b0, MULTIEQUAL@0x5457b0, MULTIEQUAL@0x5457b0, MUL... |
| fVar21 | (unique, 0x100005bd, 4) | 0x545808 | FLOAT_LESSEQUAL@0x545810, COPY@0x545830, MULTIEQUAL@0x545848 |
| fVar21 | (register, 0x5100, 4) | 0x545884 | FLOAT_LESS@0x545888, FLOAT_MULT@0x5458fc |
| fVar21 | (register, 0x5100, 4) | 0x545848 | FLOAT_MULT@0x545880, MULTIEQUAL@0x545884, MULTIEQUAL@0x545884, MULTIEQUAL@0x545884 |
| fVar21 | (register, 0x5100, 4) | 0x5457b4 | FLOAT_MULT@0x545960, FLOAT_MULT@0x5457e4, MULTIEQUAL@0x545848, MULTIEQUAL@0x545848, MUL... |
| fVar21 | (register, 0x5100, 4) | 0x5457b0 | MULTIEQUAL@0x5457b4 |
| fVar20 | (register, 0x5100, 4) | 0x5457a0 | COPY@0x5457a4 |
| cVar6 | (unique, 0x4a100, 1) | 0x545808 | INT_EQUAL@0x545808 |
| cVar6 | (unique, 0x4a100, 1) | 0x545770 | INT_NOTEQUAL@0x545770 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5458b4 | PTRSUB@0x5458bc, PTRSUB@0x5458bc |
| pCVar10 | (register, 0x40a8, 8) | 0x5455f4 | INT_NOTEQUAL@0x5456c0, PTRSUB@0x5456c8, PTRSUB@0x5456cc, PTRSUB@0x54572c |
| AVar12 | (register, 0x4040, 4) | 0x545594 | STORE@0x545594 |
| AVar12 | (register, 0x4040, 4) | 0x545844 | STORE@0x545844 |
| AVar12 | (register, 0x4040, 4) | 0x545828 | STORE@0x545828 |
| AVar12 | (register, 0x4040, 4) | 0x5457b0 | STORE@0x5457b0 |
| fVar18 | (register, 0x5020, 4) | 0x545800 | COPY@0x545808 |
| fVar18 | (register, 0x5020, 4) | 0x5458f4 | FLOAT_MULT@0x545908 |
| fVar17 | (register, 0x5000, 4) | 0x545838 | COPY@0x54583c |
| fVar17 | (register, 0x5000, 4) | 0x5458f4 | FLOAT_MULT@0x545900 |
| lVar2 | (unique, 0x3b500, 8) | 0x5456dc | PTRADD@0x545708, PTRADD@0x54571c |
| pCVar3 | (unique, 0x3b500, 8) | 0x545628 | PTRSUB@0x54562c |
| pCVar3 | (unique, 0x3b500, 8) | 0x5458a8 | PTRSUB@0x5458b8, PTRSUB@0x5458b8 |

### SSA Def-Use Graph

Nodes: 123 | Edges: 347

## Decompiler AST

Nodes: 1051 | Edges: 1050

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x545504 | — |
| block_1 | BlockNode | B1 | 0x545540 | — |
| block_2 | BlockNode | B2 | 0x545544 | — |
| block_3 | BlockNode | B3 | 0x545554 | — |
| block_4 | BlockNode | B4 | 0x545590 | — |
| block_5 | BlockNode | B5 | 0x54557c | — |
| block_6 | BlockNode | B6 | 0x5455b4 | — |
| block_7 | BlockNode | B7 | 0x5455c0 | — |
| block_8 | BlockNode | B8 | 0x545588 | — |
| block_9 | BlockNode | B9 | 0x5455c8 | — |
| block_10 | BlockNode | B10 | 0x5455d0 | — |
| block_11 | BlockNode | B11 | 0x5455f0 | — |
| block_12 | BlockNode | B12 | 0x5455e0 | — |
| block_13 | BlockNode | B13 | 0x5455f4 | — |
| block_14 | BlockNode | B14 | 0x545628 | — |
| block_15 | BlockNode | B15 | 0x545628 | — |
| block_16 | BlockNode | B16 | 0x545640 | — |
| block_17 | BlockNode | B17 | 0x545650 | — |
| block_18 | BlockNode | B18 | 0x545670 | — |
| block_19 | BlockNode | B19 | 0x545690 | — |
| block_20 | BlockNode | B20 | 0x5456b4 | — |
| block_21 | BlockNode | B21 | 0x545594 | — |
| block_22 | BlockNode | B22 | 0x5456bc | — |
| block_23 | BlockNode | B23 | 0x5456c4 | — |
| block_24 | BlockNode | B24 | 0x5456c8 | — |
| block_25 | BlockNode | B25 | 0x5456dc | — |
| block_26 | BlockNode | B26 | 0x5456dc | — |
| block_27 | BlockNode | B27 | 0x5456e8 | — |
| block_28 | BlockNode | B28 | 0x5456f0 | — |
| block_29 | BlockNode | B29 | 0x545714 | — |
| block_30 | BlockNode | B30 | 0x54573c | — |
| block_31 | BlockNode | B31 | 0x545988 | — |
| block_32 | BlockNode | B32 | 0x545980 | — |
| block_33 | BlockNode | B33 | 0x545920 | — |
| block_34 | BlockNode | B34 | 0x5459a4 | — |
| block_35 | BlockNode | B35 | 0x545990 | — |
| block_36 | BlockNode | B36 | 0x5459b4 | — |
| block_37 | BlockNode | B37 | 0x5459bc | — |
| block_38 | BlockNode | B38 | 0x5459ac | — |
| block_39 | BlockNode | B39 | 0x54593c | — |
| block_40 | BlockNode | B40 | 0x54599c | — |
| block_41 | BlockNode | B41 | 0x545948 | — |
| block_42 | BlockNode | B42 | 0x545954 | — |
| block_43 | BlockNode | B43 | 0x545834 | — |
| block_44 | BlockNode | B44 | 0x5457fc | — |
| block_45 | BlockNode | B45 | 0x545800 | — |
| block_46 | BlockNode | B46 | 0x545838 | — |
| block_47 | BlockNode | B47 | 0x545808 | — |
| block_48 | BlockNode | B48 | 0x54580c | — |
| block_49 | BlockNode | B49 | 0x545824 | — |
| block_50 | BlockNode | B50 | 0x545814 | — |
| block_51 | BlockNode | B51 | 0x54581c | — |
| block_52 | BlockNode | B52 | 0x545828 | — |
| block_53 | BlockNode | B53 | 0x545840 | — |
| block_54 | BlockNode | B54 | 0x5457ec | — |
| block_55 | BlockNode | B55 | 0x5457f4 | — |
| block_56 | BlockNode | B56 | 0x545844 | — |
| block_57 | BlockNode | B57 | 0x545768 | — |
| block_58 | BlockNode | B58 | 0x54579c | — |
| block_59 | BlockNode | B59 | 0x5457a0 | — |
| block_60 | BlockNode | B60 | 0x545770 | — |
| block_61 | BlockNode | B61 | 0x5457a8 | — |
| block_62 | BlockNode | B62 | 0x545774 | — |
| block_63 | BlockNode | B63 | 0x545978 | — |
| block_64 | BlockNode | B64 | 0x545970 | — |
| block_65 | BlockNode | B65 | 0x545794 | — |
| block_66 | BlockNode | B66 | 0x5457b0 | — |
| block_67 | BlockNode | B67 | 0x5457b4 | — |
| block_68 | BlockNode | B68 | 0x5457bc | — |
| block_69 | BlockNode | B69 | 0x5457cc | — |
| block_70 | BlockNode | B70 | 0x5457d4 | — |
| block_71 | BlockNode | B71 | 0x54595c | — |
| block_72 | BlockNode | B72 | 0x5457dc | — |
| block_73 | BlockNode | B73 | 0x545848 | — |
| block_74 | BlockNode | B74 | 0x545858 | — |
| block_75 | BlockNode | B75 | 0x545864 | — |
| block_76 | BlockNode | B76 | 0x54587c | — |
| block_77 | BlockNode | B77 | 0x545884 | — |
| block_78 | BlockNode | B78 | 0x54588c | — |
| block_79 | BlockNode | B79 | 0x545894 | — |
| block_80 | BlockNode | B80 | 0x5458a8 | — |
| block_81 | BlockNode | B81 | 0x5458a8 | — |
| block_82 | BlockNode | B82 | 0x5458b4 | — |
| block_83 | BlockNode | B83 | 0x5458b4 | — |
| block_84 | BlockNode | B84 | 0x5458f0 | — |
| block_85 | BlockNode | B85 | 0x5458d8 | — |
| block_86 | BlockNode | B86 | 0x5458f4 | — |
| block_87 | BlockNode | B87 | 0x545598 | — |
| stmt_0 | StmtNode | assignment | 0x545504 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x545534 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c1, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x545534 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d1, 8), (const, 0x40800000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x545534 | 3 |
| expr_7 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x29, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x545534 | 4 |
| expr_9 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x545534 | 5 |
| expr_11 | ExprNode | (unique, 0x100005c1, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x545534 | 6 |
| expr_13 | ExprNode | (unique, 0x100005c9, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_14 | StmtNode | store | 0x545534 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c9, 8), (const, 0xf, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x545534 | 8 |
| expr_17 | ExprNode | (unique, 0x100005d1, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x545534 | 9 |
| expr_19 | ExprNode | (unique, 0x100005d9, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_20 | StmtNode | store | 0x545534 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d9, 8), (const, 0x3f800000, 4) | — | — |
| stmt_22 | StmtNode | load | 0x545538 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x545538 | 12 |
| expr_25 | ExprNode | (unique, 0x100001be, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x545538 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001be, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54553c | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000015e, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x54553c | 15 |
| expr_31 | ExprNode | None (ram, 0x545590, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x54553c | 16 |
| expr_33 | ExprNode | (unique, 0x1000015e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x545540 | 17 |
| expr_35 | ExprNode | None (ram, 0x54557c, 1), (register, 0x4010, 1) | — | — |
| stmt_36 | StmtNode | load | 0x545544 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x545544 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x545548 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x54554c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54554c | 22 |
| expr_45 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x43, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x545550 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x545550 | 24 |
| expr_49 | ExprNode | None (ram, 0x54557c, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x545554 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x545554 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x545558 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x54555c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x54555c | 29 |
| expr_59 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | load | 0x545560 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f6, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x545560 | 31 |
| expr_63 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x545570 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x545570 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x545574 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_70 | StmtNode | assignment | 0x545574 | 35 |
| expr_71 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x5a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x545578 | 36 |
| expr_73 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x545578 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x545578 | 38 |
| expr_77 | ExprNode | None (ram, 0x545590, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | load | 0x54557c | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54557c | 40 |
| expr_81 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x54557c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x545580 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x35, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x545584 | 43 |
| expr_87 | ExprNode | None (ram, 0x5455b4, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x545588 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (const, 0x8c, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x54558c | 45 |
| expr_91 | ExprNode | None (ram, 0x545594, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x545590 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (const, 0xbf, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x545590 | 47 |
| expr_95 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | — | — |
| stmt_96 | StmtNode | store | 0x545594 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x545594 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_100 | StmtNode | assignment | 0x545594 | 50 |
| expr_101 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x72, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x545594 | 51 |
| expr_103 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1)... | — | — |
| stmt_104 | StmtNode | assignment | 0x545594 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x545598 | 53 |
| expr_107 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | — | — |
| stmt_108 | StmtNode | return | 0x5455b0 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5455b0 | 55 |
| expr_111 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5455b0 | 56 |
| expr_113 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1) | — | — |
| stmt_114 | StmtNode | return | 0x5455b0 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x5455b4 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5455b4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5455b4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x1000020e, 8), (const, 0x64, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5455b4 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021e, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5455b8 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5455bc | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000160, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x5455bc | 64 |
| expr_129 | ExprNode | None (ram, 0x5455c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5455bc | 65 |
| expr_131 | ExprNode | (unique, 0x10000160, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | load | 0x5455c0 | 66 |
| expr_133 | ExprNode | (unique, 0x100005e1, 16) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5455c4 | 67 |
| expr_135 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000669, 1), (const, 0x0, 16) | — | — |
| stmt_136 | StmtNode | branch | 0x5455c4 | 68 |
| expr_137 | ExprNode | None (ram, 0x545588, 1), (unique, 0x30c00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5455c4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000161, 1) (unique, 0x10000659, 16), (const, 0x1, 16) | — | — |
| stmt_140 | StmtNode | assignment | 0x5455c4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000659, 16) (unique, 0x100005e1, 16) | — | — |
| stmt_142 | StmtNode | assignment | 0x5455c4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000669, 1) (unique, 0x10000161, 1) | — | — |
| stmt_144 | StmtNode | load | 0x5455c8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5455c8 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5455cc | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x5455cc | 75 |
| expr_151 | ExprNode | None (ram, 0x5455f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | load | 0x5455d0 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5455d0 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5455d4 | 78 |
| expr_157 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000066a, 1), (const, 0x7, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5455d4 | 79 |
| expr_159 | ExprNode | (unique, 0x1000066a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5455d8 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x5455dc | 81 |
| expr_163 | ExprNode | None (ram, 0x5455f0, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x5455e0 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000066b, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5455e0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5455e0 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024e, 8), (const, 0x58, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5455e0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000066b, 8) (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | call | 0x5455e4 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5455e4 | 87 |
| expr_175 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0xc4, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x5455ec | 88 |
| expr_177 | ExprNode | None (ram, 0x5455f4, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5455f0 | 89 |
| expr_179 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5455f4 | 90 |
| expr_181 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5455f4 | 91 |
| expr_183 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x545604 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x545604 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x545604 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x545608 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | call | 0x54560c | 96 |
| expr_193 | ExprNode | None (ram, 0x31c100, 8), (register, 0x4008, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x54560c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xd3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x54560c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x54560c | 99 |
| expr_199 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0xd3, 4) | — | — |
| stmt_200 | StmtNode | load | 0x545610 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x545610 | 101 |
| expr_203 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x545610 | 102 |
| expr_205 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x545610 | 103 |
| expr_207 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x545610 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027e, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x545614 | 105 |
| expr_211 | ExprNode | (unique, 0x10000296, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x545614 | 106 |
| expr_213 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x10000296, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x545614 | 107 |
| expr_215 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x545614 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b6, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x545620 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x545624 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x545628 | 111 |
| expr_223 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x545628 | 112 |
| expr_225 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000621, 8), (unique, 0x10000629, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x545628 | 113 |
| expr_227 | ExprNode | (unique, 0x10000621, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x545628 | 114 |
| expr_229 | ExprNode | (unique, 0x10000629, 8) (unique, 0x10000673, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x545628 | 115 |
| expr_231 | ExprNode | (unique, 0x10000673, 8) (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | load | 0x54562c | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x54562c | 117 |
| expr_235 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x54562c | 118 |
| expr_237 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x54562c | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e6, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x545634 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x545638 | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffffb8, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x54563c | 122 |
| expr_245 | ExprNode | None (ram, 0x5456bc, 1), (register, 0x100, 1) | — | — |
| stmt_246 | StmtNode | load | 0x545640 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x545640 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x545644 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | call | 0x545648 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x545648 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x122, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x545648 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x122, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x545648 | 129 |
| expr_259 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x122, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x54564c | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x54564c | 131 |
| expr_263 | ExprNode | None (ram, 0x5456bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | load | 0x545650 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x545650 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x545654 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x545658 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x545658 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x12f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x545658 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x12f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x545658 | 138 |
| expr_277 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x12f, 4) | — | — |
| stmt_278 | StmtNode | load | 0x54565c | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000031e, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x54565c | 140 |
| expr_281 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | load | 0x545660 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x545660 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | call | 0x545664 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x545664 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x136, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x545664 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x136, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x545664 | 146 |
| expr_293 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x136, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x545668 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcf, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x54566c | 148 |
| expr_297 | ExprNode | None (ram, 0x545690, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | load | 0x545670 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x545670 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x545674 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | call | 0x545678 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x545678 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x14c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x545678 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x14c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x545678 | 155 |
| expr_311 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x14c, 4) | — | — |
| stmt_312 | StmtNode | load | 0x54567c | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000336, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x54567c | 157 |
| expr_315 | ExprNode | (unique, 0x10000336, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | load | 0x545680 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x545680 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | call | 0x545684 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x545684 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x153, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x545684 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x153, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x545684 | 163 |
| expr_327 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x153, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x545688 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcd, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x54568c | 165 |
| expr_331 | ExprNode | None (ram, 0x5456bc, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | load | 0x545690 | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x545690 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x545690 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x545690 | 169 |
| expr_339 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x545690 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x545698 | 171 |
| expr_343 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_344 | StmtNode | store | 0x54569c | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x54569c | 173 |
| expr_347 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x168, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x54569c | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_350 | StmtNode | load | 0x5456a0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000067b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5456a0 | 176 |
| expr_353 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5456a0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5456a0 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035e, 8), (const, 0x20, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5456a0 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (unique, 0x1000067b, 8) | — | — |
| stmt_360 | StmtNode | call | 0x5456a4 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x80... | — | — |
| stmt_362 | StmtNode | assignment | 0x5456a4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x16c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5456a4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x16c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5456a4 | 183 |
| expr_367 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x16c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5456a8 | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x5456b4 | 185 |
| expr_371 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x5456b4 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 4) (const, 0x24, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5456b4 | 187 |
| expr_375 | ExprNode | (register, 0x4048, 4) (const, 0x27, 4) | — | — |
| stmt_376 | StmtNode | load | 0x5456bc | 188 |
| expr_377 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5456bc | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x5456bc | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x5456bc | 191 |
| expr_383 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x5456bc | 192 |
| expr_385 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5456c0 | 193 |
| expr_387 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x5456c0 | 194 |
| expr_389 | ExprNode | None (ram, 0x54573c, 1), (unique, 0x31600, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x5456c0 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x5456c4 | 196 |
| expr_393 | ExprNode | (unique, 0x31300, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x5456c4 | 197 |
| expr_395 | ExprNode | None (ram, 0x54573c, 1), (unique, 0x31300, 1) | — | — |
| stmt_396 | StmtNode | load | 0x5456c8 | 198 |
| expr_397 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5456c8 | 199 |
| expr_399 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x38, 8) | — | — |
| stmt_400 | StmtNode | load | 0x5456cc | 200 |
| expr_401 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5456cc | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x39, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5456d0 | 202 |
| expr_405 | ExprNode | (register, 0x4048, 8) (register, 0x4058, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5456d0 | 203 |
| expr_407 | ExprNode | (register, 0x4058, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x5456d8 | 204 |
| expr_409 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5456dc | 205 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x545504 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x545534 | *((unique, 0x100005c1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c1, 8), (const, 0x0, 4) | exact |
| 2 | 0x545534 | *((unique, 0x100005d1, 8)) = (const, 0x40800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d1, 8), (const, 0x40800000, 4) | exact |
| 3 | 0x545534 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x29, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x29, 4) | inferred |
| 4 | 0x545534 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x2b, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x2b, 4) | inferred |
| 5 | 0x545534 | (unique, 0x100005c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100005c1, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 6 | 0x545534 | (unique, 0x100005c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100005c9, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 7 | 0x545534 | *((unique, 0x100005c9, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c9, 8), (const, 0xf, 4) | exact |
| 8 | 0x545534 | (unique, 0x100005d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100005d1, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 9 | 0x545534 | (unique, 0x100005d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100005d9, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 10 | 0x545534 | *((unique, 0x100005d9, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d9, 8), (const, 0x3f800000, 4) | exact |
| 11 | 0x545538 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x545538 | (unique, 0x100001be, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001be, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 13 | 0x545538 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001be, 8), (const, 0x1, 8) | inferred |
| 14 | 0x54553c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000015e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000015e, 1), (const, 0x0, 1) | inferred |
| 15 | 0x54553c | if ((unique, 0x30c00, 1)) goto (ram, 0x545590, 1) |  | (ram, 0x545590, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x54553c | (unique, 0x1000015e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000015e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 17 | 0x545540 | if ((register, 0x4010, 1)) goto (ram, 0x54557c, 1) |  | (ram, 0x54557c, 1), (register, 0x4010, 1) | inferred |
| 18 | 0x545544 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x545544 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 20 | 0x545548 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x54554c | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x54554c | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x43, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x43, 4) | inferred |
| 23 | 0x545550 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x545550 | if ((unique, 0x31600, 1)) goto (ram, 0x54557c, 1) |  | (ram, 0x54557c, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x545554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x545554 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 27 | 0x545558 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 28 | 0x54555c | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x54555c | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x50, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x50, 4) | inferred |
| 30 | 0x545560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f6, 8) | exact |
| 31 | 0x545560 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x545570 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x545570 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 34 | 0x545574 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 35 | 0x545574 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x5a, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x5a, 4) | inferred |
| 36 | 0x545578 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 37 | 0x545578 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x545578 | if ((unique, 0x30c00, 1)) goto (ram, 0x545590, 1) |  | (ram, 0x545590, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x54557c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54557c | (ram, 0xa7692b, 1) = phi((ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | inferred |
| 41 | 0x54557c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 42 | 0x545580 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x35, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x35, 4) | inferred |
| 43 | 0x545584 | if ((register, 0x108, 1)) goto (ram, 0x5455b4, 1) |  | (ram, 0x5455b4, 1), (register, 0x108, 1) | inferred |
| 44 | 0x545588 | (register, 0x4040, 4) = copy((const, 0x8c, 4)) | (register, 0x4040, 4) | (const, 0x8c, 4) | inferred |
| 45 | 0x54558c | branch((ram, 0x545594, 1)) |  | (ram, 0x545594, 1) | inferred |
| 46 | 0x545590 | (register, 0x4040, 4) = copy((const, 0xbf, 4)) | (register, 0x4040, 4) | (const, 0xbf, 4) | inferred |
| 47 | 0x545590 | (ram, 0xa7692b, 1) = phi((ram, 0xa7692b, 1), (ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | inferred |
| 48 | 0x545594 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 49 | 0x545594 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4048, 4)... | inferred |
| 50 | 0x545594 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x72, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x72, 4) | inferred |
| 51 | 0x545594 | (ram, 0xa7692b, 1) = phi((ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0... | inferred |
| 52 | 0x545594 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 53 | 0x545598 | (ram, 0xa7692b, 1) = phi((ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | inferred |
| 54 | 0x5455b0 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x5455b0 | (ram, 0xa7692b, 1) = copy((ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1) | inferred |
| 56 | 0x5455b0 | (ram, 0xa7692b, 1) = copy((ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1) | inferred |
| 57 | 0x5455b0 | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x5455b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x5455b4 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5455b4 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x64, 8)) | (unique, 0x1000021e, 8) | (unique, 0x1000020e, 8), (const, 0x64, 8) | inferred |
| 61 | 0x5455b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021e, 8), (const, 0x1, 8) | inferred |
| 62 | 0x5455b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 63 | 0x5455bc | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000160, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000160, 1), (const, 0x0, 1) | inferred |
| 64 | 0x5455bc | if ((unique, 0x30c00, 1)) goto (ram, 0x5455c8, 1) |  | (ram, 0x5455c8, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x5455bc | (unique, 0x10000160, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000160, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 66 | 0x5455c0 | (unique, 0x100005e1, 16) = *((const, 0x1b1, 4)) | (unique, 0x100005e1, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 67 | 0x5455c4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000669, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x10000669, 1), (const, 0x0, 16) | inferred |
| 68 | 0x5455c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x545588, 1) |  | (ram, 0x545588, 1), (unique, 0x30c00, 1) | inferred |
| 69 | 0x5455c4 | (unique, 0x10000161, 1) = int_and((unique, 0x10000659, 16), (const, 0x1, 16)) | (unique, 0x10000161, 1) | (unique, 0x10000659, 16), (const, 0x1, 16) | inferred |
| 70 | 0x5455c4 | (unique, 0x10000659, 16) = cast((unique, 0x100005e1, 16)) | (unique, 0x10000659, 16) | (unique, 0x100005e1, 16) | inferred |
| 71 | 0x5455c4 | (unique, 0x10000669, 1) = cast((unique, 0x10000161, 1)) | (unique, 0x10000669, 1) | (unique, 0x10000161, 1) | inferred |
| 72 | 0x5455c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x5455c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 74 | 0x5455cc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5455cc | if ((unique, 0x31600, 1)) goto (ram, 0x5455f0, 1) |  | (ram, 0x5455f0, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x5455d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x5455d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 78 | 0x5455d4 | (unique, 0x24300, 1) = int_and((unique, 0x1000066a, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000066a, 1), (const, 0x7, 1) | inferred |
| 79 | 0x5455d4 | (unique, 0x1000066a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000066a, 1) | (unique, 0x4a100, 1) | inferred |
| 80 | 0x5455d8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 81 | 0x5455dc | if ((register, 0x108, 1)) goto (ram, 0x5455f0, 1) |  | (ram, 0x5455f0, 1), (register, 0x108, 1) | inferred |
| 82 | 0x5455e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000066b, 8) | exact |
| 83 | 0x5455e0 | (unique, 0x1000024e, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x1000024e, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 84 | 0x5455e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024e, 8), (const, 0x58, 8) | inferred |
| 85 | 0x5455e0 | (unique, 0x1000066b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000066b, 8) | (unique, 0xc200, 8) | inferred |
| 86 | 0x5455e4 | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x5455e4 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0xc4, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0xc4, 4) | inferred |
| 88 | 0x5455ec | branch((ram, 0x5455f4, 1)) |  | (ram, 0x5455f4, 1) | inferred |
| 89 | 0x5455f0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x5455f4 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 91 | 0x5455f4 | (ram, 0xa7692b, 1) = phi((ram, 0xa7692b, 1), (ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | inferred |
| 92 | 0x545604 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 93 | 0x545604 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 94 | 0x545604 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x545608 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 96 | 0x54560c | (ram, 0x31c100, 8)((register, 0x4008, 8), (register, 0x8, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4008, 8), (register, 0x8, 8), (con... | inferred |
| 97 | 0x54560c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xd3, 4) | inferred |
| 98 | 0x54560c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd3, 4) | inferred |
| 99 | 0x54560c | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0xd3, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0xd3, 4) | inferred |
| 100 | 0x545610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x545610 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 102 | 0x545610 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 103 | 0x545610 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 104 | 0x545610 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027e, 8), (const, 0x18, 8) | inferred |
| 105 | 0x545614 | (unique, 0x10000296, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 106 | 0x545614 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 107 | 0x545614 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 108 | 0x545614 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b6, 8), (const, 0x8, 8) | inferred |
| 109 | 0x545620 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 110 | 0x545624 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 111 | 0x545628 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 112 | 0x545628 | (unique, 0x3b500, 8) = phi((unique, 0x10000621, 8), (unique, 0x10000629, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000621, 8), (unique, 0x10000629, 8) | inferred |
| 113 | 0x545628 | (unique, 0x10000621, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000621, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x545628 | (unique, 0x10000629, 8) = copy((unique, 0x10000673, 8)) | (unique, 0x10000629, 8) | (unique, 0x10000673, 8) | inferred |
| 115 | 0x545628 | (unique, 0x10000673, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000673, 8) | (unique, 0x23700, 8) | inferred |
| 116 | 0x54562c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x54562c | (unique, 0x100002d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 118 | 0x54562c | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 119 | 0x54562c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e6, 8), (const, 0x8, 8) | inferred |
| 120 | 0x545634 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 121 | 0x545638 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffffb8, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffb8, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x54563c | if ((register, 0x100, 1)) goto (ram, 0x5456bc, 1) |  | (ram, 0x5456bc, 1), (register, 0x100, 1) | inferred |
| 123 | 0x545640 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x545640 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 125 | 0x545644 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 126 | 0x545648 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x545648 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x122, 4) | inferred |
| 128 | 0x545648 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x122, 4) | inferred |
| 129 | 0x545648 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x122, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x122, 4) | inferred |
| 130 | 0x54564c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x54564c | if ((unique, 0x31600, 1)) goto (ram, 0x5456bc, 1) |  | (ram, 0x5456bc, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x545650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x545650 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 134 | 0x545654 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 135 | 0x545658 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 136 | 0x545658 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x12f, 4) | inferred |
| 137 | 0x545658 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x12f, 4) | inferred |
| 138 | 0x545658 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x12f, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x12f, 4) | inferred |
| 139 | 0x54565c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000031e, 8) | exact |
| 140 | 0x54565c | (unique, 0x1000031e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x545660 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x545660 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 143 | 0x545664 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 144 | 0x545664 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x136, 4) | inferred |
| 145 | 0x545664 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x136, 4) | inferred |
| 146 | 0x545664 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x136, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x136, 4) | inferred |
| 147 | 0x545668 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcf, 4) | inferred |
| 148 | 0x54566c | if ((register, 0x108, 1)) goto (ram, 0x545690, 1) |  | (ram, 0x545690, 1), (register, 0x108, 1) | inferred |
| 149 | 0x545670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x545670 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 151 | 0x545674 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 152 | 0x545678 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 153 | 0x545678 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x14c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x14c, 4) | inferred |
| 154 | 0x545678 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x14c, 4) | inferred |
| 155 | 0x545678 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x14c, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x14c, 4) | inferred |
| 156 | 0x54567c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000336, 8) | exact |
| 157 | 0x54567c | (unique, 0x10000336, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x545680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x545680 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 160 | 0x545684 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 161 | 0x545684 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x153, 4) | inferred |
| 162 | 0x545684 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x153, 4) | inferred |
| 163 | 0x545684 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x153, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x153, 4) | inferred |
| 164 | 0x545688 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcd, 4) | inferred |
| 165 | 0x54568c | if ((register, 0x108, 1)) goto (ram, 0x5456bc, 1) |  | (ram, 0x5456bc, 1), (register, 0x108, 1) | inferred |
| 166 | 0x545690 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x545690 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 168 | 0x545690 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 169 | 0x545690 | (ram, 0xa7692b, 1) = phi((ram, 0xa7692b, 1), (ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | inferred |
| 170 | 0x545690 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 171 | 0x545698 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 172 | 0x54569c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 173 | 0x54569c | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x168, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x168, 4) | inferred |
| 174 | 0x54569c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 175 | 0x5456a0 | (unique, 0x1000067b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000067b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x5456a0 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 177 | 0x5456a0 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 178 | 0x5456a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035e, 8), (const, 0x20, 8) | inferred |
| 179 | 0x5456a0 | (register, 0x4000, 8) = cast((unique, 0x1000067b, 8)) | (register, 0x4000, 8) | (unique, 0x1000067b, 8) | inferred |
| 180 | 0x5456a4 | (register, 0x4000, 8) = (ram, 0x31ff70, 8)((register, 0x4000, 8), (const, 0x800, 4)) | (register, 0x4000, 8) | (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x800, 4) | inferred |
| 181 | 0x5456a4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x16c, 4) | inferred |
| 182 | 0x5456a4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x16c, 4) | inferred |
| 183 | 0x5456a4 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x16c, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x16c, 4) | inferred |
| 184 | 0x5456a8 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5456b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 186 | 0x5456b4 | (register, 0x4040, 4) = copy((const, 0x24, 4)) | (register, 0x4040, 4) | (const, 0x24, 4) | inferred |
| 187 | 0x5456b4 | (register, 0x4048, 4) = copy((const, 0x27, 4)) | (register, 0x4048, 4) | (const, 0x27, 4) | inferred |
| 188 | 0x5456bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 189 | 0x5456bc | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 190 | 0x5456bc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 191 | 0x5456bc | (ram, 0xa7692b, 1) = phi((ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | inferred |
| 192 | 0x5456bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 193 | 0x5456c0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 194 | 0x5456c0 | if ((unique, 0x31600, 1)) goto (ram, 0x54573c, 1) |  | (ram, 0x54573c, 1), (unique, 0x31600, 1) | inferred |
| 195 | 0x5456c0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 196 | 0x5456c4 | (unique, 0x31300, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 197 | 0x5456c4 | if ((unique, 0x31300, 1)) goto (ram, 0x54573c, 1) |  | (ram, 0x54573c, 1), (unique, 0x31300, 1) | inferred |
| 198 | 0x5456c8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 199 | 0x5456c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 200 | 0x5456cc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 201 | 0x5456cc | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x39, 8) | inferred |
| 202 | 0x5456d0 | (register, 0x4048, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4048, 8) | (register, 0x4058, 4) | inferred |
| 203 | 0x5456d0 | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 204 | 0x5456d8 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 205 | 0x5456dc | (unique, 0x3d00, 1) = int_sless((const, 0x3, 4), (register, 0x4058, 4)) | (unique, 0x3d00, 1) | (const, 0x3, 4), (register, 0x4058, 4) | inferred |
| 206 | 0x5456dc | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 207 | 0x5456dc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 208 | 0x5456dc | (unique, 0x3b500, 8) = phi((unique, 0x10000611, 8), (unique, 0x10000619, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000611, 8), (unique, 0x10000619, 8) | inferred |
| 209 | 0x5456dc | (unique, 0x10000611, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000611, 8) | (unique, 0x3b500, 8) | inferred |
| 210 | 0x5456dc | (unique, 0x10000619, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000619, 8) | (register, 0x4048, 8) | inferred |
| 211 | 0x5456e4 | (unique, 0x2800, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x3, 1)) | (unique, 0x2800, 1) | (unique, 0x4ab00, 1), (const, 0x3, 1) | inferred |
| 212 | 0x5456e4 | if ((unique, 0x2800, 1)) goto (ram, 0x54573c, 1) |  | (ram, 0x54573c, 1), (unique, 0x2800, 1) | inferred |
| 213 | 0x5456ec | (unique, 0x2400, 1) = int_sless((const, 0x3, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x3, 1), (unique, 0x4ab00, 1) | inferred |
| 214 | 0x5456ec | if ((unique, 0x2400, 1)) goto (ram, 0x54573c, 1) |  | (ram, 0x54573c, 1), (unique, 0x2400, 1) | inferred |
| 215 | 0x545700 | (unique, 0x4ee00, 4) = int_and((register, 0x4050, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4050, 4), (const, 0x1f, 4) | inferred |
| 216 | 0x545700 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 217 | 0x545700 | (unique, 0x4f200, 4) = int_left((const, 0x10, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x10, 4), (unique, 0x4f000, 8) | inferred |
| 218 | 0x545700 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 219 | 0x545708 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 220 | 0x545708 | (unique, 0x10000196, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x10000196, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 221 | 0x545708 | (unique, 0x10000556, 8) = ptradd((unique, 0x10000196, 8), (unique, 0x3b500, 8), (const, 0x88, 8)) | (unique, 0x10000556, 8) | (unique, 0x10000196, 8), (unique, 0x3b500, 8), (const, 0x88, 8) | inferred |
| 222 | 0x545708 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x84, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000556, 8), (const, 0x84, 8) | inferred |
| 223 | 0x54570c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (register, 0x4060, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (register, 0x4060, 4) | inferred |
| 224 | 0x54570c | (register, 0x4060, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 4) | (unique, 0x4a500, 2) | inferred |
| 225 | 0x545710 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 226 | 0x545710 | if ((unique, 0x31500, 1)) goto (ram, 0x54573c, 1) |  | (ram, 0x54573c, 1), (unique, 0x31500, 1) | inferred |
| 227 | 0x54571c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000057f, 8) | exact |
| 228 | 0x54571c | (unique, 0x1000018e, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000018e, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 229 | 0x54571c | (unique, 0xe300, 8) = ptradd((unique, 0x1000018e, 8), (unique, 0x3b500, 8), (const, 0x88, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018e, 8), (unique, 0x3b500, 8), (const, 0x88, 8) | inferred |
| 230 | 0x54571c | (unique, 0x1000057f, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000057f, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 231 | 0x545724 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 232 | 0x545728 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 233 | 0x545728 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x1d9, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x1d9, 4) | inferred |
| 234 | 0x545728 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 235 | 0x54572c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 236 | 0x54572c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x39, 8) | inferred |
| 237 | 0x545730 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xdb, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xdb, 4) | exact |
| 238 | 0x545730 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 239 | 0x545734 | *((unique, 0xef00, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x22f00, 4) | exact |
| 240 | 0x545734 | *((unique, 0x73e00, 8)) = (const, 0x41800000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41800000, 4) | exact |
| 241 | 0x545734 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x1e7, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x1e7, 4) | inferred |
| 242 | 0x545734 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x1e9, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x1e9, 4) | inferred |
| 243 | 0x545734 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 244 | 0x545734 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 245 | 0x545738 | branch((ram, 0x545848, 1)) |  | (ram, 0x545848, 1) | inferred |
| 246 | 0x545738 | (unique, 0x10000631, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000631, 4) | (register, 0x5100, 4) | inferred |
| 247 | 0x54573c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x54573c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 249 | 0x545740 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 250 | 0x545740 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 251 | 0x545758 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 252 | 0x54575c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 253 | 0x545764 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 254 | 0x545764 | (unique, 0x10000635, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000635, 4) | (register, 0x5100, 4) | inferred |
| 255 | 0x545768 | (register, 0x5100, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5100, 4) | (const, 0x3fc00000, 4) | inferred |
| 256 | 0x54576c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 257 | 0x54576c | (unique, 0x100003c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 258 | 0x54576c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c6, 8), (const, 0x9, 8) | inferred |
| 259 | 0x545770 | (unique, 0x10000189, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000189, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 260 | 0x545770 | if ((unique, 0x10000189, 1)) goto (ram, 0x5457a8, 1) |  | (ram, 0x5457a8, 1), (unique, 0x10000189, 1) | inferred |
| 261 | 0x545770 | (unique, 0x1000018a, 4) = phi((unique, 0x10000649, 4), (unique, 0x1000064d, 4)) | (unique, 0x1000018a, 4) | (unique, 0x10000649, 4), (unique, 0x1000064d, 4) | inferred |
| 262 | 0x545770 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 263 | 0x545770 | (unique, 0x10000649, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000649, 4) | (register, 0x5100, 4) | inferred |
| 264 | 0x54578c | (register, 0x4040, 4) = copy((const, 0x19, 4)) | (register, 0x4040, 4) | (const, 0x19, 4) | inferred |
| 265 | 0x545790 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 266 | 0x545794 | (register, 0x4040, 4) = copy((const, 0x18, 4)) | (register, 0x4040, 4) | (const, 0x18, 4) | inferred |
| 267 | 0x545798 | branch((ram, 0x5457b0, 1)) |  | (ram, 0x5457b0, 1) | inferred |
| 268 | 0x54579c | (register, 0x5100, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5100, 4) | (const, 0x3f000000, 4) | inferred |
| 269 | 0x5457a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 270 | 0x5457a0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 271 | 0x5457a0 | (unique, 0x100003de, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100003de, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 272 | 0x5457a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003de, 8), (const, 0x9, 8) | inferred |
| 273 | 0x5457a4 | (unique, 0x1000064d, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000064d, 4) | (register, 0x5100, 4) | inferred |
| 274 | 0x5457a8 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 275 | 0x5457ac | (register, 0x4040, 4) = copy((const, 0x13, 4)) | (register, 0x4040, 4) | (const, 0x13, 4) | inferred |
| 276 | 0x5457b0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 277 | 0x5457b0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (unique, 0x1000018a, 4), (unique, 0x1000018a, 4), (unique, 0x1000018a, 4), (unique, 0x1000018a, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x1000018a, 4), (unique, 0x1000018a... | inferred |
| 278 | 0x5457b0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 279 | 0x5457b0 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x39e, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x39e, 4) | inferred |
| 280 | 0x5457b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 281 | 0x5457b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x5457b4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (unique, 0x1000018a, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x1000018a, 4) | inferred |
| 283 | 0x5457b4 | (ram, 0xa7692b, 1) = phi((ram, 0xa7692b, 1), (ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | inferred |
| 284 | 0x5457b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 285 | 0x5457b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 286 | 0x5457b8 | if ((unique, 0x31600, 1)) goto (ram, 0x545848, 1) |  | (ram, 0x545848, 1), (unique, 0x31600, 1) | inferred |
| 287 | 0x5457bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 288 | 0x5457bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 289 | 0x5457c0 | (unique, 0x24300, 1) = int_and((unique, 0x10000683, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000683, 1), (const, 0x7, 1) | inferred |
| 290 | 0x5457c0 | (unique, 0x10000683, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000683, 1) | (unique, 0x4a100, 1) | inferred |
| 291 | 0x5457c4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 292 | 0x5457c8 | if ((register, 0x108, 1)) goto (ram, 0x545848, 1) |  | (ram, 0x545848, 1), (register, 0x108, 1) | inferred |
| 293 | 0x5457cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000587, 8) | exact |
| 294 | 0x5457cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 295 | 0x5457cc | (unique, 0x10000416, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 296 | 0x5457cc | (unique, 0x10000587, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (unique, 0x10000416, 8), (const, 0x0, 8) | inferred |
| 297 | 0x5457d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 298 | 0x5457d0 | if ((unique, 0x31600, 1)) goto (ram, 0x545848, 1) |  | (ram, 0x545848, 1), (unique, 0x31600, 1) | inferred |
| 299 | 0x5457d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000684, 8) | exact |
| 300 | 0x5457d4 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 301 | 0x5457d4 | (unique, 0x10000684, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000684, 8) | (unique, 0xbc00, 8) | inferred |
| 302 | 0x5457d8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000163, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000163, 1), (const, 0x0, 1) | inferred |
| 303 | 0x5457d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x54595c, 1) |  | (ram, 0x54595c, 1), (unique, 0x30c00, 1) | inferred |
| 304 | 0x5457d8 | (unique, 0x10000162, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000162, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 305 | 0x5457d8 | (unique, 0x10000163, 1) = int_and((unique, 0x10000162, 1), (const, 0x1, 1)) | (unique, 0x10000163, 1) | (unique, 0x10000162, 1), (const, 0x1, 1) | inferred |
| 306 | 0x5457e0 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x4, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x4, 4) | inferred |
| 307 | 0x5457e0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x3c2, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x3c2, 4) | inferred |
| 308 | 0x5457e0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3c2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3c2, 4) | inferred |
| 309 | 0x5457e0 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x3c2, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x3c2, 4) | inferred |
| 310 | 0x5457e4 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 311 | 0x5457e8 | branch((ram, 0x545848, 1)) |  | (ram, 0x545848, 1) | inferred |
| 312 | 0x5457f0 | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (register, 0x4040, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (register, 0x4040, 4) | inferred |
| 313 | 0x5457f0 | if ((unique, 0x1d00, 1)) goto (ram, 0x545848, 1) |  | (ram, 0x545848, 1), (unique, 0x1d00, 1) | inferred |
| 314 | 0x5457f4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x18, 4) | exact |
| 315 | 0x5457f8 | branch((ram, 0x545844, 1)) |  | (ram, 0x545844, 1) | inferred |
| 316 | 0x5457fc | (register, 0x5020, 4) = copy((const, 0x40000000, 4)) | (register, 0x5020, 4) | (const, 0x40000000, 4) | inferred |
| 317 | 0x545800 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 318 | 0x545804 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 319 | 0x545804 | (unique, 0x1000041e, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000041e, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 320 | 0x545804 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041e, 8), (const, 0x9, 8) | inferred |
| 321 | 0x545808 | (unique, 0x100005bc, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100005bc, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 322 | 0x545808 | if ((unique, 0x100005bc, 1)) goto (ram, 0x545840, 1) |  | (ram, 0x545840, 1), (unique, 0x100005bc, 1) | inferred |
| 323 | 0x545808 | (unique, 0x100005bd, 4) = phi((unique, 0x10000651, 4), (unique, 0x10000655, 4)) | (unique, 0x100005bd, 4) | (unique, 0x10000651, 4), (unique, 0x10000655, 4) | inferred |
| 324 | 0x545808 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 325 | 0x545808 | (unique, 0x10000651, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000651, 4) | (register, 0x5020, 4) | inferred |
| 326 | 0x545810 | (unique, 0x2b00, 1) = float_lessequal((unique, 0x100005bd, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (unique, 0x100005bd, 4), (const, 0x0, 4) | inferred |
| 327 | 0x545810 | if ((unique, 0x2b00, 1)) goto (ram, 0x545824, 1) |  | (ram, 0x545824, 1), (unique, 0x2b00, 1) | inferred |
| 328 | 0x545818 | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (register, 0x4040, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (register, 0x4040, 4) | inferred |
| 329 | 0x545818 | if ((unique, 0x1d00, 1)) goto (ram, 0x545968, 1) |  | (ram, 0x545968, 1), (unique, 0x1d00, 1) | inferred |
| 330 | 0x54581c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x18, 4) | exact |
| 331 | 0x545820 | branch((ram, 0x545828, 1)) |  | (ram, 0x545828, 1) | inferred |
| 332 | 0x545824 | (register, 0x4040, 4) = copy((const, 0xf, 4)) | (register, 0x4040, 4) | (const, 0xf, 4) | inferred |
| 333 | 0x545828 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 334 | 0x545828 | (register, 0x4040, 4) = phi((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 335 | 0x545828 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x347, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x347, 4) | inferred |
| 336 | 0x545828 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 337 | 0x545830 | branch((ram, 0x545848, 1)) |  | (ram, 0x545848, 1) | inferred |
| 338 | 0x545830 | (unique, 0x1000063d, 4) = copy((unique, 0x100005bd, 4)) | (unique, 0x1000063d, 4) | (unique, 0x100005bd, 4) | inferred |
| 339 | 0x545834 | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 340 | 0x545838 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 341 | 0x545838 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 342 | 0x545838 | (unique, 0x1000043e, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000043e, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 343 | 0x545838 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000043e, 8), (const, 0x9, 8) | inferred |
| 344 | 0x54583c | (unique, 0x10000655, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000655, 4) | (register, 0x5000, 4) | inferred |
| 345 | 0x545840 | (register, 0x4040, 4) = copy((const, 0xf, 4)) | (register, 0x4040, 4) | (const, 0xf, 4) | inferred |
| 346 | 0x545844 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 347 | 0x545844 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x22f00, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4), (register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 348 | 0x545844 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x316, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x316, 4) | inferred |
| 349 | 0x545844 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 350 | 0x545844 | (unique, 0x10000639, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000639, 4) | (register, 0x5100, 4) | inferred |
| 351 | 0x545848 | (register, 0x5100, 4) = phi((unique, 0x10000631, 4), (unique, 0x10000635, 4), (unique, 0x10000639, 4), (unique, 0x1000063d, 4), (unique, 0x10000635, 4), (unique, 0x10000635, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (unique, 0x100005bd, 4)) | (register, 0x5100, 4) | (unique, 0x10000631, 4), (unique, 0x10000635, 4), (unique, 0x100006... | inferred |
| 352 | 0x545848 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 353 | 0x545848 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 354 | 0x545848 | (ram, 0xa7692b, 1) = phi((ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0... | inferred |
| 355 | 0x545854 | (unique, 0x31500, 1) = int_notequal((ram, 0xa7692b, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa7692b, 1), (const, 0x0, 1) | inferred |
| 356 | 0x545854 | if ((unique, 0x31500, 1)) goto (ram, 0x545884, 1) |  | (ram, 0x545884, 1), (unique, 0x31500, 1) | inferred |
| 357 | 0x545858 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 358 | 0x545858 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 359 | 0x545858 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 360 | 0x545860 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2f, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2f, 4) | inferred |
| 361 | 0x545860 | if ((unique, 0x1d00, 1)) goto (ram, 0x545884, 1) |  | (ram, 0x545884, 1), (unique, 0x1d00, 1) | inferred |
| 362 | 0x545868 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 363 | 0x545868 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 364 | 0x545874 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x400000000003, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x400000000003, 8) | inferred |
| 365 | 0x545878 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 366 | 0x545878 | if ((unique, 0x31600, 1)) goto (ram, 0x545884, 1) |  | (ram, 0x545884, 1), (unique, 0x31600, 1) | inferred |
| 367 | 0x545880 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (const, 0x41a00000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x41a00000, 4) | inferred |
| 368 | 0x545884 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 369 | 0x545888 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 370 | 0x545888 | if ((unique, 0x2b00, 1)) goto (ram, 0x545598, 1) |  | (ram, 0x545598, 1), (unique, 0x2b00, 1) | inferred |
| 371 | 0x54588c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 372 | 0x54588c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 373 | 0x545890 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 374 | 0x545890 | if ((unique, 0x31600, 1)) goto (ram, 0x545598, 1) |  | (ram, 0x545598, 1), (unique, 0x31600, 1) | inferred |
| 375 | 0x545894 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 376 | 0x545894 | (unique, 0x1000046e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 377 | 0x545894 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000046e, 8), (const, 0x18, 8) | inferred |
| 378 | 0x545898 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x545898 | (unique, 0x10000486, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 380 | 0x545898 | (unique, 0x10000496, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (unique, 0x10000486, 8), (const, 0x0, 8) | inferred |
| 381 | 0x545898 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x10000496, 8), (const, 0x0, 8) | inferred |
| 382 | 0x545898 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a6, 8), (const, 0x18, 8) | inferred |
| 383 | 0x54589c | (unique, 0x100004be, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 384 | 0x54589c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004be, 8), (const, 0x8, 8) | inferred |
| 385 | 0x5458a0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 386 | 0x5458a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 387 | 0x5458a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 388 | 0x5458a8 | (unique, 0x3b500, 8) = phi((unique, 0x10000601, 8), (unique, 0x10000609, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000601, 8), (unique, 0x10000609, 8) | inferred |
| 389 | 0x5458a8 | (unique, 0x10000601, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000601, 8) | (unique, 0x23700, 8) | inferred |
| 390 | 0x5458a8 | (unique, 0x10000609, 8) = copy((unique, 0x1000068c, 8)) | (unique, 0x10000609, 8) | (unique, 0x1000068c, 8) | inferred |
| 391 | 0x5458a8 | (unique, 0x1000068c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000068c, 8) | (unique, 0x23700, 8) | inferred |
| 392 | 0x5458ac | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 393 | 0x5458b0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 394 | 0x5458b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 395 | 0x5458b4 | (unique, 0x3b500, 8) = phi((unique, 0x100005f1, 8), (unique, 0x100005f9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005f1, 8), (unique, 0x100005f9, 8) | inferred |
| 396 | 0x5458b4 | (unique, 0x100005f1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005f1, 8) | (unique, 0x23700, 8) | inferred |
| 397 | 0x5458b4 | (unique, 0x100005f9, 8) = copy((unique, 0x10000694, 8)) | (unique, 0x100005f9, 8) | (unique, 0x10000694, 8) | inferred |
| 398 | 0x5458b4 | (unique, 0x10000694, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000694, 8) | (unique, 0x23700, 8) | inferred |
| 399 | 0x5458b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005a7, 8) | exact |
| 400 | 0x5458b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 401 | 0x5458b8 | (unique, 0x100004e6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 402 | 0x5458b8 | (unique, 0x100004ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 403 | 0x5458b8 | (unique, 0x100004fe, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (unique, 0x100004ee, 8), (const, 0x0, 8) | inferred |
| 404 | 0x5458b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004fe, 8), (const, 0x4, 8) | inferred |
| 405 | 0x5458b8 | (unique, 0x1000058f, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x0, 8)) | (unique, 0x1000058f, 8) | (unique, 0x100004e6, 8), (const, 0x0, 8) | inferred |
| 406 | 0x5458b8 | (unique, 0x100005a7, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x0, 8)) | (unique, 0x100005a7, 8) | (unique, 0x1000058f, 8), (const, 0x0, 8) | inferred |
| 407 | 0x5458bc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005af, 8) | exact |
| 408 | 0x5458bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 409 | 0x5458bc | (unique, 0x10000516, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 410 | 0x5458bc | (unique, 0x1000051e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 411 | 0x5458bc | (unique, 0x1000052e, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (unique, 0x1000051e, 8), (const, 0x0, 8) | inferred |
| 412 | 0x5458bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000052e, 8), (const, 0x4, 8) | inferred |
| 413 | 0x5458bc | (unique, 0x10000597, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x0, 8)) | (unique, 0x10000597, 8) | (unique, 0x10000516, 8), (const, 0x0, 8) | inferred |
| 414 | 0x5458bc | (unique, 0x100005af, 8) = ptrsub((unique, 0x10000597, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (unique, 0x10000597, 8), (const, 0x0, 8) | inferred |
| 415 | 0x5458c0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 416 | 0x5458c4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 417 | 0x5458c8 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 418 | 0x5458cc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 419 | 0x5458cc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 420 | 0x5458d4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 421 | 0x5458d4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5458f0, 1) |  | (ram, 0x5458f0, 1), (unique, 0x2b00, 1) | inferred |
| 422 | 0x5458d8 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 423 | 0x5458e0 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 424 | 0x5458e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 425 | 0x5458e8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 426 | 0x5458ec | branch((ram, 0x5458f4, 1)) |  | (ram, 0x5458f4, 1) | inferred |
| 427 | 0x5458f0 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 428 | 0x5458f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000069c, 8) | exact |
| 429 | 0x5458f4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 430 | 0x5458f4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 431 | 0x5458f4 | (unique, 0x1000069c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000069c, 8) | (unique, 0x23700, 8) | inferred |
| 432 | 0x5458fc | (register, 0x5040, 4) = float_mult((register, 0x5100, 4), (const, 0xc0a00000, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (const, 0xc0a00000, 4) | inferred |
| 433 | 0x545900 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 434 | 0x545904 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | inferred |
| 435 | 0x545908 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 436 | 0x545914 | *((unique, 0x100006a4, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100006a4, 8), (register, 0x4040, 8) | exact |
| 437 | 0x545914 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x2d0, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x2d0, 4) | inferred |
| 438 | 0x545914 | (unique, 0x100006a4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006a4, 8) | (unique, 0x23700, 8) | inferred |
| 439 | 0x545918 | (ram, 0x3229c0, 8)((unique, 0x100006ac, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x100006ac, 8), (VARIABLE, 0x0, 12) | inferred |
| 440 | 0x545918 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 441 | 0x545918 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 442 | 0x545918 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x2d2, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x2d2, 4) | inferred |
| 443 | 0x545918 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2d2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2d2, 4) | inferred |
| 444 | 0x545918 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x2d2, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x2d2, 4) | inferred |
| 445 | 0x545918 | (register, 0x5040, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5040, 4) | (const, 0x40a00000, 4) | inferred |
| 446 | 0x545918 | (unique, 0x100006ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100006ac, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 447 | 0x54591c | branch((ram, 0x545598, 1)) |  | (ram, 0x545598, 1) | inferred |
| 448 | 0x545938 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 449 | 0x54593c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 450 | 0x54593c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 451 | 0x545940 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 452 | 0x545944 | if ((register, 0x108, 1)) goto (ram, 0x54599c, 1) |  | (ram, 0x54599c, 1), (register, 0x108, 1) | inferred |
| 453 | 0x545948 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 454 | 0x545954 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 455 | 0x545954 | (register, 0x4040, 4) = copy((const, 0x1a, 4)) | (register, 0x4040, 4) | (const, 0x1a, 4) | inferred |
| 456 | 0x545954 | (register, 0x4048, 4) = copy((const, 0x17, 4)) | (register, 0x4048, 4) | (const, 0x17, 4) | inferred |
| 457 | 0x545960 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (const, 0x40a00000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x40a00000, 4) | inferred |
| 458 | 0x545964 | branch((ram, 0x545848, 1)) |  | (ram, 0x545848, 1) | inferred |
| 459 | 0x545970 | (register, 0x4040, 4) = copy((const, 0x1a, 4)) | (register, 0x4040, 4) | (const, 0x1a, 4) | inferred |
| 460 | 0x545974 | branch((ram, 0x5457b0, 1)) |  | (ram, 0x5457b0, 1) | inferred |
| 461 | 0x545978 | (register, 0x4040, 4) = copy((const, 0x1b, 4)) | (register, 0x4040, 4) | (const, 0x1b, 4) | inferred |
| 462 | 0x54597c | branch((ram, 0x5457b0, 1)) |  | (ram, 0x5457b0, 1) | inferred |
| 463 | 0x545980 | (register, 0x4040, 4) = copy((const, 0x8c, 4)) | (register, 0x4040, 4) | (const, 0x8c, 4) | inferred |
| 464 | 0x545984 | branch((ram, 0x545844, 1)) |  | (ram, 0x545844, 1) | inferred |
| 465 | 0x545988 | (register, 0x4040, 4) = copy((const, 0x11, 4)) | (register, 0x4040, 4) | (const, 0x11, 4) | inferred |
| 466 | 0x54598c | branch((ram, 0x545844, 1)) |  | (ram, 0x545844, 1) | inferred |
| 467 | 0x545990 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 468 | 0x545990 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 469 | 0x545994 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 470 | 0x545998 | if ((register, 0x108, 1)) goto (ram, 0x5459b4, 1) |  | (ram, 0x5459b4, 1), (register, 0x108, 1) | inferred |
| 471 | 0x54599c | (register, 0x4040, 4) = copy((const, 0x16, 4)) | (register, 0x4040, 4) | (const, 0x16, 4) | inferred |
| 472 | 0x5459a0 | branch((ram, 0x545844, 1)) |  | (ram, 0x545844, 1) | inferred |
| 473 | 0x5459a4 | (register, 0x4040, 4) = copy((const, 0x1b, 4)) | (register, 0x4040, 4) | (const, 0x1b, 4) | inferred |
| 474 | 0x5459a8 | branch((ram, 0x545844, 1)) |  | (ram, 0x545844, 1) | inferred |
| 475 | 0x5459ac | (register, 0x4040, 4) = copy((const, 0x19, 4)) | (register, 0x4040, 4) | (const, 0x19, 4) | inferred |
| 476 | 0x5459b0 | branch((ram, 0x545844, 1)) |  | (ram, 0x545844, 1) | inferred |
| 477 | 0x5459b4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 478 | 0x5459bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 479 | 0x5459bc | (unique, 0x34700, 4) = copy((const, 0x18, 4)) | (unique, 0x34700, 4) | (const, 0x18, 4) | inferred |
| 480 | 0x5459bc | (register, 0x4040, 4) = copy((const, 0x17, 4)) | (register, 0x4040, 4) | (const, 0x17, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 88 | **Edges:** 148

```mermaid
flowchart TD
    BB0["Block 0\n0x545504\n0x54553c"]
    BB1["Block 1\n0x545540\n0x545540"]
    BB2["Block 2\n0x545544\n0x545550"]
    BB3["Block 3\n0x545554\n0x545578"]
    BB4["Block 4\n0x545590\n0x545590"]
    BB5["Block 5\n0x54557c\n0x545584"]
    BB6["Block 6\n0x5455b4\n0x5455bc"]
    BB7["Block 7\n0x5455c0\n0x5455c4"]
    BB8["Block 8\n0x545588\n0x54558c"]
    BB9["Block 9\n0x5455c8\n0x5455cc"]
    BB10["Block 10\n0x5455d0\n0x5455dc"]
    BB11["Block 11\n0x5455f0\n0x5455f0"]
    BB12["Block 12\n0x5455e0\n0x5455ec"]
    BB13["Block 13\n0x5455f4\n0x545628"]
    BB14["Block 14\n0x545628\n0x545628"]
    BB15["Block 15\n0x545628\n0x54563c"]
    BB16["Block 16\n0x545640\n0x54564c"]
    BB17["Block 17\n0x545650\n0x54566c"]
    BB18["Block 18\n0x545670\n0x54568c"]
    BB19["Block 19\n0x545690\n0x5456b4"]
    BB20["Block 20\n0x5456b4\n0x5456b4"]
    BB21["Block 21\n0x545594\n0x5455b0"]
    BB22["Block 22\n0x5456bc\n0x5456c0"]
    BB23["Block 23\n0x5456c4\n0x5456c4"]
    BB24["Block 24\n0x5456c8\n0x5456dc"]
    BB25["Block 25\n0x5456dc\n0x5456dc"]
    BB26["Block 26\n0x5456dc\n0x5456e4"]
    BB27["Block 27\n0x5456e8\n0x5456ec"]
    BB28["Block 28\n0x5456f0\n0x545710"]
    BB29["Block 29\n0x545714\n0x545738"]
    BB30["Block 30\n0x54573c\n0x545764"]
    BB31["Block 31\n0x545988\n0x54598c"]
    BB32["Block 32\n0x545980\n0x545984"]
    BB33["Block 33\n0x545920\n0x545938"]
    BB34["Block 34\n0x5459a4\n0x5459a8"]
    BB35["Block 35\n0x545990\n0x545998"]
    BB36["Block 36\n0x5459b4\n0x5459bc"]
    BB37["Block 37\n0x5459bc\n0x5459bc"]
    BB38["Block 38\n0x5459ac\n0x5459b0"]
    BB39["Block 39\n0x54593c\n0x545944"]
    BB40["Block 40\n0x54599c\n0x5459a0"]
    BB41["Block 41\n0x545948\n0x545954"]
    BB42["Block 42\n0x545954\n0x545954"]
    BB43["Block 43\n0x545834\n0x545834"]
    BB44["Block 44\n0x5457fc\n0x5457fc"]
    BB45["Block 45\n0x545800\n0x545808"]
    BB46["Block 46\n0x545838\n0x54583c"]
    BB47["Block 47\n0x545808\n0x545808"]
    BB48["Block 48\n0x54580c\n0x545810"]
    BB49["Block 49\n0x545824\n0x545824"]
    BB50["Block 50\n0x545814\n0x545818"]
    BB51["Block 51\n0x54581c\n0x545820"]
    BB52["Block 52\n0x545828\n0x545830"]
    BB53["Block 53\n0x545840\n0x545840"]
    BB54["Block 54\n0x5457ec\n0x5457f0"]
    BB55["Block 55\n0x5457f4\n0x5457f8"]
    BB56["Block 56\n0x545844\n0x545844"]
    BB57["Block 57\n0x545768\n0x545770"]
    BB58["Block 58\n0x54579c\n0x54579c"]
    BB59["Block 59\n0x5457a0\n0x5457a4"]
    BB60["Block 60\n0x545770\n0x545770"]
    BB61["Block 61\n0x5457a8\n0x5457ac"]
    BB62["Block 62\n0x545774\n0x545790"]
    BB63["Block 63\n0x545978\n0x54597c"]
    BB64["Block 64\n0x545970\n0x545974"]
    BB65["Block 65\n0x545794\n0x545798"]
    BB66["Block 66\n0x5457b0\n0x5457b0"]
    BB67["Block 67\n0x5457b4\n0x5457b8"]
    BB68["Block 68\n0x5457bc\n0x5457c8"]
    BB69["Block 69\n0x5457cc\n0x5457d0"]
    BB70["Block 70\n0x5457d4\n0x5457d8"]
    BB71["Block 71\n0x54595c\n0x545964"]
    BB72["Block 72\n0x5457dc\n0x5457e8"]
    BB73["Block 73\n0x545848\n0x545854"]
    BB74["Block 74\n0x545858\n0x545860"]
    BB75["Block 75\n0x545864\n0x545878"]
    BB76["Block 76\n0x54587c\n0x545880"]
    BB77["Block 77\n0x545884\n0x545888"]
    BB78["Block 78\n0x54588c\n0x545890"]
    BB79["Block 79\n0x545894\n0x5458a8"]
    BB80["Block 80\n0x5458a8\n0x5458a8"]
    BB81["Block 81\n0x5458a8\n0x5458b4"]
    BB82["Block 82\n0x5458b4\n0x5458b4"]
    BB83["Block 83\n0x5458b4\n0x5458d4"]
    BB84["Block 84\n0x5458f0\n0x5458f0"]
    BB85["Block 85\n0x5458d8\n0x5458ec"]
    BB86["Block 86\n0x5458f4\n0x54591c"]
    BB87["Block 87\n0x545598\n0x5455b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB21
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB21
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB73
    BB30 -->|"switch case"| BB58
    BB30 -->|"switch case"| BB57
    BB30 -->|"switch case"| BB59
    BB30 -->|"switch case"| BB54
    BB30 -->|"switch case"| BB53
    BB30 -->|"switch case"| BB73
    BB30 -->|"switch case"| BB46
    BB30 -->|"switch case"| BB45
    BB30 -->|"switch case"| BB44
    BB30 -->|"switch case"| BB43
    BB30 -->|"switch case"| BB33
    BB30 -->|"switch case"| BB32
    BB30 -->|"switch case"| BB31
    BB31 -->|"fallthrough"| BB56
    BB32 -->|"fallthrough"| BB56
    BB33 -->|"switch case"| BB39
    BB33 -->|"switch case"| BB38
    BB33 -->|"switch case"| BB35
    BB33 -->|"switch case"| BB34
    BB33 -->|"switch case"| BB73
    BB34 -->|"fallthrough"| BB56
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB40
    BB36 -->|"branch false"| BB56
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB56
    BB38 -->|"fallthrough"| BB56
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB56
    BB41 -->|"branch false"| BB56
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB56
    BB43 -->|"fallthrough"| BB46
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB53
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB52
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB73
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB73
    BB53 -->|"fallthrough"| BB56
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB73
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB73
    BB57 -->|"fallthrough"| BB60
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB66
    BB62 -->|"switch case"| BB65
    BB62 -->|"switch case"| BB66
    BB62 -->|"switch case"| BB64
    BB62 -->|"switch case"| BB63
    BB62 -->|"switch case"| BB67
    BB63 -->|"fallthrough"| BB66
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB73
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB73
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB73
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB77
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB77
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB87
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB87
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"fallthrough"| BB87
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x545504 | 0x54553c | 0 | 2 |
| 1 | 0x545540 | 0x545540 | 1 | 2 |
| 2 | 0x545544 | 0x545550 | 1 | 2 |
| 3 | 0x545554 | 0x545578 | 1 | 2 |
| 4 | 0x545590 | 0x545590 | 2 | 1 |
| 5 | 0x54557c | 0x545584 | 3 | 2 |
| 6 | 0x5455b4 | 0x5455bc | 1 | 2 |
| 7 | 0x5455c0 | 0x5455c4 | 1 | 2 |
| 8 | 0x545588 | 0x54558c | 2 | 1 |
| 9 | 0x5455c8 | 0x5455cc | 2 | 2 |
| 10 | 0x5455d0 | 0x5455dc | 1 | 2 |
| 11 | 0x5455f0 | 0x5455f0 | 2 | 1 |
| 12 | 0x5455e0 | 0x5455ec | 1 | 1 |
| 13 | 0x5455f4 | 0x545628 | 2 | 2 |
| 14 | 0x545628 | 0x545628 | 1 | 1 |
| 15 | 0x545628 | 0x54563c | 2 | 2 |
| 16 | 0x545640 | 0x54564c | 1 | 2 |
| 17 | 0x545650 | 0x54566c | 1 | 2 |
| 18 | 0x545670 | 0x54568c | 1 | 2 |
| 19 | 0x545690 | 0x5456b4 | 2 | 2 |
| 20 | 0x5456b4 | 0x5456b4 | 1 | 1 |
| 21 | 0x545594 | 0x5455b0 | 4 | 0 |
| 22 | 0x5456bc | 0x5456c0 | 3 | 2 |
| 23 | 0x5456c4 | 0x5456c4 | 1 | 2 |
| 24 | 0x5456c8 | 0x5456dc | 1 | 2 |
| 25 | 0x5456dc | 0x5456dc | 1 | 1 |
| 26 | 0x5456dc | 0x5456e4 | 2 | 2 |
| 27 | 0x5456e8 | 0x5456ec | 1 | 2 |
| 28 | 0x5456f0 | 0x545710 | 1 | 2 |
| 29 | 0x545714 | 0x545738 | 1 | 1 |
| 30 | 0x54573c | 0x545764 | 5 | 13 |
| 31 | 0x545988 | 0x54598c | 1 | 1 |
| 32 | 0x545980 | 0x545984 | 1 | 1 |
| 33 | 0x545920 | 0x545938 | 1 | 5 |
| 34 | 0x5459a4 | 0x5459a8 | 1 | 1 |
| 35 | 0x545990 | 0x545998 | 1 | 2 |
| 36 | 0x5459b4 | 0x5459bc | 1 | 2 |
| 37 | 0x5459bc | 0x5459bc | 1 | 1 |
| 38 | 0x5459ac | 0x5459b0 | 1 | 1 |
| 39 | 0x54593c | 0x545944 | 1 | 2 |
| 40 | 0x54599c | 0x5459a0 | 2 | 1 |
| 41 | 0x545948 | 0x545954 | 1 | 2 |
| 42 | 0x545954 | 0x545954 | 1 | 1 |
| 43 | 0x545834 | 0x545834 | 1 | 1 |
| 44 | 0x5457fc | 0x5457fc | 1 | 1 |
| 45 | 0x545800 | 0x545808 | 2 | 1 |
| 46 | 0x545838 | 0x54583c | 2 | 1 |
| 47 | 0x545808 | 0x545808 | 2 | 2 |
| 48 | 0x54580c | 0x545810 | 1 | 2 |
| 49 | 0x545824 | 0x545824 | 1 | 1 |
| 50 | 0x545814 | 0x545818 | 1 | 2 |
| 51 | 0x54581c | 0x545820 | 1 | 1 |
| 52 | 0x545828 | 0x545830 | 2 | 1 |
| 53 | 0x545840 | 0x545840 | 2 | 1 |
| 54 | 0x5457ec | 0x5457f0 | 1 | 2 |
| 55 | 0x5457f4 | 0x5457f8 | 1 | 1 |
| 56 | 0x545844 | 0x545844 | 11 | 1 |
| 57 | 0x545768 | 0x545770 | 1 | 1 |
| 58 | 0x54579c | 0x54579c | 1 | 1 |
| 59 | 0x5457a0 | 0x5457a4 | 2 | 1 |
| 60 | 0x545770 | 0x545770 | 2 | 2 |
| 61 | 0x5457a8 | 0x5457ac | 1 | 1 |
| 62 | 0x545774 | 0x545790 | 1 | 5 |
| 63 | 0x545978 | 0x54597c | 1 | 1 |
| 64 | 0x545970 | 0x545974 | 1 | 1 |
| 65 | 0x545794 | 0x545798 | 1 | 1 |
| 66 | 0x5457b0 | 0x5457b0 | 5 | 1 |
| 67 | 0x5457b4 | 0x5457b8 | 2 | 2 |
| 68 | 0x5457bc | 0x5457c8 | 1 | 2 |
| 69 | 0x5457cc | 0x5457d0 | 1 | 2 |
| 70 | 0x5457d4 | 0x5457d8 | 1 | 2 |
| 71 | 0x54595c | 0x545964 | 1 | 1 |
| 72 | 0x5457dc | 0x5457e8 | 1 | 1 |
| 73 | 0x545848 | 0x545854 | 12 | 2 |
| 74 | 0x545858 | 0x545860 | 1 | 2 |
| 75 | 0x545864 | 0x545878 | 1 | 2 |
| 76 | 0x54587c | 0x545880 | 1 | 1 |
| 77 | 0x545884 | 0x545888 | 4 | 2 |
| 78 | 0x54588c | 0x545890 | 1 | 2 |
| 79 | 0x545894 | 0x5458a8 | 1 | 2 |
| 80 | 0x5458a8 | 0x5458a8 | 1 | 1 |
| 81 | 0x5458a8 | 0x5458b4 | 2 | 2 |
| 82 | 0x5458b4 | 0x5458b4 | 1 | 1 |
| 83 | 0x5458b4 | 0x5458d4 | 2 | 2 |
| 84 | 0x5458f0 | 0x5458f0 | 1 | 1 |
| 85 | 0x5458d8 | 0x5458ec | 1 | 1 |
| 86 | 0x5458f4 | 0x54591c | 2 | 1 |
| 87 | 0x545598 | 0x5455b0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 82 | **Edges:** 139

```mermaid
flowchart TD
    BB0["Block 0\n0x545504\n0x54553f"]
    BB1["Block 1\n0x545540\n0x545543"]
    BB2["Block 2\n0x545544\n0x545553"]
    BB3["Block 3\n0x545554\n0x54557b"]
    BB4["Block 4\n0x54557c\n0x545587"]
    BB5["Block 5\n0x545588\n0x54558f"]
    BB6["Block 6\n0x545590\n0x545593"]
    BB7["Block 7\n0x545594\n0x545597"]
    BB8["Block 8\n0x545598\n0x5455b3"]
    BB9["Block 9\n0x5455b4\n0x5455bf"]
    BB10["Block 10\n0x5455c0\n0x5455c7"]
    BB11["Block 11\n0x5455c8\n0x5455cf"]
    BB12["Block 12\n0x5455d0\n0x5455df"]
    BB13["Block 13\n0x5455e0\n0x5455ef"]
    BB14["Block 14\n0x5455f0\n0x5455f3"]
    BB15["Block 15\n0x5455f4\n0x54563f"]
    BB16["Block 16\n0x545640\n0x54564f"]
    BB17["Block 17\n0x545650\n0x54566f"]
    BB18["Block 18\n0x545670\n0x54568f"]
    BB19["Block 19\n0x545690\n0x5456bb"]
    BB20["Block 20\n0x5456bc\n0x5456c3"]
    BB21["Block 21\n0x5456c4\n0x5456c7"]
    BB22["Block 22\n0x5456c8\n0x5456e7"]
    BB23["Block 23\n0x5456e8\n0x5456ef"]
    BB24["Block 24\n0x5456f0\n0x545713"]
    BB25["Block 25\n0x545714\n0x54573b"]
    BB26["Block 26\n0x54573c\n0x54574b"]
    BB27["Block 27\n0x54574c\n0x545763"]
    BB28["Block 28\n0x545764\n0x545767"]
    BB29["Block 29\n0x545768\n0x545773"]
    BB30["Block 30\n0x545774\n0x54577b"]
    BB31["Block 31\n0x54577c\n0x54578f"]
    BB32["Block 32\n0x545790\n0x545793"]
    BB33["Block 33\n0x545794\n0x54579b"]
    BB34["Block 34\n0x54579c\n0x54579f"]
    BB35["Block 35\n0x5457a0\n0x5457a7"]
    BB36["Block 36\n0x5457a8\n0x5457af"]
    BB37["Block 37\n0x5457b0\n0x5457b3"]
    BB38["Block 38\n0x5457b4\n0x5457bb"]
    BB39["Block 39\n0x5457bc\n0x5457cb"]
    BB40["Block 40\n0x5457cc\n0x5457d3"]
    BB41["Block 41\n0x5457d4\n0x5457db"]
    BB42["Block 42\n0x5457dc\n0x5457eb"]
    BB43["Block 43\n0x5457ec\n0x5457f3"]
    BB44["Block 44\n0x5457f4\n0x5457fb"]
    BB45["Block 45\n0x5457fc\n0x5457ff"]
    BB46["Block 46\n0x545800\n0x54580b"]
    BB47["Block 47\n0x54580c\n0x545813"]
    BB48["Block 48\n0x545814\n0x54581b"]
    BB49["Block 49\n0x54581c\n0x545823"]
    BB50["Block 50\n0x545824\n0x545827"]
    BB51["Block 51\n0x545828\n0x545833"]
    BB52["Block 52\n0x545834\n0x545837"]
    BB53["Block 53\n0x545838\n0x54583f"]
    BB54["Block 54\n0x545840\n0x545843"]
    BB55["Block 55\n0x545844\n0x545847"]
    BB56["Block 56\n0x545848\n0x545857"]
    BB57["Block 57\n0x545858\n0x545863"]
    BB58["Block 58\n0x545864\n0x54587b"]
    BB59["Block 59\n0x54587c\n0x545883"]
    BB60["Block 60\n0x545884\n0x54588b"]
    BB61["Block 61\n0x54588c\n0x545893"]
    BB62["Block 62\n0x545894\n0x5458d7"]
    BB63["Block 63\n0x5458d8\n0x5458ef"]
    BB64["Block 64\n0x5458f0\n0x5458f3"]
    BB65["Block 65\n0x5458f4\n0x54591f"]
    BB66["Block 66\n0x545920\n0x545927"]
    BB67["Block 67\n0x545928\n0x545937"]
    BB68["Block 68\n0x545938\n0x54593b"]
    BB69["Block 69\n0x54593c\n0x545947"]
    BB70["Block 70\n0x545948\n0x54595b"]
    BB71["Block 71\n0x54595c\n0x545967"]
    BB72["Block 72\n0x545968\n0x54596f"]
    BB73["Block 73\n0x545970\n0x545977"]
    BB74["Block 74\n0x545978\n0x54597f"]
    BB75["Block 75\n0x545980\n0x545987"]
    BB76["Block 76\n0x545988\n0x54598f"]
    BB77["Block 77\n0x545990\n0x54599b"]
    BB78["Block 78\n0x54599c\n0x5459a3"]
    BB79["Block 79\n0x5459a4\n0x5459ab"]
    BB80["Block 80\n0x5459ac\n0x5459b3"]
    BB81["Block 81\n0x5459b4\n0x5459c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB7
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB56
    BB26 -->|"CONDITIONAL JUMP"| BB56
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"COMPUTED JUMP"| BB34
    BB28 -->|"COMPUTED JUMP"| BB29
    BB28 -->|"COMPUTED JUMP"| BB35
    BB28 -->|"COMPUTED JUMP"| BB43
    BB28 -->|"COMPUTED JUMP"| BB54
    BB28 -->|"COMPUTED JUMP"| BB56
    BB28 -->|"COMPUTED JUMP"| BB53
    BB28 -->|"COMPUTED JUMP"| BB46
    BB28 -->|"COMPUTED JUMP"| BB45
    BB28 -->|"COMPUTED JUMP"| BB52
    BB28 -->|"COMPUTED JUMP"| BB66
    BB28 -->|"COMPUTED JUMP"| BB75
    BB28 -->|"COMPUTED JUMP"| BB76
    BB29 -->|"CONDITIONAL JUMP"| BB36
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB38
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"COMPUTED JUMP"| BB33
    BB32 -->|"COMPUTED JUMP"| BB37
    BB32 -->|"COMPUTED JUMP"| BB73
    BB32 -->|"COMPUTED JUMP"| BB74
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB30
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB56
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB56
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB56
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB71
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB56
    BB43 -->|"CONDITIONAL JUMP"| BB56
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB55
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB54
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB72
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB51
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB56
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB47
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB8
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB8
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB65
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB8
    BB66 -->|"CONDITIONAL JUMP"| BB56
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"COMPUTED JUMP"| BB69
    BB68 -->|"COMPUTED JUMP"| BB80
    BB68 -->|"COMPUTED JUMP"| BB77
    BB68 -->|"COMPUTED JUMP"| BB79
    BB69 -->|"CONDITIONAL JUMP"| BB78
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB55
    BB71 -->|"UNCONDITIONAL JUMP"| BB56
    BB72 -->|"UNCONDITIONAL JUMP"| BB56
    BB73 -->|"UNCONDITIONAL JUMP"| BB37
    BB74 -->|"UNCONDITIONAL JUMP"| BB37
    BB75 -->|"UNCONDITIONAL JUMP"| BB55
    BB76 -->|"UNCONDITIONAL JUMP"| BB55
    BB77 -->|"CONDITIONAL JUMP"| BB81
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB55
    BB79 -->|"UNCONDITIONAL JUMP"| BB55
    BB80 -->|"UNCONDITIONAL JUMP"| BB55
    BB81 -->|"UNCONDITIONAL JUMP"| BB55
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x545504 | 0x54553f | 15 |
| 1 | 0x545540 | 0x545543 | 1 |
| 2 | 0x545544 | 0x545553 | 4 |
| 3 | 0x545554 | 0x54557b | 10 |
| 4 | 0x54557c | 0x545587 | 3 |
| 5 | 0x545588 | 0x54558f | 2 |
| 6 | 0x545590 | 0x545593 | 1 |
| 7 | 0x545594 | 0x545597 | 1 |
| 8 | 0x545598 | 0x5455b3 | 7 |
| 9 | 0x5455b4 | 0x5455bf | 3 |
| 10 | 0x5455c0 | 0x5455c7 | 2 |
| 11 | 0x5455c8 | 0x5455cf | 2 |
| 12 | 0x5455d0 | 0x5455df | 4 |
| 13 | 0x5455e0 | 0x5455ef | 4 |
| 14 | 0x5455f0 | 0x5455f3 | 1 |
| 15 | 0x5455f4 | 0x54563f | 19 |
| 16 | 0x545640 | 0x54564f | 4 |
| 17 | 0x545650 | 0x54566f | 8 |
| 18 | 0x545670 | 0x54568f | 8 |
| 19 | 0x545690 | 0x5456bb | 11 |
| 20 | 0x5456bc | 0x5456c3 | 2 |
| 21 | 0x5456c4 | 0x5456c7 | 1 |
| 22 | 0x5456c8 | 0x5456e7 | 8 |
| 23 | 0x5456e8 | 0x5456ef | 2 |
| 24 | 0x5456f0 | 0x545713 | 9 |
| 25 | 0x545714 | 0x54573b | 10 |
| 26 | 0x54573c | 0x54574b | 4 |
| 27 | 0x54574c | 0x545763 | 6 |
| 28 | 0x545764 | 0x545767 | 1 |
| 29 | 0x545768 | 0x545773 | 3 |
| 30 | 0x545774 | 0x54577b | 2 |
| 31 | 0x54577c | 0x54578f | 5 |
| 32 | 0x545790 | 0x545793 | 1 |
| 33 | 0x545794 | 0x54579b | 2 |
| 34 | 0x54579c | 0x54579f | 1 |
| 35 | 0x5457a0 | 0x5457a7 | 2 |
| 36 | 0x5457a8 | 0x5457af | 2 |
| 37 | 0x5457b0 | 0x5457b3 | 1 |
| 38 | 0x5457b4 | 0x5457bb | 2 |
| 39 | 0x5457bc | 0x5457cb | 4 |
| 40 | 0x5457cc | 0x5457d3 | 2 |
| 41 | 0x5457d4 | 0x5457db | 2 |
| 42 | 0x5457dc | 0x5457eb | 4 |
| 43 | 0x5457ec | 0x5457f3 | 2 |
| 44 | 0x5457f4 | 0x5457fb | 2 |
| 45 | 0x5457fc | 0x5457ff | 1 |
| 46 | 0x545800 | 0x54580b | 3 |
| 47 | 0x54580c | 0x545813 | 2 |
| 48 | 0x545814 | 0x54581b | 2 |
| 49 | 0x54581c | 0x545823 | 2 |
| 50 | 0x545824 | 0x545827 | 1 |
| 51 | 0x545828 | 0x545833 | 3 |
| 52 | 0x545834 | 0x545837 | 1 |
| 53 | 0x545838 | 0x54583f | 2 |
| 54 | 0x545840 | 0x545843 | 1 |
| 55 | 0x545844 | 0x545847 | 1 |
| 56 | 0x545848 | 0x545857 | 4 |
| 57 | 0x545858 | 0x545863 | 3 |
| 58 | 0x545864 | 0x54587b | 6 |
| 59 | 0x54587c | 0x545883 | 2 |
| 60 | 0x545884 | 0x54588b | 2 |
| 61 | 0x54588c | 0x545893 | 2 |
| 62 | 0x545894 | 0x5458d7 | 17 |
| 63 | 0x5458d8 | 0x5458ef | 6 |
| 64 | 0x5458f0 | 0x5458f3 | 1 |
| 65 | 0x5458f4 | 0x54591f | 11 |
| 66 | 0x545920 | 0x545927 | 2 |
| 67 | 0x545928 | 0x545937 | 4 |
| 68 | 0x545938 | 0x54593b | 1 |
| 69 | 0x54593c | 0x545947 | 3 |
| 70 | 0x545948 | 0x54595b | 5 |
| 71 | 0x54595c | 0x545967 | 3 |
| 72 | 0x545968 | 0x54596f | 2 |
| 73 | 0x545970 | 0x545977 | 2 |
| 74 | 0x545978 | 0x54597f | 2 |
| 75 | 0x545980 | 0x545987 | 2 |
| 76 | 0x545988 | 0x54598f | 2 |
| 77 | 0x545990 | 0x54599b | 3 |
| 78 | 0x54599c | 0x5459a3 | 2 |
| 79 | 0x5459a4 | 0x5459ab | 2 |
| 80 | 0x5459ac | 0x5459b3 | 2 |
| 81 | 0x5459b4 | 0x5459c3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 10 | 12 |
| 9 | 13 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 15 | 22 |
| 22 | 23 |
| 23 | 24 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 36 | 37 |
| 33 | 38 |
| 33 | 39 |
| 33 | 40 |
| 39 | 41 |
| 41 | 42 |
| 30 | 43 |
| 30 | 44 |
| 30 | 45 |
| 30 | 46 |
| 30 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 48 | 52 |
| 30 | 53 |
| 30 | 54 |
| 54 | 55 |
| 30 | 56 |
| 30 | 57 |
| 30 | 58 |
| 30 | 59 |
| 30 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 62 | 64 |
| 62 | 65 |
| 60 | 66 |
| 60 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 70 | 72 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 73 | 77 |
| 77 | 78 |
| 78 | 79 |
| 83 | 84 |
| 83 | 85 |
| 83 | 86 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 30 | — | 13 | 0..12 | 58, 57, 59, 54, 53, 73, 46, 45, 44, 43, 33, 32, 31 | out_edges=13 |
| cfg_multiway | 33 | — | 5 | 0..4 | 39, 38, 35, 34, 73 | out_edges=5 |
| cfg_multiway | 62 | — | 5 | 0..4 | 65, 66, 64, 63, 67 | out_edges=5 |
| jump_table_candidate | 30 | 0x545764 | None | unknown |  | LOAD |
| jump_table_candidate | 62 | 0x545790 | None | unknown |  | LOAD |
| indirect_branch | 33 | 0x545938 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bAtGenerateEventStage | bool |
| parameter | pPed | CPed * |
| parameter | this | CEventDamage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100005c1, 8) |
| global_write | addr: (unique, 0x100005d1, 8) |
| global_write | addr: (unique, 0x100005c9, 8) |
| global_write | addr: (unique, 0x100005d9, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31bd20, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ff70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006a4, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeDeathAnim["ComputeDeathAnim"]
    ComputeDeathAnim_caller["ComputeDeathAnim"]
    ComputeDeathAnim_caller --> ComputeDeathAnim
    GetActiveTask_callee["GetActiveTask"]
    ComputeDeathAnim -->|"call"| GetActiveTask_callee
    GetActiveTask_callee["GetActiveTask"]
    ComputeDeathAnim -->|"call"| GetActiveTask_callee
    None_callee[""]
    ComputeDeathAnim --->|"indirect"| None_callee
    GetTaskFighting_callee["GetTaskFighting"]
    ComputeDeathAnim -->|"call"| GetTaskFighting_callee
    GetBonePosition_callee["GetBonePosition"]
    ComputeDeathAnim -->|"call"| GetBonePosition_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ComputeDeathAnim -->|"call"| GetSimplestActiveTask_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ComputeDeathAnim -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    ComputeDeathAnim --->|"indirect"| None_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ComputeDeathAnim -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    ComputeDeathAnim --->|"indirect"| None_callee
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    ComputeDeathAnim -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    ComputeDeathAnim -->|"call"| GetFatAndMuscleModifier_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ComputeDeathAnim -->|"call"| ApplyMoveForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeDeathAnim` | `CEventDamage` | `0x320ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x54554c` | No | Yes | GetActiveTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x54555c` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x545574` | Yes | No |  |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x5455e4` | No | Yes | GetTaskFighting |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x54560c` | No | Yes | GetBonePosition |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x545648` | No | Yes | GetSimplestActiveTask |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x545658` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x545664` | Yes | No |  |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x545678` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x545684` | Yes | No |  |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31ff70` | `0x5456a4` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x5457e0` | No | Yes | GetFatAndMuscleModifier |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x545918` | No | Yes | ApplyMoveForce |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941828` | — | — | DATA | No | Yes |
| `0x320efc` | CEventDamage::ComputeDeathAnim | CEventDamage | COMPUTED_CALL | Yes | Yes |
| `0x874320` | — | — | INDIRECTION | No | Yes |
| `0x8bf2f8` | — | — | DATA | No | Yes |

## Class Context: `CEventDamage`

```mermaid
classDiagram
    class CEventDamage {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pInflictor
        uint32 m_nDamageTime
        eWeaponType m_eWeaponUsed
        ePedPieceTypes m_eHitZone
        ComputeDeathAnim()
        ~CEventDamage()
        ProcessDamage()
        CEventDamage()
        AffectsPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d070`
