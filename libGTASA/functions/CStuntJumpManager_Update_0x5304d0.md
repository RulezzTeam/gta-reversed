# Function: `Update`

> **Qualified Name:** `CStuntJumpManager::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5304d0` |
| **Signature** | `void Update(CStuntJumpManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CStuntJumpManager` |
| **Class** | `CStuntJumpManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 390 |
| **Body Range** | `0x5304d0` .. `0x530ae7` |

## Function Metadata

**Comment:**

stuntjump.cpp:141
DWARF DIE: 7531e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5304d0
 * Qualified namespace: CStuntJumpManager
 * Class / struct (namespace): CStuntJumpManager
 * Signature: void Update(CStuntJumpManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: SetCamPositionForFixedMode @ 0x31c4e0 | CCamera
 * CALLEE: TakeControl @ 0x31b080 | CCamera
 * CALLEE: RestoreWithJumpCut @ 0x3263c0 | CCamera
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: PickRandomPassenger @ 0x31afe0 | CVehicle
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: AddBigMessageQ @ 0x32ef80 | CMessages
 * CALLEE: SetHelpMessage @ 0x321a00 | CHud
 * CALLEE: AddBigMessageWithNumber @ 0x31eb80 | CMessages
 * TYPE: CStuntJump * | CStuntJump
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CStuntJumpManager * | CStuntJumpManager
 * TYPE: byte | byte
 * TYPE: StorageType * | StorageType
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: GxtChar * | GxtChar
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: CPlayerPed * | CPlayerPed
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: ulong | ulong
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* stuntjump.cpp:141
   DWARF DIE: 7531e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CStuntJumpManager::Update(CStuntJumpManager *this)

{
  bool bVar1;
  int iVar2;
  CStuntJump *pCVar3;
  CSimpleTransform *pCVar4;
  eVehicleAppearance eVar5;
  CPlayerPed *pCVar6;
  CPed *this_00;
  GxtChar *pGVar7;
  long lVar8;
  long lVar9;
  byte bVar10;
  StorageType *pauVar11;
  CMatrix *pCVar12;
  int32 NumToInsert;
  CVehicle *pCVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  RwV3d local_50;
  
                    /* Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CPed * pPlayerPed@[???]
                       Unresolved local var: CPlayerInfo * pPlayerInfo@[???] */
  if (mp_poolStuntJumps == (CStuntJumpPool *)0x0) {
    return;
  }
  pCVar6 = FindPlayerPed(-1);
  uVar14 = (ulong)CWorld::PlayerInFocus;
  if (m_jumpState == JUMP_LANDED) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    m_iTimer = m_iTimer + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    if (m_iTimer < 300) {
      return;
    }
                    /* Begin: inline void SetTimeScale(float fTimeScale) */
    CTimer::ms_fTimeScale = 1.0;
    CCamera::RestoreWithJumpCut(&TheCamera);
    if ((m_bHitReward != false) && (mp_Active->m_bPassed == false)) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 iScore@[???]
                       Unresolved local var: GxtChar * pString@[???] */
      mp_Active->m_bPassed = true;
      m_iNumCompleted = m_iNumCompleted + 1;
      CStats::IncrementStat(0x91,1.0);
      if (m_iNumCompleted == m_iNumJumps) {
        NumToInsert = 10000;
      }
      else {
        NumToInsert = mp_Active->m_iScore;
      }
      CWorld::Players[uVar14].Score = CWorld::Players[uVar14].Score + NumToInsert;
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x2b,0.0,1.0);
      pGVar7 = CText::Get(&TheText,"USJ");
      if (pGVar7 != (GxtChar *)0x0) {
        CMessages::AddBigMessageQ(pGVar7,5000,4);
      }
      if ((m_iNumCompleted == m_iNumJumps) &&
         (pGVar7 = CText::Get(&TheText,"USJ_ALL"), pGVar7 != (GxtChar *)0x0)) {
        CHud::SetHelpMessage("USJ_ALL",pGVar7,false,false,false,0);
      }
      pGVar7 = CText::Get(&TheText,"REWARD");
      if (pGVar7 != (GxtChar *)0x0) {
        CMessages::AddBigMessageWithNumber(pGVar7,6000,5,NumToInsert,-1,-1,-1,-1,-1);
      }
    }
    mp_Active = (CStuntJump *)0x0;
    m_jumpState = JUMP_INACTIVE;
    return;
  }
  pCVar13 = (pCVar6->super_CPed).m_pMyVehicle;
  if (m_jumpState != JUMP_JUMPING) {
    if (m_jumpState != JUMP_INACTIVE) {
      return;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: float fCarSpeed@[???] */
    if (m_bActive == false) {
      return;
    }
    if (CWorld::Players[uVar14].PlayerState != '\0') {
      return;
    }
    if (pCVar13 == (CVehicle *)0x0) {
      return;
    }
    if (((uint)*(undefined8 *)&(pCVar6->super_CPed).m_nPedFlags >> 8 & 1) == 0) {
      return;
    }
    eVar5 = CVehicle::GetVehicleAppearance(pCVar13);
    if (eVar5 == APR_BOAT) {
      return;
    }
    if ((CPlayerPed *)pCVar13->pDriver != pCVar6) {
      return;
    }
    eVar5 = CVehicle::GetVehicleAppearance(pCVar13);
    if (eVar5 == APR_PLANE) {
      return;
    }
    eVar5 = CVehicle::GetVehicleAppearance(pCVar13);
    if (eVar5 == APR_HELI) {
      return;
    }
    if ((pCVar13->super_CPhysical).m_nNoOfCollisionRecords != '\0') {
      return;
    }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar15 = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar16 = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar17 = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    if (SQRT(fVar16 * fVar16 + fVar15 * fVar15 + fVar17 * fVar17) * 50.0 < 20.0) {
      return;
    }
    lVar8 = 0;
    lVar9 = 0;
    do {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: int32 i@[???] */
                    /* Begin: inline bool GetIsFree(CPool<CStuntJump,_CStuntJump> * this, int32
                       index) */
      if (-1 < (char)mp_poolStuntJumps->m_aFlags[lVar9]) {
                    /* Begin: lexical_block_0_1_1
                       Unresolved local var: CStuntJump * p_stuntJump@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar12 = (pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pauVar11 = mp_poolStuntJumps->m_aStorage;
        pCVar3 = (CStuntJump *)(*pauVar11 + lVar8);
        pCVar4 = &(pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar12 != (CMatrix *)0x0) {
          pCVar4 = (CSimpleTransform *)&pCVar12->tx;
        }
                    /* Begin: inline bool IsPointWithin(CBoundBox * this, CVector * vecTest) */
        fVar15 = (pCVar4->m_translate).super_RwV3d.x;
        if ((((((pCVar3->m_bbStart).m_vecMin.super_RwV3d.x <= fVar15) &&
              (fVar16 = (pCVar4->m_translate).super_RwV3d.y,
              (pCVar3->m_bbStart).m_vecMin.super_RwV3d.y <= fVar16)) &&
             (fVar17 = (pCVar4->m_translate).super_RwV3d.z,
             *(float *)(*pauVar11 + lVar8 + 8) <= fVar17)) &&
            ((fVar15 <= *(float *)(*pauVar11 + lVar8 + 0xc) &&
             (fVar16 <= *(float *)(*pauVar11 + lVar8 + 0x10))))) &&
           (fVar17 <= *(float *)(*pauVar11 + lVar8 + 0x14))) {
          m_jumpState = JUMP_JUMPING;
          m_iTimer = 0;
          m_bHitReward = false;
          mp_Active = pCVar3;
          if ((*pauVar11)[lVar8 + 0x41] == '\0') {
            (*pauVar11)[lVar8 + 0x41] = '\x01';
            CStats::IncrementStat(0x90,1.0);
          }
          CTimer::ms_fTimeScale = 0.3;
          local_50.x = 0.0;
          local_50.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          local_50.z = 0.0;
          CCamera::SetCamPositionForFixedMode
                    (&TheCamera,&mp_Active->m_vecCamera,(CVector *)&local_50);
          CCamera::TakeControl(&TheCamera,(CEntity *)pCVar13,0xf,2,1);
        }
      }
      lVar9 = lVar9 + 1;
      lVar8 = lVar8 + 0x44;
    } while (lVar9 != 0x100);
    return;
  }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: bool bRestore@[???]
                       Unresolved local var: Int32 OldTimer@[???] */
  if (mp_Active == (CStuntJump *)0x0) {
    m_jumpState = JUMP_INACTIVE;
    return;
  }
  if (((pCVar13->super_CPhysical).m_nNoOfCollisionRecords == '\0') || (m_iTimer < 100)) {
    if ((((byte)(pCVar13->super_CPhysical).super_CEntity.m_info & 0xf8) == 0x28) ||
       ((((byte)(pCVar13->m_nVehicleFlags).field_0x3 >> 6 & 1) != 0 ||
        (((pCVar13->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) != 0)))) {
      bVar10 = 1;
    }
    else {
      bVar10 = CWorld::Players[uVar14].PlayerState != '\0' |
               ((pCVar6->super_CPed).m_nPedFlags.field_0x1 ^ 0xff) & 1;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar12 = (pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline bool IsPointWithin(CBoundBox * this, CVector * vecTest) */
    pCVar4 = &(pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar12 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar12->tx;
    }
    fVar15 = (pCVar4->m_translate).super_RwV3d.x;
    if (((((mp_Active->m_bbEnd).m_vecMin.super_RwV3d.x <= fVar15) &&
         (fVar16 = (pCVar4->m_translate).super_RwV3d.y,
         (mp_Active->m_bbEnd).m_vecMin.super_RwV3d.y <= fVar16)) &&
        (fVar17 = (pCVar4->m_translate).super_RwV3d.z,
        (mp_Active->m_bbEnd).m_vecMin.super_RwV3d.z <= fVar17)) &&
       (((fVar15 <= (mp_Active->m_bbEnd).m_vecMax.super_RwV3d.x &&
         (fVar16 <= (mp_Active->m_bbEnd).m_vecMax.super_RwV3d.y)) &&
        (fVar17 <= (mp_Active->m_bbEnd).m_vecMax.super_RwV3d.z)))) {
      m_bHitReward = true;
    }
    if (bVar10 == 0) goto LAB_00530928;
  }
  m_iTimer = 0;
  m_jumpState = JUMP_LANDED;
LAB_00530928:
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
  iVar2 = m_iTimer + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
  bVar1 = m_iTimer < 0x3e9;
  m_iTimer = iVar2;
  if (((bVar1) && (1000 < iVar2)) &&
     (pCVar13 = FindPlayerVehicle(-1,false), pCVar13 != (CVehicle *)0x0)) {
                    /* Begin: lexical_block_4_4
                       Unresolved local var: CPed * pPassenger@[???] */
    pCVar13 = FindPlayerVehicle(-1,false);
    this_00 = CVehicle::PickRandomPassenger(pCVar13);
    if (this_00 != (CPed *)0x0) {
      CPed::Say(this_00,0x25,0,1.0,'\0','\0','\0');
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5304f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb058a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x5304f4` | **CBRANCH** | `` | `(ram, 0x530ab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5304fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x5304fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5304fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5304fc` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5304fc` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5304fc` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5304fc` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5304fc` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5304fc` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5304fc` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5304fc` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5304fc` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5304fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5304fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x530518` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb058c0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 17 | `0x53051c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x530520` | **CBRANCH** | `` | `(ram, 0x530758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x530524` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x530524` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x530524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000244, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x530528` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb058c0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 23 | `0x53052c` | **CBRANCH** | `` | `(ram, 0x530824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x530530` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xb058c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x530530` | **CBRANCH** | `` | `(ram, 0x530ab8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x530540` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb058b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x530540` | **CBRANCH** | `` | `(ram, 0x530ab8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x530554` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x530554` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x530554` | **PTRADD** | `(unique, 0x1000047c, 8)` | `(unique, 0x1000020c, 8), (register, 0x40b8, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x530554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000047c, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x530558` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x530558` | **CBRANCH** | `` | `(ram, 0x530ab8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x53055c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x53055c` | **CBRANCH** | `` | `(ram, 0x530ab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x530560` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x530560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000025c, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x530564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000089d, 8)` | Load value from memory address |
| 39 | `0x530564` | **CAST** | `(unique, 0x1000089d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x530568` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x530568` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 42 | `0x530568` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x530568` | **CBRANCH** | `` | `(ram, 0x530ab8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x530568` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x530570` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4098, 8)` | Direct function call |
| 46 | `0x530570` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x530570` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x530570` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x530570` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x530570` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x530570` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x530570` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x530570` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x530570` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x530570` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x530570` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x530570` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x530570` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x530574` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 60 | `0x530578` | **CBRANCH** | `` | `(ram, 0x530ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x53057c` | **LOAD** | `(unique, 0x100008a5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x53057c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x53057c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100008a5, 8)` | Type cast without changing bit representation |
| 64 | `0x530580` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 65 | `0x530584` | **CBRANCH** | `` | `(ram, 0x530ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x53058c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4098, 8)` | Direct function call |
| 67 | `0x53058c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x53058c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x53058c` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x53058c` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x53058c` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x53058c` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x53058c` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x53058c` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x53058c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x53058c` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x53058c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x53058c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x53058c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x530590` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 81 | `0x530594` | **CBRANCH** | `` | `(ram, 0x530ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x53059c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4098, 8)` | Direct function call |
| 83 | `0x53059c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x53059c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x53059c` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x53059c` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x53059c` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x53059c` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x53059c` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x53059c` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x53059c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x53059c` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x53059c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x53059c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x53059c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5305a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 97 | `0x5305a4` | **CBRANCH** | `` | `(ram, 0x530ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5305a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x5305a8` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5305a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000274, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5305ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x5305ac` | **CBRANCH** | `` | `(ram, 0x530ab8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 103 | `0x5305b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d6, 8)` | Load value from memory address |
| 104 | `0x5305b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 105 | `0x5305b0` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5305b0` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5305b0` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5305b0` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(unique, 0x10000294, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5305b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000284, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5305b0` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0x1000029c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5305b0` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(unique, 0x100004e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5305b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5305b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x5305b4` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5305b4` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0x100002ac, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5305b4` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(unique, 0x100004f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5305b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5305c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 119 | `0x5305c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 120 | `0x5305c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x5305c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 122 | `0x5305c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x5305cc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 124 | `0x5305d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 125 | `0x5305d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| 126 | `0x5305dc` | **CBRANCH** | `` | `(ram, 0x530ab8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 127 | `0x530608` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 128 | `0x53060c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 129 | `0x530610` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x530610` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x530610` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(unique, 0x10000506, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x530610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000706, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x530618` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x530618` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x530618` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x530618` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x530618` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x530618` | **MULTIEQUAL** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (ram, 0xb058b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x530618` | **MULTIEQUAL** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (ram, 0xb058b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x530618` | **MULTIEQUAL** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (ram, 0xb058b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x530618` | **MULTIEQUAL** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (ram, 0xb058bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x530618` | **MULTIEQUAL** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (ram, 0xb058c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x530618` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x530618` | **MULTIEQUAL** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (ram, 0xb058c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x530618` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x530618` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x530618` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x53061c` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x53061c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xb058a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x530620` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4088, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x530620` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 152 | `0x530624` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100008ad, 1)` | Signed integer less-than (<) |
| 153 | `0x530624` | **CBRANCH** | `` | `(ram, 0x530744, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x530624` | **CAST** | `(unique, 0x100008ad, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 155 | `0x530628` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x530628` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x530628` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(unique, 0x100002d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x530628` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(unique, 0x10000516, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x530628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000716, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x53062c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8)` | Load value from memory address |
| 161 | `0x53062c` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(ram, 0xb058a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x530630` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x530634` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 164 | `0x530638` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x530638` | **PTRADD** | `(unique, 0x100008ae, 8)` | `(unique, 0x10000526, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x530638` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100008ae, 8)` | Type cast without changing bit representation |
| 167 | `0x53063c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x53063c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000861, 8), (unique, 0x10000869, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x53063c` | **COPY** | `(unique, 0x10000861, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 170 | `0x53063c` | **COPY** | `(unique, 0x10000869, 8)` | `(unique, 0x100008b6, 8)` | Direct copy/assignment of a value |
| 171 | `0x53063c` | **CAST** | `(unique, 0x100008b6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 172 | `0x530640` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000726, 8)` | Load value from memory address |
| 173 | `0x530640` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x530640` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x530640` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x10000536, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x530644` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000080e, 8)` | Load value from memory address |
| 177 | `0x530644` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x530644` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x530644` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(unique, 0x1000053e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x530644` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(unique, 0x1000072e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x530648` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 182 | `0x53064c` | **CBRANCH** | `` | `(ram, 0x530744, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 183 | `0x530650` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x530650` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x530650` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x530650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000546, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x530654` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x530654` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x530654` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x530654` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(unique, 0x10000556, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x530654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000073e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x530658` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 193 | `0x53065c` | **CBRANCH** | `` | `(ram, 0x530744, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 194 | `0x530660` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x530660` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x530660` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x530660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000566, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x530668` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100008be, 8)` | Load value from memory address |
| 199 | `0x530668` | **INT_ADD** | `(unique, 0x10000576, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 200 | `0x530668` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x530668` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000586, 8), (unique, 0x10000576, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x530668` | **CAST** | `(unique, 0x100008be, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 203 | `0x53066c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 204 | `0x530670` | **CBRANCH** | `` | `(ram, 0x530744, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 205 | `0x530674` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c6, 8)` | Load value from memory address |
| 206 | `0x530674` | **INT_ADD** | `(unique, 0x1000057e, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 207 | `0x530674` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x530674` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000596, 8), (unique, 0x1000057e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x530674` | **CAST** | `(unique, 0x100008c6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 210 | `0x53067c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 211 | `0x53067c` | **CBRANCH** | `` | `(ram, 0x530744, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 212 | `0x530684` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ce, 8)` | Load value from memory address |
| 213 | `0x530684` | **INT_ADD** | `(unique, 0x100005a6, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 214 | `0x530684` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x530684` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005b6, 8), (unique, 0x100005a6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x530684` | **CAST** | `(unique, 0x100008ce, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 217 | `0x53068c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 218 | `0x53068c` | **CBRANCH** | `` | `(ram, 0x530744, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 219 | `0x530690` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008d6, 8)` | Load value from memory address |
| 220 | `0x530690` | **INT_ADD** | `(unique, 0x100005ae, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 221 | `0x530690` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x530690` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005c6, 8), (unique, 0x100005ae, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x530690` | **CAST** | `(unique, 0x100008d6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 224 | `0x530698` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 225 | `0x530698` | **CBRANCH** | `` | `(ram, 0x530744, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 226 | `0x5306a4` | **COPY** | `(ram, 0xb058c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 227 | `0x5306ac` | **COPY** | `(ram, 0xb058bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 228 | `0x5306b0` | **COPY** | `(ram, 0xb058b9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 229 | `0x5306bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 230 | `0x5306bc` | **INT_ADD** | `(unique, 0x100005d6, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Integer addition |
| 231 | `0x5306bc` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5306bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e6, 8), (unique, 0x100005d6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x5306c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 234 | `0x5306c4` | **CBRANCH** | `` | `(ram, 0x5306e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 235 | `0x5306c4` | **COPY** | `(unique, 0x10000889, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 236 | `0x5306d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 237 | `0x5306d0` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5306d0` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(unique, 0x10000889, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5306d0` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5306d0` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5306d0` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5306d0` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5306d0` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5306d0` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5306d0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5306d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5306d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5306d0` | **INT_ADD** | `(unique, 0x100005de, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Integer addition |
| 249 | `0x5306d0` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5306d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005f6, 8), (unique, 0x100005de, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x5306d4` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x90, 2), (const, 0x3f800000, 4)` | Direct function call |
| 252 | `0x5306d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5306d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5306d4` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5306d4` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5306d4` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5306d4` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5306d4` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5306d4` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5306d4` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5306d4` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5306d4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5306d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5306d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5306e4` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5306e4` | **MULTIEQUAL** | `(ram, 0xb058b0, 8)` | `(unique, 0x10000889, 8), (ram, 0xb058b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5306e4` | **MULTIEQUAL** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (ram, 0xb058b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5306e4` | **MULTIEQUAL** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (ram, 0xb058b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5306e4` | **MULTIEQUAL** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (ram, 0xb058bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5306e4` | **MULTIEQUAL** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (ram, 0xb058c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5306e4` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x5306e4` | **MULTIEQUAL** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (ram, 0xb058c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5306e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5306e4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x5306ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xb058b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5306f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5306f8` | **COPY** | `(ram, 0xcdc578, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 278 | `0x5306fc` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 279 | `0x5306fc` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 280 | `0x5306fc` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 281 | `0x530700` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 282 | `0x530704` | **CALL** | `` | `(ram, 0x31c4e0, 8), (unique, 0x100001d4, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 283 | `0x530704` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x530704` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x530704` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x530704` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x530704` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x530704` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x530704` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x530704` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x530704` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x530704` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x530704` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x530704` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x530704` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x530704` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x530704` | **CAST** | `(unique, 0x100008de, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 298 | `0x53071c` | **CALL** | `` | `(ram, 0x31b080, 8), (unique, 0x100001dc, 8), (unique, 0x100008e6, 8),...` | Direct function call |
| 299 | `0x53071c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x53071c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x53071c` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x53071c` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x53071c` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x53071c` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x53071c` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x53071c` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x53071c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x53071c` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x53071c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x53071c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x53071c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x53071c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x53071c` | **CAST** | `(unique, 0x100008e6, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 314 | `0x530744` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 315 | `0x530744` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x530744` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x530744` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8), (ram, 0xb058a8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x530744` | **MULTIEQUAL** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (ram, 0xb058b0, 8), (ram, 0xb058b0, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x530744` | **MULTIEQUAL** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (ram, 0xb058b8, 1), (ram, 0xb058b8, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x530744` | **MULTIEQUAL** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (ram, 0xb058b9, 1), (ram, 0xb058b9, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x530744` | **MULTIEQUAL** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (ram, 0xb058bc, 4), (ram, 0xb058bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x530744` | **MULTIEQUAL** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (ram, 0xb058c0, 4), (ram, 0xb058c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x530744` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x530744` | **MULTIEQUAL** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (ram, 0xb058c8, 4), (ram, 0xb058c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x530744` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x530744` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x530744` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x530748` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 329 | `0x53074c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Integer addition |
| 330 | `0x530750` | **CBRANCH** | `` | `(ram, 0x530618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 331 | `0x53077c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 332 | `0x530780` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 333 | `0x530784` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 334 | `0x53078c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xb058bc, 4), (register, 0x4050, 4)` | Integer addition |
| 335 | `0x530798` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23d00, 4), (const, 0x12c, 4)` | Signed integer less-than (<) |
| 336 | `0x530798` | **CBRANCH** | `` | `(ram, 0x530ab8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 337 | `0x5307ac` | **COPY** | `(ram, 0xcdc578, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 338 | `0x5307b4` | **CALL** | `` | `(ram, 0x3263c0, 8), (unique, 0x100001e4, 8)` | Direct function call |
| 339 | `0x5307b4` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5307b4` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5307b4` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5307b4` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5307b4` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(unique, 0x23d00, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5307b4` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5307b4` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5307b4` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5307b4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5307b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5307b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5307b4` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x5307c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb058b9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 352 | `0x5307c4` | **CBRANCH** | `` | `(ram, 0x530aa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 353 | `0x5307d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 354 | `0x5307d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xb058b0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x5307d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 356 | `0x5307d8` | **CBRANCH** | `` | `(ram, 0x530aa8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 357 | `0x5307e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 358 | `0x5307e0` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5307e0` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5307e0` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5307e0` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5307e0` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5307e0` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5307e0` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5307e0` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5307e0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5307e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5307e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5307e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xb058b0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5307f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb058c8, 4), (const, 0x1, 4)` | Integer addition |
| 371 | `0x530800` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x91, 2), (const, 0x3f800000, 4)` | Direct function call |
| 372 | `0x530800` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x530800` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x530800` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x530800` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x530800` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x530800` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x530800` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x530800` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(unique, 0x22f00, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x530800` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x530800` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x530800` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x530814` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb058c8, 4), (ram, 0xb058c4, 4)` | Integer equality comparison (==) |
| 384 | `0x530818` | **CBRANCH** | `` | `(ram, 0x5309bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 385 | `0x53081c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x2710, 4)` | Direct copy/assignment of a value |
| 386 | `0x530820` | **BRANCH** | `` | `(ram, 0x5309c4, 1)` | Unconditional jump to target address |
| 387 | `0x530830` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb058b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 388 | `0x530830` | **CBRANCH** | `` | `(ram, 0x5308a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 389 | `0x530838` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 390 | `0x530838` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x530838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000354, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x530844` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 393 | `0x530844` | **CBRANCH** | `` | `(ram, 0x530850, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 394 | `0x53084c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xb058bc, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 395 | `0x53084c` | **CBRANCH** | `` | `(ram, 0x530918, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 396 | `0x53085c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 397 | `0x53085c` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x53085c` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x10000364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x53085c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000060e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x530868` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 401 | `0x530868` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x530868` | **PTRADD** | `(unique, 0x1000048c, 8)` | `(unique, 0x1000021c, 8), (register, 0x40b8, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x530868` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000048c, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x53086c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100008ee, 1), (const, 0xf8, 1)` | Bitwise AND |
| 405 | `0x53086c` | **CAST** | `(unique, 0x100008ee, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 406 | `0x530870` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 407 | `0x530878` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 408 | `0x53087c` | **CBRANCH** | `` | `(ram, 0x5308a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 409 | `0x530880` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 410 | `0x530880` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4098, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x530880` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x530884` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000159, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 413 | `0x530884` | **CBRANCH** | `` | `(ram, 0x5308a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 414 | `0x530884` | **INT_RIGHT** | `(unique, 0x10000158, 1)` | `(unique, 0x100008ef, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 415 | `0x530884` | **INT_AND** | `(unique, 0x10000159, 1)` | `(unique, 0x10000158, 1), (const, 0x1, 1)` | Bitwise AND |
| 416 | `0x530884` | **CAST** | `(unique, 0x100008ef, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 417 | `0x530888` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 418 | `0x530888` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x530888` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x1000038c, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x530888` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000626, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x53088c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000015a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 422 | `0x53088c` | **CBRANCH** | `` | `(ram, 0x5308a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 423 | `0x53088c` | **INT_AND** | `(unique, 0x1000015a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 424 | `0x530890` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 425 | `0x530890` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x530890` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x1000039c, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x530890` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000636, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x530894` | **INT_XOR** | `(unique, 0x59000, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 429 | `0x530898` | **INT_OR** | `(unique, 0x24300, 1)` | `(register, 0x108, 1), (unique, 0x1000015f, 1)` | Bitwise OR |
| 430 | `0x530898` | **INT_AND** | `(unique, 0x1000015f, 1)` | `(unique, 0x59000, 1), (const, 0x1, 1)` | Bitwise AND |
| 431 | `0x53089c` | **BRANCH** | `` | `(ram, 0x5308ac, 1)` | Unconditional jump to target address |
| 432 | `0x5308a8` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 433 | `0x5308ac` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 434 | `0x5308ac` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(unique, 0x24300, 1), (register, 0x4058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x5308ac` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5308ac` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x100003ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x5308ac` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5308ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000076e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5308b0` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5308b0` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x5308b0` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(unique, 0x10000656, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x5308b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000077e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x5308b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000078e, 8)` | Load value from memory address |
| 444 | `0x5308b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xb058b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5308b4` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5308b4` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x100003d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x5308b4` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(unique, 0x10000666, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x5308b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x5308bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 450 | `0x5308c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 451 | `0x5308c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000871, 8), (unique, 0x10000879, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x5308c0` | **COPY** | `(unique, 0x10000871, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 453 | `0x5308c0` | **COPY** | `(unique, 0x10000879, 8)` | `(unique, 0x100008f0, 8)` | Direct copy/assignment of a value |
| 454 | `0x5308c0` | **CAST** | `(unique, 0x100008f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 455 | `0x5308c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000796, 8)` | Load value from memory address |
| 456 | `0x5308c4` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x5308c4` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x100003e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x5308c4` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0x1000066e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x5308c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 460 | `0x5308cc` | **CBRANCH** | `` | `(ram, 0x530914, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 461 | `0x5308d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 462 | `0x5308d0` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5308d0` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5308d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000676, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x5308d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 466 | `0x5308d4` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(ram, 0xb058b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x5308d4` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x5308d4` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0x10000686, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x5308d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x5308d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 471 | `0x5308dc` | **CBRANCH** | `` | `(ram, 0x530914, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 472 | `0x5308e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 473 | `0x5308e0` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x5308e0` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x1000040c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x5308e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000696, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x5308e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 477 | `0x5308e4` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(ram, 0xb058b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x5308e4` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x5308e4` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x100006a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x5308e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x5308e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 482 | `0x5308ec` | **CBRANCH** | `` | `(ram, 0x530914, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 483 | `0x5308f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b6, 8)` | Load value from memory address |
| 484 | `0x5308f0` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(ram, 0xb058b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x5308f0` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x5308f0` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x5308f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x5308f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 489 | `0x5308f8` | **CBRANCH** | `` | `(ram, 0x530914, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 490 | `0x5308fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 491 | `0x5308fc` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(ram, 0xb058b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x5308fc` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x10000444, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x5308fc` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x100006c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x5308fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x530904` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 496 | `0x530904` | **CBRANCH** | `` | `(ram, 0x530914, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 497 | `0x530908` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 498 | `0x530908` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(ram, 0xb058b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x530908` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x10000454, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x530908` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(unique, 0x100006d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x530908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x530910` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 503 | `0x530910` | **CBRANCH** | `` | `(ram, 0x530ad0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 504 | `0x530914` | **INT_EQUAL** | `(unique, 0x100004bc, 1)` | `(register, 0x4058, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 505 | `0x530914` | **CBRANCH** | `` | `(ram, 0x530928, 1), (unique, 0x100004bc, 1)` | Conditional branch based on boolean condition |
| 506 | `0x530914` | **MULTIEQUAL** | `(unique, 0x100004bd, 1)` | `(ram, 0xb058b9, 1), (ram, 0xb058b9, 1), (ram, 0xb058b9, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x530918` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 508 | `0x530918` | **MULTIEQUAL** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (unique, 0x100004bd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x530920` | **COPY** | `(ram, 0xb058c0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 510 | `0x530928` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(ram, 0xb058bc, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x530928` | **MULTIEQUAL** | `(ram, 0xb058b9, 1)` | `(unique, 0x100004bd, 1), (ram, 0xb058b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x530928` | **MULTIEQUAL** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (ram, 0xb058c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x530948` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 514 | `0x53094c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 515 | `0x530950` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 516 | `0x530954` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer addition |
| 517 | `0x53095c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4048, 4), (const, 0x3e9, 4)` | Signed integer less-than (<) |
| 518 | `0x53095c` | **CBRANCH** | `` | `(ram, 0x530ab8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 519 | `0x53095c` | **COPY** | `(unique, 0x10000895, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 520 | `0x530964` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3e8, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 521 | `0x530964` | **CBRANCH** | `` | `(ram, 0x530ab8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 522 | `0x530970` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 523 | `0x530970` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x530970` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x530970` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x530970` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x530970` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(unique, 0x10000895, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x530970` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x530970` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x530970` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x530970` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x530970` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x530970` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x530974` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 535 | `0x530974` | **CBRANCH** | `` | `(ram, 0x530ab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 536 | `0x530980` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 537 | `0x530980` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x530980` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x530980` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x530980` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x530980` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x530980` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x530980` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x530980` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x530980` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x530980` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x530980` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x530984` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31afe0, 8), (register, 0x4000, 8)` | Direct function call |
| 549 | `0x530984` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x530984` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x530984` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x530984` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x530984` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x530984` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x530984` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x530984` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x530984` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x530984` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x530984` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x530988` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 561 | `0x530988` | **CBRANCH** | `` | `(ram, 0x530ab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 562 | `0x5309b8` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x25, 2), (const, ...` | Direct function call |
| 563 | `0x5309b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 564 | `0x5309b8` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5309b8` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 566 | `0x5309b8` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5309b8` | **COPY** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8)` | Direct copy/assignment of a value |
| 568 | `0x5309b8` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5309b8` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |
| 570 | `0x5309b8` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5309b8` | **COPY** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1)` | Direct copy/assignment of a value |
| 572 | `0x5309b8` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5309b8` | **COPY** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4)` | Direct copy/assignment of a value |
| 574 | `0x5309b8` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5309b8` | **COPY** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4)` | Direct copy/assignment of a value |
| 576 | `0x5309b8` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5309b8` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 578 | `0x5309b8` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5309b8` | **COPY** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4)` | Direct copy/assignment of a value |
| 580 | `0x5309b8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5309b8` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 582 | `0x5309b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5309b8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 584 | `0x5309b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5309b8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 586 | `0x5309c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 587 | `0x5309c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xb058b0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x5309c4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x5309dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 590 | `0x5309dc` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x5309dc` | **PTRADD** | `(unique, 0x1000049c, 8)` | `(unique, 0x100001ec, 8), (register, 0x40b8, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x5309dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000049c, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x5309e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4098, 4)` | Integer addition |
| 594 | `0x5309ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 595 | `0x5309ec` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5309ec` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5309ec` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5309ec` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5309ec` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5309ec` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5309ec` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5309ec` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5309ec` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5309ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5309ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5309ec` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x5309ec` | **PTRADD** | `(unique, 0x100004ac, 8)` | `(unique, 0x100001fc, 8), (register, 0x40b8, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x5309ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ac, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x5309f4` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100001cc, 8), (const, 0x2b, 4), (const...` | Direct function call |
| 610 | `0x5309f4` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5309f4` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5309f4` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5309f4` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5309f4` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5309f4` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5309f4` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5309f4` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5309f4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5309f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5309f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5309f4` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x530a08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000022c, 8), (unique, 0x100001ac, 8)` | Direct function call |
| 623 | `0x530a08` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x530a08` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x530a08` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x530a08` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x530a08` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x530a08` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x530a08` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x530a08` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x530a08` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x530a08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x530a08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x530a08` | **COPY** | `(unique, 0x100001ac, 8)` | `(const, 0x8442b0, 8)` | Direct copy/assignment of a value |
| 635 | `0x530a08` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x530a0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 637 | `0x530a0c` | **CBRANCH** | `` | `(ram, 0x530a1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 638 | `0x530a18` | **CALL** | `` | `(ram, 0x32ef80, 8), (register, 0x4000, 8), (const, 0x1388, 4), (const...` | Direct function call |
| 639 | `0x530a18` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x530a18` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x530a18` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x530a18` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x530a18` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x530a18` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x530a18` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x530a18` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x530a18` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x530a18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x530a18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x530a1c` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x530a1c` | **MULTIEQUAL** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (ram, 0xb058b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x530a1c` | **MULTIEQUAL** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (ram, 0xb058b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x530a1c` | **MULTIEQUAL** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (ram, 0xb058b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x530a1c` | **MULTIEQUAL** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (ram, 0xb058bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x530a1c` | **MULTIEQUAL** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (ram, 0xb058c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x530a1c` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x530a1c` | **MULTIEQUAL** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (ram, 0xb058c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x530a1c` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x530a1c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x530a1c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x530a24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb058c8, 4), (ram, 0xb058c4, 4)` | Integer equality comparison (==) |
| 662 | `0x530a28` | **CBRANCH** | `` | `(ram, 0x530a68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 663 | `0x530a3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000234, 8), (unique, 0x100001b4, 8)` | Direct function call |
| 664 | `0x530a3c` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x530a3c` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x530a3c` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x530a3c` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x530a3c` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x530a3c` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x530a3c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x530a3c` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x530a3c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x530a3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x530a3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x530a3c` | **COPY** | `(unique, 0x100001b4, 8)` | `(const, 0x8442b4, 8)` | Direct copy/assignment of a value |
| 676 | `0x530a3c` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x530a44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 678 | `0x530a44` | **CBRANCH** | `` | `(ram, 0x530a68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 679 | `0x530a64` | **CALL** | `` | `(ram, 0x321a00, 8), (unique, 0x100001bc, 8), (register, 0x4000, 8), (...` | Direct function call |
| 680 | `0x530a64` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x530a64` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x530a64` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x530a64` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x530a64` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x530a64` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x530a64` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x530a64` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x530a64` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x530a64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x530a64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x530a64` | **COPY** | `(unique, 0x100001bc, 8)` | `(const, 0x8442b4, 8)` | Direct copy/assignment of a value |
| 692 | `0x530a68` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8), (ram, 0xb058a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x530a68` | **MULTIEQUAL** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (ram, 0xb058b0, 8), (ram, 0xb058b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x530a68` | **MULTIEQUAL** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (ram, 0xb058b8, 1), (ram, 0xb058b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x530a68` | **MULTIEQUAL** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (ram, 0xb058b9, 1), (ram, 0xb058b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x530a68` | **MULTIEQUAL** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (ram, 0xb058bc, 4), (ram, 0xb058bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x530a68` | **MULTIEQUAL** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (ram, 0xb058c0, 4), (ram, 0xb058c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x530a68` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x530a68` | **MULTIEQUAL** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (ram, 0xb058c8, 4), (ram, 0xb058c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x530a68` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x530a68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x530a68` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x530a78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000023c, 8), (unique, 0x100001c4, 8)` | Direct function call |
| 704 | `0x530a78` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x530a78` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x530a78` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x530a78` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x530a78` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x530a78` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x530a78` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x530a78` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x530a78` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x530a78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x530a78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x530a78` | **COPY** | `(unique, 0x100001c4, 8)` | `(const, 0x8442bc, 8)` | Direct copy/assignment of a value |
| 716 | `0x530a78` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x530a7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 718 | `0x530a7c` | **CBRANCH** | `` | `(ram, 0x530aa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 719 | `0x530aa4` | **CALL** | `` | `(ram, 0x31eb80, 8), (register, 0x4000, 8), (const, 0x1770, 4), (const...` | Direct function call |
| 720 | `0x530aa4` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x530aa4` | **INDIRECT** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x530aa4` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x530aa4` | **INDIRECT** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x530aa4` | **INDIRECT** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x530aa4` | **INDIRECT** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x530aa4` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x530aa4` | **INDIRECT** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x530aa4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x530aa4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x530aa4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x530aa8` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8), (ram, 0xb058a8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x530aa8` | **MULTIEQUAL** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (ram, 0xb058b8, 1), (ram, 0xb058b8, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x530aa8` | **MULTIEQUAL** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (ram, 0xb058b9, 1), (ram, 0xb058b9, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x530aa8` | **MULTIEQUAL** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4), (ram, 0xb058bc, 4), (ram, 0xb058bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x530aa8` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x530aa8` | **MULTIEQUAL** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (ram, 0xb058c8, 4), (ram, 0xb058c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x530aa8` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x530aa8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x530aa8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x530ab8` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8), (ram, 0xb058a8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x530ab8` | **MULTIEQUAL** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8), (ram, 0xb058b0, 8), (ram, 0xb058b0, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x530ab8` | **MULTIEQUAL** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (ram, 0xb058b8, 1), (ram, 0xb058b8, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x530ab8` | **MULTIEQUAL** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1), (ram, 0xb058b9, 1), (ram, 0xb058b9, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x530ab8` | **MULTIEQUAL** | `(ram, 0xb058bc, 4)` | `(unique, 0x10000895, 4), (unique, 0x10000895, 4), (ram, 0xb058bc, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x530ab8` | **MULTIEQUAL** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4), (ram, 0xb058c0, 4), (ram, 0xb058c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x530ab8` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x530ab8` | **MULTIEQUAL** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4), (ram, 0xb058c8, 4), (ram, 0xb058c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x530ab8` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x530ab8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x530ab8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x530acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 752 | `0x530acc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 753 | `0x530acc` | **COPY** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8)` | Direct copy/assignment of a value |
| 754 | `0x530acc` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |
| 755 | `0x530acc` | **COPY** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1)` | Direct copy/assignment of a value |
| 756 | `0x530acc` | **COPY** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4)` | Direct copy/assignment of a value |
| 757 | `0x530acc` | **COPY** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4)` | Direct copy/assignment of a value |
| 758 | `0x530acc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 759 | `0x530acc` | **COPY** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4)` | Direct copy/assignment of a value |
| 760 | `0x530acc` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 761 | `0x530acc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 762 | `0x530acc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 763 | `0x530acc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 764 | `0x530acc` | **COPY** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8)` | Direct copy/assignment of a value |
| 765 | `0x530acc` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |
| 766 | `0x530acc` | **COPY** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1)` | Direct copy/assignment of a value |
| 767 | `0x530acc` | **COPY** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4)` | Direct copy/assignment of a value |
| 768 | `0x530acc` | **COPY** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4)` | Direct copy/assignment of a value |
| 769 | `0x530acc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 770 | `0x530acc` | **COPY** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4)` | Direct copy/assignment of a value |
| 771 | `0x530acc` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 772 | `0x530acc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 773 | `0x530acc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 774 | `0x530acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 775 | `0x530acc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 776 | `0x530acc` | **COPY** | `(ram, 0xb058b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 777 | `0x530acc` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |
| 778 | `0x530acc` | **COPY** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1)` | Direct copy/assignment of a value |
| 779 | `0x530acc` | **COPY** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4)` | Direct copy/assignment of a value |
| 780 | `0x530acc` | **COPY** | `(ram, 0xb058c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 781 | `0x530acc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 782 | `0x530acc` | **COPY** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4)` | Direct copy/assignment of a value |
| 783 | `0x530acc` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 784 | `0x530acc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 785 | `0x530acc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 786 | `0x530acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 787 | `0x530acc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 788 | `0x530acc` | **COPY** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8)` | Direct copy/assignment of a value |
| 789 | `0x530acc` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |
| 790 | `0x530acc` | **COPY** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1)` | Direct copy/assignment of a value |
| 791 | `0x530acc` | **COPY** | `(ram, 0xb058bc, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 792 | `0x530acc` | **COPY** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4)` | Direct copy/assignment of a value |
| 793 | `0x530acc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 794 | `0x530acc` | **COPY** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4)` | Direct copy/assignment of a value |
| 795 | `0x530acc` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 796 | `0x530acc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 797 | `0x530acc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 798 | `0x530acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 799 | `0x530acc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 800 | `0x530acc` | **COPY** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8)` | Direct copy/assignment of a value |
| 801 | `0x530acc` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |
| 802 | `0x530acc` | **COPY** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1)` | Direct copy/assignment of a value |
| 803 | `0x530acc` | **COPY** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4)` | Direct copy/assignment of a value |
| 804 | `0x530acc` | **COPY** | `(ram, 0xb058c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 805 | `0x530acc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 806 | `0x530acc` | **COPY** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4)` | Direct copy/assignment of a value |
| 807 | `0x530acc` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 808 | `0x530acc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 809 | `0x530acc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 810 | `0x530acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 811 | `0x530acc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 812 | `0x530acc` | **COPY** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8)` | Direct copy/assignment of a value |
| 813 | `0x530acc` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |
| 814 | `0x530acc` | **COPY** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1)` | Direct copy/assignment of a value |
| 815 | `0x530acc` | **COPY** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4)` | Direct copy/assignment of a value |
| 816 | `0x530acc` | **COPY** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4)` | Direct copy/assignment of a value |
| 817 | `0x530acc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 818 | `0x530acc` | **COPY** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4)` | Direct copy/assignment of a value |
| 819 | `0x530acc` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 820 | `0x530acc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 821 | `0x530acc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 822 | `0x530acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 823 | `0x530acc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 824 | `0x530acc` | **COPY** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8)` | Direct copy/assignment of a value |
| 825 | `0x530acc` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |
| 826 | `0x530acc` | **COPY** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1)` | Direct copy/assignment of a value |
| 827 | `0x530acc` | **COPY** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4)` | Direct copy/assignment of a value |
| 828 | `0x530acc` | **COPY** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4)` | Direct copy/assignment of a value |
| 829 | `0x530acc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 830 | `0x530acc` | **COPY** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4)` | Direct copy/assignment of a value |
| 831 | `0x530acc` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 832 | `0x530acc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 833 | `0x530acc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 834 | `0x530acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 835 | `0x530acc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 836 | `0x530acc` | **COPY** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8)` | Direct copy/assignment of a value |
| 837 | `0x530acc` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |
| 838 | `0x530acc` | **COPY** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1)` | Direct copy/assignment of a value |
| 839 | `0x530acc` | **COPY** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4)` | Direct copy/assignment of a value |
| 840 | `0x530acc` | **COPY** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4)` | Direct copy/assignment of a value |
| 841 | `0x530acc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 842 | `0x530acc` | **COPY** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4)` | Direct copy/assignment of a value |
| 843 | `0x530acc` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 844 | `0x530acc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 845 | `0x530acc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 846 | `0x530acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 847 | `0x530acc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 848 | `0x530acc` | **COPY** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8)` | Direct copy/assignment of a value |
| 849 | `0x530acc` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |
| 850 | `0x530acc` | **COPY** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1)` | Direct copy/assignment of a value |
| 851 | `0x530acc` | **COPY** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4)` | Direct copy/assignment of a value |
| 852 | `0x530acc` | **COPY** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4)` | Direct copy/assignment of a value |
| 853 | `0x530acc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 854 | `0x530acc` | **COPY** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4)` | Direct copy/assignment of a value |
| 855 | `0x530acc` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 856 | `0x530acc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 857 | `0x530acc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 858 | `0x530acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 859 | `0x530acc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 860 | `0x530acc` | **COPY** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8)` | Direct copy/assignment of a value |
| 861 | `0x530acc` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |
| 862 | `0x530acc` | **COPY** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1)` | Direct copy/assignment of a value |
| 863 | `0x530acc` | **COPY** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4)` | Direct copy/assignment of a value |
| 864 | `0x530acc` | **COPY** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4)` | Direct copy/assignment of a value |
| 865 | `0x530acc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 866 | `0x530acc` | **COPY** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4)` | Direct copy/assignment of a value |
| 867 | `0x530acc` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 868 | `0x530acc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 869 | `0x530acc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 870 | `0x530acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 871 | `0x530acc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 872 | `0x530acc` | **COPY** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8)` | Direct copy/assignment of a value |
| 873 | `0x530acc` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |
| 874 | `0x530acc` | **COPY** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1)` | Direct copy/assignment of a value |
| 875 | `0x530acc` | **COPY** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4)` | Direct copy/assignment of a value |
| 876 | `0x530acc` | **COPY** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4)` | Direct copy/assignment of a value |
| 877 | `0x530acc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 878 | `0x530acc` | **COPY** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4)` | Direct copy/assignment of a value |
| 879 | `0x530acc` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 880 | `0x530acc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 881 | `0x530acc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 882 | `0x530acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 883 | `0x530acc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 884 | `0x530acc` | **COPY** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8)` | Direct copy/assignment of a value |
| 885 | `0x530acc` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |
| 886 | `0x530acc` | **COPY** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1)` | Direct copy/assignment of a value |
| 887 | `0x530acc` | **COPY** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4)` | Direct copy/assignment of a value |
| 888 | `0x530acc` | **COPY** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4)` | Direct copy/assignment of a value |
| 889 | `0x530acc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 890 | `0x530acc` | **COPY** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4)` | Direct copy/assignment of a value |
| 891 | `0x530acc` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 892 | `0x530acc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 893 | `0x530acc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 894 | `0x530acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 895 | `0x530acc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 896 | `0x530acc` | **COPY** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8)` | Direct copy/assignment of a value |
| 897 | `0x530acc` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |
| 898 | `0x530acc` | **COPY** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1)` | Direct copy/assignment of a value |
| 899 | `0x530acc` | **COPY** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4)` | Direct copy/assignment of a value |
| 900 | `0x530acc` | **COPY** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4)` | Direct copy/assignment of a value |
| 901 | `0x530acc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 902 | `0x530acc` | **COPY** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4)` | Direct copy/assignment of a value |
| 903 | `0x530acc` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 904 | `0x530acc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 905 | `0x530acc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 906 | `0x530acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 907 | `0x530acc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 908 | `0x530acc` | **COPY** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8)` | Direct copy/assignment of a value |
| 909 | `0x530acc` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |
| 910 | `0x530acc` | **COPY** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1)` | Direct copy/assignment of a value |
| 911 | `0x530acc` | **COPY** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4)` | Direct copy/assignment of a value |
| 912 | `0x530acc` | **COPY** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4)` | Direct copy/assignment of a value |
| 913 | `0x530acc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 914 | `0x530acc` | **COPY** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4)` | Direct copy/assignment of a value |
| 915 | `0x530acc` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 916 | `0x530acc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 917 | `0x530acc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 918 | `0x530acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 919 | `0x530acc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 920 | `0x530acc` | **COPY** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8)` | Direct copy/assignment of a value |
| 921 | `0x530acc` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |
| 922 | `0x530acc` | **COPY** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1)` | Direct copy/assignment of a value |
| 923 | `0x530acc` | **COPY** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4)` | Direct copy/assignment of a value |
| 924 | `0x530acc` | **COPY** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4)` | Direct copy/assignment of a value |
| 925 | `0x530acc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 926 | `0x530acc` | **COPY** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4)` | Direct copy/assignment of a value |
| 927 | `0x530acc` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 928 | `0x530acc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 929 | `0x530acc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 930 | `0x530acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 931 | `0x530acc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 932 | `0x530acc` | **COPY** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8)` | Direct copy/assignment of a value |
| 933 | `0x530acc` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |
| 934 | `0x530acc` | **COPY** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1)` | Direct copy/assignment of a value |
| 935 | `0x530acc` | **COPY** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4)` | Direct copy/assignment of a value |
| 936 | `0x530acc` | **COPY** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4)` | Direct copy/assignment of a value |
| 937 | `0x530acc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 938 | `0x530acc` | **COPY** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4)` | Direct copy/assignment of a value |
| 939 | `0x530acc` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 940 | `0x530acc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 941 | `0x530acc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 942 | `0x530acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 943 | `0x530acc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 944 | `0x530acc` | **COPY** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8)` | Direct copy/assignment of a value |
| 945 | `0x530acc` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |
| 946 | `0x530acc` | **COPY** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1)` | Direct copy/assignment of a value |
| 947 | `0x530acc` | **COPY** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4)` | Direct copy/assignment of a value |
| 948 | `0x530acc` | **COPY** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4)` | Direct copy/assignment of a value |
| 949 | `0x530acc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 950 | `0x530acc` | **COPY** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4)` | Direct copy/assignment of a value |
| 951 | `0x530acc` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 952 | `0x530acc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 953 | `0x530acc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 954 | `0x530acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 955 | `0x530adc` | **COPY** | `(ram, 0xb058b9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| INT_XOR | Bitwise exclusive OR |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (unique, 0x24100, 8) | ? | — | 4257 | 4831 | 574 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1590 | 4262 | 2672 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1594 | 4291 | 2697 |
| pCVar4 | (unique, 0x10000861, 8) | ? | — | 1590 | 4819 | 3229 |
| pCVar4 | (unique, 0x10000869, 8) | ? | — | 1590 | 4820 | 3230 |
| pCVar4 | (unique, 0x10000871, 8) | ? | — | 1594 | 4821 | 3227 |
| pCVar4 | (unique, 0x10000879, 8) | ? | — | 1594 | 4822 | 3228 |
| bVar1 | (unique, 0x2800, 1) | ? | — | 958 | 959 | 1 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 950 | 4826 | 3876 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar10 | (unique, 0x24300, 1) | ? | — | 4209 | 4210 | 1 |
| bVar10 | (register, 0x4058, 1) | ? | — | 892 | 4210 | 3318 |
| bVar10 | (register, 0x4058, 1) | ? | — | 4210 | 4211 | 1 |
| pauVar11 | (register, 0x4078, 8) | ? | — | 278 | 4354 | 4076 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 588 | 2290 | 1702 |
| lVar8 | (register, 0x4040, 8) | ? | — | 588 | 4351 | 3763 |
| lVar8 | (register, 0x4040, 8) | ? | — | 250 | 2290 | 2040 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 571 | 2350 | 1779 |
| lVar9 | (register, 0x4048, 8) | ? | — | 267 | 2350 | 2083 |
| lVar9 | (register, 0x4048, 8) | ? | — | 251 | 2350 | 2099 |
| this_00 | (register, 0x4000, 8) | ? | — | 985 | 1029 | 44 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1235 | 1241 | 6 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1271 | 1293 | 22 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1306 | 1320 | 14 |
| eVar5 | (register, 0x4000, 4) | ? | — | 114 | 120 | 6 |
| eVar5 | (register, 0x4000, 4) | ? | — | 141 | 147 | 6 |
| eVar5 | (register, 0x4000, 4) | ? | — | 155 | 161 | 6 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 37 | 4277 | 4240 |
| fVar17 | (register, 0x5040, 4) | ? | — | 185 | 204 | 19 |
| fVar17 | (register, 0x5040, 4) | ? | — | 360 | 3292 | 2932 |
| fVar17 | (register, 0x5040, 4) | ? | — | 802 | 3365 | 2563 |
| fVar15 | (register, 0x5000, 4) | ? | — | 173 | 202 | 29 |
| fVar15 | (register, 0x5000, 4) | ? | — | 308 | 3284 | 2976 |
| fVar15 | (register, 0x5000, 4) | ? | — | 756 | 3357 | 2601 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3507 | 3507 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3507 | 3521 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3521 | 3522 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3522 | 3523 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3523 | 3529 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3524 | 3529 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3524 | 3524 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3525 | 4816 | 1291 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3525 | 3526 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3526 | 3528 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3528 | 3529 | 1 |
| fVar16 | (register, 0x5020, 4) | ? | — | 179 | 197 | 18 |
| fVar16 | (register, 0x5020, 4) | ? | — | 334 | 3288 | 2954 |
| fVar16 | (register, 0x5020, 4) | ? | — | 776 | 3361 | 2585 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 976 | 977 | 1 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 983 | 985 | 2 |
| pCVar13 | (register, 0x4098, 8) | ? | — | 63 | 4838 | 4775 |
| uVar14 | (register, 0x40b8, 8) | ? | — | 60 | 4311 | 4251 |
| pCVar12 | (register, 0x4060, 8) | ? | — | 720 | 4285 | 3565 |
| pCVar12 | (register, 0x4090, 8) | ? | — | 276 | 4255 | 3979 |
| NumToInsert | (unique, 0x48f00, 4) | ? | — | 1333 | 3404 | 2071 |
| NumToInsert | (register, 0x4098, 4) | ? | — | 1213 | 3404 | 2191 |
| NumToInsert | (register, 0x4098, 4) | ? | — | 3404 | 3405 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStuntJumpManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (unique, 0x3b500, 8) | 0x53063c | PTRSUB@0x530640, PTRSUB@0x530650, PTRSUB@0x530660 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5308c0 | PTRSUB@0x5308c4, PTRSUB@0x5308d0, PTRSUB@0x5308e0 |
| bVar10 | (register, 0x4058, 1) | 0x5308ac | INT_EQUAL@0x530914 |
| lVar8 | (register, 0x4040, 8) | 0x530618 | PTRADD@0x530638, INT_ADD@0x530668, INT_ADD@0x530674, INT_ADD@0x530684, INT_ADD@0x530690... |
| lVar9 | (register, 0x4048, 8) | 0x530618 | PTRADD@0x530620, INT_ADD@0x530744 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x530618 | INDIRECT@0x5306d4, MULTIEQUAL@0x530744, MULTIEQUAL@0x530744, MULTIEQUAL@0x530744, MULTI... |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x530744 | MULTIEQUAL@0x530618 |
| NumToInsert | (register, 0x4098, 4) | 0x5309c4 | INT_ADD@0x5309e8, CALL@0x530aa4 |

### SSA Def-Use Graph

Nodes: 57 | Edges: 178

## Decompiler AST

Nodes: 1995 | Edges: 1994

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5304d0 | — |
| block_1 | BlockNode | B1 | 0x530ab8 | — |
| block_2 | BlockNode | B2 | 0x5304f8 | — |
| block_3 | BlockNode | B3 | 0x530758 | — |
| block_4 | BlockNode | B4 | 0x53079c | — |
| block_5 | BlockNode | B5 | 0x5307c8 | — |
| block_6 | BlockNode | B6 | 0x5307dc | — |
| block_7 | BlockNode | B7 | 0x5309bc | — |
| block_8 | BlockNode | B8 | 0x53081c | — |
| block_9 | BlockNode | B9 | 0x5309c4 | — |
| block_10 | BlockNode | B10 | 0x530a10 | — |
| block_11 | BlockNode | B11 | 0x530a1c | — |
| block_12 | BlockNode | B12 | 0x530a2c | — |
| block_13 | BlockNode | B13 | 0x530a48 | — |
| block_14 | BlockNode | B14 | 0x530a68 | — |
| block_15 | BlockNode | B15 | 0x530a80 | — |
| block_16 | BlockNode | B16 | 0x530aa8 | — |
| block_17 | BlockNode | B17 | 0x530ab8 | — |
| block_18 | BlockNode | B18 | 0x530524 | — |
| block_19 | BlockNode | B19 | 0x530530 | — |
| block_20 | BlockNode | B20 | 0x530534 | — |
| block_21 | BlockNode | B21 | 0x530544 | — |
| block_22 | BlockNode | B22 | 0x53055c | — |
| block_23 | BlockNode | B23 | 0x530560 | — |
| block_24 | BlockNode | B24 | 0x53056c | — |
| block_25 | BlockNode | B25 | 0x53057c | — |
| block_26 | BlockNode | B26 | 0x530588 | — |
| block_27 | BlockNode | B27 | 0x530598 | — |
| block_28 | BlockNode | B28 | 0x5305a8 | — |
| block_29 | BlockNode | B29 | 0x5305b0 | — |
| block_30 | BlockNode | B30 | 0x5305e0 | — |
| block_31 | BlockNode | B31 | 0x530618 | — |
| block_32 | BlockNode | B32 | 0x530628 | — |
| block_33 | BlockNode | B33 | 0x53063c | — |
| block_34 | BlockNode | B34 | 0x53063c | — |
| block_35 | BlockNode | B35 | 0x530650 | — |
| block_36 | BlockNode | B36 | 0x530660 | — |
| block_37 | BlockNode | B37 | 0x530674 | — |
| block_38 | BlockNode | B38 | 0x530680 | — |
| block_39 | BlockNode | B39 | 0x530690 | — |
| block_40 | BlockNode | B40 | 0x53069c | — |
| block_41 | BlockNode | B41 | 0x5306c8 | — |
| block_42 | BlockNode | B42 | 0x5306e4 | — |
| block_43 | BlockNode | B43 | 0x530744 | — |
| block_44 | BlockNode | B44 | 0x530ab8 | — |
| block_45 | BlockNode | B45 | 0x530ab8 | — |
| block_46 | BlockNode | B46 | 0x530ab8 | — |
| block_47 | BlockNode | B47 | 0x530ab8 | — |
| block_48 | BlockNode | B48 | 0x530ab8 | — |
| block_49 | BlockNode | B49 | 0x530ab8 | — |
| block_50 | BlockNode | B50 | 0x530ab8 | — |
| block_51 | BlockNode | B51 | 0x530ab8 | — |
| block_52 | BlockNode | B52 | 0x530ab8 | — |
| block_53 | BlockNode | B53 | 0x530ab8 | — |
| block_54 | BlockNode | B54 | 0x530ab8 | — |
| block_55 | BlockNode | B55 | 0x530ab8 | — |
| block_56 | BlockNode | B56 | 0x530824 | — |
| block_57 | BlockNode | B57 | 0x5308a0 | — |
| block_58 | BlockNode | B58 | 0x530834 | — |
| block_59 | BlockNode | B59 | 0x530848 | — |
| block_60 | BlockNode | B60 | 0x530850 | — |
| block_61 | BlockNode | B61 | 0x530880 | — |
| block_62 | BlockNode | B62 | 0x530888 | — |
| block_63 | BlockNode | B63 | 0x5308a8 | — |
| block_64 | BlockNode | B64 | 0x530890 | — |
| block_65 | BlockNode | B65 | 0x5308ac | — |
| block_66 | BlockNode | B66 | 0x5308c0 | — |
| block_67 | BlockNode | B67 | 0x5308c0 | — |
| block_68 | BlockNode | B68 | 0x5308d0 | — |
| block_69 | BlockNode | B69 | 0x5308e0 | — |
| block_70 | BlockNode | B70 | 0x5308f0 | — |
| block_71 | BlockNode | B71 | 0x5308fc | — |
| block_72 | BlockNode | B72 | 0x530908 | — |
| block_73 | BlockNode | B73 | 0x530ad0 | — |
| block_74 | BlockNode | B74 | 0x530914 | — |
| block_75 | BlockNode | B75 | 0x530918 | — |
| block_76 | BlockNode | B76 | 0x530928 | — |
| block_77 | BlockNode | B77 | 0x530960 | — |
| block_78 | BlockNode | B78 | 0x530968 | — |
| block_79 | BlockNode | B79 | 0x530978 | — |
| block_80 | BlockNode | B80 | 0x53098c | — |
| block_81 | BlockNode | B81 | 0x530ab8 | — |
| stmt_0 | StmtNode | assignment | 0x5304f4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xb058a8, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5304f4 | 1 |
| expr_3 | ExprNode | None (ram, 0x530ab8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x5304fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5304fc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x25, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5304fc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5304fc | 5 |
| expr_11 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5304fc | 6 |
| expr_13 | ExprNode | (ram, 0xb058b0, 8) (ram, 0xb058b0, 8), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5304fc | 7 |
| expr_15 | ExprNode | (ram, 0xb058b8, 1) (ram, 0xb058b8, 1), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5304fc | 8 |
| expr_17 | ExprNode | (ram, 0xb058b9, 1) (ram, 0xb058b9, 1), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5304fc | 9 |
| expr_19 | ExprNode | (ram, 0xb058bc, 4) (ram, 0xb058bc, 4), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5304fc | 10 |
| expr_21 | ExprNode | (ram, 0xb058c0, 4) (ram, 0xb058c0, 4), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5304fc | 11 |
| expr_23 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5304fc | 12 |
| expr_25 | ExprNode | (ram, 0xb058c8, 4) (ram, 0xb058c8, 4), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5304fc | 13 |
| expr_27 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x25, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5304fc | 14 |
| expr_29 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x25, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5304fc | 15 |
| expr_31 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x25, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x530518 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0xb058c0, 4), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x53051c | 17 |
| expr_35 | ExprNode | (register, 0x40b8, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x530520 | 18 |
| expr_37 | ExprNode | None (ram, 0x530758, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x530524 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x530524 | 20 |
| expr_41 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x530524 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000244, 8), (const, 0x708, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x530528 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (ram, 0xb058c0, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x53052c | 23 |
| expr_47 | ExprNode | None (ram, 0x530824, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x530530 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (ram, 0xb058c0, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x530530 | 25 |
| expr_51 | ExprNode | None (ram, 0x530ab8, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x530540 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (ram, 0xb058b8, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x530540 | 27 |
| expr_55 | ExprNode | None (ram, 0x530ab8, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | load | 0x530554 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x530554 | 29 |
| expr_59 | ExprNode | (unique, 0x1000020c, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x530554 | 30 |
| expr_61 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x1000020c, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x530554 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000047c, 8), (const, 0x118, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x530558 | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x530558 | 33 |
| expr_67 | ExprNode | None (ram, 0x530ab8, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x53055c | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x53055c | 35 |
| expr_71 | ExprNode | None (ram, 0x530ab8, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x530560 | 36 |
| expr_73 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x530560 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025c, 8), (const, 0x584, 8) | — | — |
| stmt_76 | StmtNode | load | 0x530564 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000089d, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x530564 | 39 |
| expr_79 | ExprNode | (unique, 0x1000089d, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x530568 | 40 |
| expr_81 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x530568 | 41 |
| expr_83 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x530568 | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x530568 | 43 |
| expr_87 | ExprNode | None (ram, 0x530ab8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x530568 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | call | 0x530570 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x324530, 8), (register, 0x4098, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x530570 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x72, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x530570 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x72, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x530570 | 48 |
| expr_97 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x72, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x530570 | 49 |
| expr_99 | ExprNode | (ram, 0xb058b0, 8) (ram, 0xb058b0, 8), (const, 0x72, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x530570 | 50 |
| expr_101 | ExprNode | (ram, 0xb058b8, 1) (ram, 0xb058b8, 1), (const, 0x72, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x530570 | 51 |
| expr_103 | ExprNode | (ram, 0xb058b9, 1) (ram, 0xb058b9, 1), (const, 0x72, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x530570 | 52 |
| expr_105 | ExprNode | (ram, 0xb058bc, 4) (ram, 0xb058bc, 4), (const, 0x72, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x530570 | 53 |
| expr_107 | ExprNode | (ram, 0xb058c0, 4) (ram, 0xb058c0, 4), (const, 0x72, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x530570 | 54 |
| expr_109 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x72, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x530570 | 55 |
| expr_111 | ExprNode | (ram, 0xb058c8, 4) (ram, 0xb058c8, 4), (const, 0x72, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x530570 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x72, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x530570 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x72, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x530570 | 58 |
| expr_117 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x72, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x530574 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x530578 | 60 |
| expr_121 | ExprNode | None (ram, 0x530ab8, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x53057c | 61 |
| expr_123 | ExprNode | (unique, 0x100008a5, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x53057c | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x5a0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x53057c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x100008a5, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x530580 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x530584 | 65 |
| expr_131 | ExprNode | None (ram, 0x530ab8, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | call | 0x53058c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x324530, 8), (register, 0x4098, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x53058c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x8d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x53058c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x53058c | 69 |
| expr_139 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x8d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x53058c | 70 |
| expr_141 | ExprNode | (ram, 0xb058b0, 8) (ram, 0xb058b0, 8), (const, 0x8d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x53058c | 71 |
| expr_143 | ExprNode | (ram, 0xb058b8, 1) (ram, 0xb058b8, 1), (const, 0x8d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x53058c | 72 |
| expr_145 | ExprNode | (ram, 0xb058b9, 1) (ram, 0xb058b9, 1), (const, 0x8d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x53058c | 73 |
| expr_147 | ExprNode | (ram, 0xb058bc, 4) (ram, 0xb058bc, 4), (const, 0x8d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x53058c | 74 |
| expr_149 | ExprNode | (ram, 0xb058c0, 4) (ram, 0xb058c0, 4), (const, 0x8d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x53058c | 75 |
| expr_151 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x8d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x53058c | 76 |
| expr_153 | ExprNode | (ram, 0xb058c8, 4) (ram, 0xb058c8, 4), (const, 0x8d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x53058c | 77 |
| expr_155 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x8d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x53058c | 78 |
| expr_157 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x53058c | 79 |
| expr_159 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x530590 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x530594 | 81 |
| expr_163 | ExprNode | None (ram, 0x530ab8, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | call | 0x53059c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (ram, 0x324530, 8), (register, 0x4098, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x53059c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x9b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x53059c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x53059c | 85 |
| expr_171 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x9b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x53059c | 86 |
| expr_173 | ExprNode | (ram, 0xb058b0, 8) (ram, 0xb058b0, 8), (const, 0x9b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x53059c | 87 |
| expr_175 | ExprNode | (ram, 0xb058b8, 1) (ram, 0xb058b8, 1), (const, 0x9b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x53059c | 88 |
| expr_177 | ExprNode | (ram, 0xb058b9, 1) (ram, 0xb058b9, 1), (const, 0x9b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x53059c | 89 |
| expr_179 | ExprNode | (ram, 0xb058bc, 4) (ram, 0xb058bc, 4), (const, 0x9b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x53059c | 90 |
| expr_181 | ExprNode | (ram, 0xb058c0, 4) (ram, 0xb058c0, 4), (const, 0x9b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x53059c | 91 |
| expr_183 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x9b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x53059c | 92 |
| expr_185 | ExprNode | (ram, 0xb058c8, 4) (ram, 0xb058c8, 4), (const, 0x9b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x53059c | 93 |
| expr_187 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x9b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x53059c | 94 |
| expr_189 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x53059c | 95 |
| expr_191 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x9b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5305a0 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x5305a4 | 97 |
| expr_195 | ExprNode | None (ram, 0x530ab8, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | load | 0x5305a8 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5305a8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000274, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5305a8 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000274, 8), (const, 0xe9, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5305ac | 101 |
| expr_203 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x5305ac | 102 |
| expr_205 | ExprNode | None (ram, 0x530ab8, 1), (unique, 0x31300, 1) | — | — |
| stmt_206 | StmtNode | load | 0x5305b0 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004d6, 8) | — | — |
| stmt_208 | StmtNode | load | 0x5305b0 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5305b0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000284, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5305b0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000294, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5305b0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5305b0 | 108 |
| expr_217 | ExprNode | (unique, 0x100004d6, 8) (unique, 0x10000294, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5305b0 | 109 |
| expr_219 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000284, 8), (const, 0x68, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5305b0 | 110 |
| expr_221 | ExprNode | (unique, 0x100004e6, 8) (unique, 0x1000029c, 8), (const, 0x68, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5305b0 | 111 |
| expr_223 | ExprNode | (unique, 0x100006e6, 8) (unique, 0x100004e6, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5305b0 | 112 |
| expr_225 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006e6, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | load | 0x5305b4 | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5305b4 | 114 |
| expr_229 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5305b4 | 115 |
| expr_231 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x100002ac, 8), (const, 0x68, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5305b4 | 116 |
| expr_233 | ExprNode | (unique, 0x100006f6, 8) (unique, 0x100004f6, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5305b4 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006f6, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5305c0 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5305c4 | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5305c4 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5305c8 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5305c8 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5305cc | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5305d0 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5305d8 | 125 |
| expr_251 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x5305dc | 126 |
| expr_253 | ExprNode | None (ram, 0x530ab8, 1), (register, 0x100, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x530608 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x53060c | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x530610 | 129 |
| expr_259 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x530610 | 130 |
| expr_261 | ExprNode | (unique, 0x10000506, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x530610 | 131 |
| expr_263 | ExprNode | (unique, 0x10000706, 8) (unique, 0x10000506, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x530610 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000706, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x530618 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x530618 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x530618 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x530618 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x530618 | 137 |
| expr_275 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x530618 | 138 |
| expr_277 | ExprNode | (ram, 0xb058b0, 8) (ram, 0xb058b0, 8), (ram, 0xb058b0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x530618 | 139 |
| expr_279 | ExprNode | (ram, 0xb058b8, 1) (ram, 0xb058b8, 1), (ram, 0xb058b8, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x530618 | 140 |
| expr_281 | ExprNode | (ram, 0xb058b9, 1) (ram, 0xb058b9, 1), (ram, 0xb058b9, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x530618 | 141 |
| expr_283 | ExprNode | (ram, 0xb058bc, 4) (ram, 0xb058bc, 4), (ram, 0xb058bc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x530618 | 142 |
| expr_285 | ExprNode | (ram, 0xb058c0, 4) (ram, 0xb058c0, 4), (ram, 0xb058c0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x530618 | 143 |
| expr_287 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (ram, 0xb058c4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x530618 | 144 |
| expr_289 | ExprNode | (ram, 0xb058c8, 4) (ram, 0xb058c8, 4), (ram, 0xb058c8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x530618 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x530618 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x530618 | 147 |
| expr_295 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_296 | StmtNode | load | 0x53061c | 148 |
| expr_297 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x53061c | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (ram, 0xb058a8, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x530620 | 150 |
| expr_301 | ExprNode | (unique, 0xe300, 8) (register, 0x4088, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_302 | StmtNode | load | 0x530620 | 151 |
| expr_303 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x530624 | 152 |
| expr_305 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100008ad, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x530624 | 153 |
| expr_307 | ExprNode | None (ram, 0x530744, 1), (unique, 0x30c00, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x530624 | 154 |
| expr_309 | ExprNode | (unique, 0x100008ad, 1) (unique, 0x4b700, 1) | — | — |
| stmt_310 | StmtNode | load | 0x530628 | 155 |
| expr_311 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x530628 | 156 |
| expr_313 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x530628 | 157 |
| expr_315 | ExprNode | (unique, 0x10000516, 8) (unique, 0x100002d4, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x530628 | 158 |
| expr_317 | ExprNode | (unique, 0x10000716, 8) (unique, 0x10000516, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x530628 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000716, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | load | 0x53062c | 160 |
| expr_321 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x100002e4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x53062c | 161 |
| expr_323 | ExprNode | (unique, 0x100002e4, 8) (ram, 0xb058a8, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x530630 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x4090, 8), (const, 0x30, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x530634 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x530638 | 164 |
| expr_329 | ExprNode | (unique, 0x10000526, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x530638 | 165 |
| expr_331 | ExprNode | (unique, 0x100008ae, 8) (unique, 0x10000526, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_332 | StmtNode | assignment | 0x530638 | 166 |
| expr_333 | ExprNode | (unique, 0x24100, 8) (unique, 0x100008ae, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x53063c | 167 |
| expr_335 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x53063c | 168 |
| expr_337 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000861, 8), (unique, 0x10000869, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x53063c | 169 |
| expr_339 | ExprNode | (unique, 0x10000861, 8) (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x53063c | 170 |
| expr_341 | ExprNode | (unique, 0x10000869, 8) (unique, 0x100008b6, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x53063c | 171 |
| expr_343 | ExprNode | (unique, 0x100008b6, 8) (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | load | 0x530640 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000726, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x530640 | 173 |
| expr_347 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x530640 | 174 |
| expr_349 | ExprNode | (unique, 0x10000536, 8) (unique, 0x100002f4, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x530640 | 175 |
| expr_351 | ExprNode | (unique, 0x10000726, 8) (unique, 0x10000536, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | load | 0x530644 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000080e, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x530644 | 177 |
| expr_355 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x530644 | 178 |
| expr_357 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x100002fc, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x530644 | 179 |
| expr_359 | ExprNode | (unique, 0x1000072e, 8) (unique, 0x1000053e, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x530644 | 180 |
| expr_361 | ExprNode | (unique, 0x1000080e, 8) (unique, 0x1000072e, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x530648 | 181 |
| expr_363 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x53064c | 182 |
| expr_365 | ExprNode | None (ram, 0x530744, 1), (register, 0x100, 1) | — | — |
| stmt_366 | StmtNode | load | 0x530650 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x530650 | 184 |
| expr_369 | ExprNode | (unique, 0x10000304, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x530650 | 185 |
| expr_371 | ExprNode | (unique, 0x10000546, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x530650 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000546, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | load | 0x530654 | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x530654 | 188 |
| expr_377 | ExprNode | (unique, 0x10000314, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x530654 | 189 |
| expr_379 | ExprNode | (unique, 0x10000556, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x530654 | 190 |
| expr_381 | ExprNode | (unique, 0x1000073e, 8) (unique, 0x10000556, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x530654 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000073e, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x530658 | 192 |
| expr_385 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x53065c | 193 |
| expr_387 | ExprNode | None (ram, 0x530744, 1), (register, 0x100, 1) | — | — |
| stmt_388 | StmtNode | load | 0x530660 | 194 |
| expr_389 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x530660 | 195 |
| expr_391 | ExprNode | (unique, 0x10000324, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x530660 | 196 |
| expr_393 | ExprNode | (unique, 0x10000566, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x530660 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000566, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | load | 0x530668 | 198 |
| expr_397 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100008be, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x530668 | 199 |
| expr_399 | ExprNode | (unique, 0x10000576, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x530668 | 200 |
| expr_401 | ExprNode | (unique, 0x10000586, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x530668 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000586, 8), (unique, 0x10000576, 8), (const,... | — | — |
| stmt_404 | StmtNode | assignment | 0x530668 | 202 |
| expr_405 | ExprNode | (unique, 0x100008be, 8) (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x53066c | 203 |
| expr_407 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x530670 | 204 |
| expr_409 | ExprNode | None (ram, 0x530744, 1), (register, 0x100, 1) | — | — |
| stmt_410 | StmtNode | load | 0x530674 | 205 |
| expr_411 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100008c6, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x530674 | 206 |
| expr_413 | ExprNode | (unique, 0x1000057e, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x530674 | 207 |
| expr_415 | ExprNode | (unique, 0x10000596, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x530674 | 208 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5304f4 | (unique, 0x31600, 1) = int_equal((ram, 0xb058a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xb058a8, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5304f4 | if ((unique, 0x31600, 1)) goto (ram, 0x530ab8, 1) |  | (ram, 0x530ab8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5304fc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x5304fc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x25, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x25, 4) | inferred |
| 4 | 0x5304fc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x25, 4) | inferred |
| 5 | 0x5304fc | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x25, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x25, 4) | inferred |
| 6 | 0x5304fc | (ram, 0xb058b0, 8) = indirect((ram, 0xb058b0, 8), (const, 0x25, 4)) | (ram, 0xb058b0, 8) | (ram, 0xb058b0, 8), (const, 0x25, 4) | inferred |
| 7 | 0x5304fc | (ram, 0xb058b8, 1) = indirect((ram, 0xb058b8, 1), (const, 0x25, 4)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1), (const, 0x25, 4) | inferred |
| 8 | 0x5304fc | (ram, 0xb058b9, 1) = indirect((ram, 0xb058b9, 1), (const, 0x25, 4)) | (ram, 0xb058b9, 1) | (ram, 0xb058b9, 1), (const, 0x25, 4) | inferred |
| 9 | 0x5304fc | (ram, 0xb058bc, 4) = indirect((ram, 0xb058bc, 4), (const, 0x25, 4)) | (ram, 0xb058bc, 4) | (ram, 0xb058bc, 4), (const, 0x25, 4) | inferred |
| 10 | 0x5304fc | (ram, 0xb058c0, 4) = indirect((ram, 0xb058c0, 4), (const, 0x25, 4)) | (ram, 0xb058c0, 4) | (ram, 0xb058c0, 4), (const, 0x25, 4) | inferred |
| 11 | 0x5304fc | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x25, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x25, 4) | inferred |
| 12 | 0x5304fc | (ram, 0xb058c8, 4) = indirect((ram, 0xb058c8, 4), (const, 0x25, 4)) | (ram, 0xb058c8, 4) | (ram, 0xb058c8, 4), (const, 0x25, 4) | inferred |
| 13 | 0x5304fc | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x25, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x25, 4) | inferred |
| 14 | 0x5304fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x25, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x25, 4) | inferred |
| 15 | 0x5304fc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x25, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x25, 4) | inferred |
| 16 | 0x530518 | (register, 0x108, 1) = int_equal((ram, 0xb058c0, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xb058c0, 4), (const, 0x2, 4) | inferred |
| 17 | 0x53051c | (register, 0x40b8, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x40b8, 8) | (ram, 0xcdcae8, 1) | inferred |
| 18 | 0x530520 | if ((register, 0x108, 1)) goto (ram, 0x530758, 1) |  | (ram, 0x530758, 1), (register, 0x108, 1) | inferred |
| 19 | 0x530524 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x530524 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x530524 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000244, 8), (const, 0x708, 8) | inferred |
| 22 | 0x530528 | (register, 0x108, 1) = int_notequal((ram, 0xb058c0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xb058c0, 4), (const, 0x1, 4) | inferred |
| 23 | 0x53052c | if ((register, 0x108, 1)) goto (ram, 0x530824, 1) |  | (ram, 0x530824, 1), (register, 0x108, 1) | inferred |
| 24 | 0x530530 | (unique, 0x31300, 1) = int_notequal((ram, 0xb058c0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xb058c0, 4), (const, 0x0, 4) | inferred |
| 25 | 0x530530 | if ((unique, 0x31300, 1)) goto (ram, 0x530ab8, 1) |  | (ram, 0x530ab8, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x530540 | (unique, 0x31500, 1) = int_equal((ram, 0xb058b8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xb058b8, 1), (const, 0x0, 1) | inferred |
| 27 | 0x530540 | if ((unique, 0x31500, 1)) goto (ram, 0x530ab8, 1) |  | (ram, 0x530ab8, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x530554 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x530554 | (unique, 0x1000020c, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000020c, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 30 | 0x530554 | (unique, 0x1000047c, 8) = ptradd((unique, 0x1000020c, 8), (register, 0x40b8, 8), (const, 0x1d8, 8)) | (unique, 0x1000047c, 8) | (unique, 0x1000020c, 8), (register, 0x40b8, 8), (const, 0x1d8, 8) | inferred |
| 31 | 0x530554 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000047c, 8), (const, 0x118, 8) | inferred |
| 32 | 0x530558 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 33 | 0x530558 | if ((unique, 0x31300, 1)) goto (ram, 0x530ab8, 1) |  | (ram, 0x530ab8, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x53055c | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 35 | 0x53055c | if ((unique, 0x31600, 1)) goto (ram, 0x530ab8, 1) |  | (ram, 0x530ab8, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x530560 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x530560 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025c, 8), (const, 0x584, 8) | inferred |
| 38 | 0x530564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000089d, 8) | exact |
| 39 | 0x530564 | (unique, 0x1000089d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000089d, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x530568 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 41 | 0x530568 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 42 | 0x530568 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x530568 | if ((unique, 0x30c00, 1)) goto (ram, 0x530ab8, 1) |  | (ram, 0x530ab8, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x530568 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 45 | 0x530570 | (register, 0x4000, 4) = (ram, 0x324530, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (ram, 0x324530, 8), (register, 0x4098, 8) | inferred |
| 46 | 0x530570 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x72, 4) | inferred |
| 47 | 0x530570 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x72, 4) | inferred |
| 48 | 0x530570 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x72, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x72, 4) | inferred |
| 49 | 0x530570 | (ram, 0xb058b0, 8) = indirect((ram, 0xb058b0, 8), (const, 0x72, 4)) | (ram, 0xb058b0, 8) | (ram, 0xb058b0, 8), (const, 0x72, 4) | inferred |
| 50 | 0x530570 | (ram, 0xb058b8, 1) = indirect((ram, 0xb058b8, 1), (const, 0x72, 4)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1), (const, 0x72, 4) | inferred |
| 51 | 0x530570 | (ram, 0xb058b9, 1) = indirect((ram, 0xb058b9, 1), (const, 0x72, 4)) | (ram, 0xb058b9, 1) | (ram, 0xb058b9, 1), (const, 0x72, 4) | inferred |
| 52 | 0x530570 | (ram, 0xb058bc, 4) = indirect((ram, 0xb058bc, 4), (const, 0x72, 4)) | (ram, 0xb058bc, 4) | (ram, 0xb058bc, 4), (const, 0x72, 4) | inferred |
| 53 | 0x530570 | (ram, 0xb058c0, 4) = indirect((ram, 0xb058c0, 4), (const, 0x72, 4)) | (ram, 0xb058c0, 4) | (ram, 0xb058c0, 4), (const, 0x72, 4) | inferred |
| 54 | 0x530570 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x72, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x72, 4) | inferred |
| 55 | 0x530570 | (ram, 0xb058c8, 4) = indirect((ram, 0xb058c8, 4), (const, 0x72, 4)) | (ram, 0xb058c8, 4) | (ram, 0xb058c8, 4), (const, 0x72, 4) | inferred |
| 56 | 0x530570 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x72, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x72, 4) | inferred |
| 57 | 0x530570 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x72, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x72, 4) | inferred |
| 58 | 0x530570 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x72, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x72, 4) | inferred |
| 59 | 0x530574 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 60 | 0x530578 | if ((register, 0x108, 1)) goto (ram, 0x530ab8, 1) |  | (ram, 0x530ab8, 1), (register, 0x108, 1) | inferred |
| 61 | 0x53057c | (unique, 0x100008a5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008a5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x53057c | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x5a0, 8) | inferred |
| 63 | 0x53057c | (register, 0x4040, 8) = cast((unique, 0x100008a5, 8)) | (register, 0x4040, 8) | (unique, 0x100008a5, 8) | inferred |
| 64 | 0x530580 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x530584 | if ((register, 0x108, 1)) goto (ram, 0x530ab8, 1) |  | (ram, 0x530ab8, 1), (register, 0x108, 1) | inferred |
| 66 | 0x53058c | (register, 0x4000, 4) = (ram, 0x324530, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (ram, 0x324530, 8), (register, 0x4098, 8) | inferred |
| 67 | 0x53058c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x8d, 4) | inferred |
| 68 | 0x53058c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8d, 4) | inferred |
| 69 | 0x53058c | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x8d, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x8d, 4) | inferred |
| 70 | 0x53058c | (ram, 0xb058b0, 8) = indirect((ram, 0xb058b0, 8), (const, 0x8d, 4)) | (ram, 0xb058b0, 8) | (ram, 0xb058b0, 8), (const, 0x8d, 4) | inferred |
| 71 | 0x53058c | (ram, 0xb058b8, 1) = indirect((ram, 0xb058b8, 1), (const, 0x8d, 4)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1), (const, 0x8d, 4) | inferred |
| 72 | 0x53058c | (ram, 0xb058b9, 1) = indirect((ram, 0xb058b9, 1), (const, 0x8d, 4)) | (ram, 0xb058b9, 1) | (ram, 0xb058b9, 1), (const, 0x8d, 4) | inferred |
| 73 | 0x53058c | (ram, 0xb058bc, 4) = indirect((ram, 0xb058bc, 4), (const, 0x8d, 4)) | (ram, 0xb058bc, 4) | (ram, 0xb058bc, 4), (const, 0x8d, 4) | inferred |
| 74 | 0x53058c | (ram, 0xb058c0, 4) = indirect((ram, 0xb058c0, 4), (const, 0x8d, 4)) | (ram, 0xb058c0, 4) | (ram, 0xb058c0, 4), (const, 0x8d, 4) | inferred |
| 75 | 0x53058c | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x8d, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x8d, 4) | inferred |
| 76 | 0x53058c | (ram, 0xb058c8, 4) = indirect((ram, 0xb058c8, 4), (const, 0x8d, 4)) | (ram, 0xb058c8, 4) | (ram, 0xb058c8, 4), (const, 0x8d, 4) | inferred |
| 77 | 0x53058c | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x8d, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x8d, 4) | inferred |
| 78 | 0x53058c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8d, 4) | inferred |
| 79 | 0x53058c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8d, 4) | inferred |
| 80 | 0x530590 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 81 | 0x530594 | if ((register, 0x108, 1)) goto (ram, 0x530ab8, 1) |  | (ram, 0x530ab8, 1), (register, 0x108, 1) | inferred |
| 82 | 0x53059c | (register, 0x4000, 4) = (ram, 0x324530, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (ram, 0x324530, 8), (register, 0x4098, 8) | inferred |
| 83 | 0x53059c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x9b, 4) | inferred |
| 84 | 0x53059c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4) | inferred |
| 85 | 0x53059c | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x9b, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x9b, 4) | inferred |
| 86 | 0x53059c | (ram, 0xb058b0, 8) = indirect((ram, 0xb058b0, 8), (const, 0x9b, 4)) | (ram, 0xb058b0, 8) | (ram, 0xb058b0, 8), (const, 0x9b, 4) | inferred |
| 87 | 0x53059c | (ram, 0xb058b8, 1) = indirect((ram, 0xb058b8, 1), (const, 0x9b, 4)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1), (const, 0x9b, 4) | inferred |
| 88 | 0x53059c | (ram, 0xb058b9, 1) = indirect((ram, 0xb058b9, 1), (const, 0x9b, 4)) | (ram, 0xb058b9, 1) | (ram, 0xb058b9, 1), (const, 0x9b, 4) | inferred |
| 89 | 0x53059c | (ram, 0xb058bc, 4) = indirect((ram, 0xb058bc, 4), (const, 0x9b, 4)) | (ram, 0xb058bc, 4) | (ram, 0xb058bc, 4), (const, 0x9b, 4) | inferred |
| 90 | 0x53059c | (ram, 0xb058c0, 4) = indirect((ram, 0xb058c0, 4), (const, 0x9b, 4)) | (ram, 0xb058c0, 4) | (ram, 0xb058c0, 4), (const, 0x9b, 4) | inferred |
| 91 | 0x53059c | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x9b, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x9b, 4) | inferred |
| 92 | 0x53059c | (ram, 0xb058c8, 4) = indirect((ram, 0xb058c8, 4), (const, 0x9b, 4)) | (ram, 0xb058c8, 4) | (ram, 0xb058c8, 4), (const, 0x9b, 4) | inferred |
| 93 | 0x53059c | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x9b, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x9b, 4) | inferred |
| 94 | 0x53059c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9b, 4) | inferred |
| 95 | 0x53059c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9b, 4) | inferred |
| 96 | 0x5305a0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 97 | 0x5305a4 | if ((register, 0x108, 1)) goto (ram, 0x530ab8, 1) |  | (ram, 0x530ab8, 1), (register, 0x108, 1) | inferred |
| 98 | 0x5305a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x5305a8 | (unique, 0x10000274, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5305a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000274, 8), (const, 0xe9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000274, 8), (const, 0xe9, 8) | inferred |
| 101 | 0x5305ac | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 102 | 0x5305ac | if ((unique, 0x31300, 1)) goto (ram, 0x530ab8, 1) |  | (ram, 0x530ab8, 1), (unique, 0x31300, 1) | inferred |
| 103 | 0x5305b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004d6, 8) | exact |
| 104 | 0x5305b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 105 | 0x5305b0 | (unique, 0x10000284, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5305b0 | (unique, 0x10000294, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5305b0 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5305b0 | (unique, 0x100004d6, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (unique, 0x10000294, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5305b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000284, 8), (const, 0x68, 8) | inferred |
| 110 | 0x5305b0 | (unique, 0x100004e6, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x68, 8)) | (unique, 0x100004e6, 8) | (unique, 0x1000029c, 8), (const, 0x68, 8) | inferred |
| 111 | 0x5305b0 | (unique, 0x100006e6, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x0, 8)) | (unique, 0x100006e6, 8) | (unique, 0x100004e6, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5305b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006e6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006e6, 8), (const, 0x4, 8) | inferred |
| 113 | 0x5305b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x5305b4 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5305b4 | (unique, 0x100004f6, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x68, 8)) | (unique, 0x100004f6, 8) | (unique, 0x100002ac, 8), (const, 0x68, 8) | inferred |
| 116 | 0x5305b4 | (unique, 0x100006f6, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x0, 8)) | (unique, 0x100006f6, 8) | (unique, 0x100004f6, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5305b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006f6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006f6, 8), (const, 0x8, 8) | inferred |
| 118 | 0x5305c0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x5305c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x5305c4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x5305c8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 122 | 0x5305c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x5305cc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 124 | 0x5305d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 125 | 0x5305d8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 126 | 0x5305dc | if ((register, 0x100, 1)) goto (ram, 0x530ab8, 1) |  | (ram, 0x530ab8, 1), (register, 0x100, 1) | inferred |
| 127 | 0x530608 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 128 | 0x53060c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 129 | 0x530610 | (unique, 0x100002bc, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 130 | 0x530610 | (unique, 0x10000506, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 131 | 0x530610 | (unique, 0x10000706, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x0, 8)) | (unique, 0x10000706, 8) | (unique, 0x10000506, 8), (const, 0x0, 8) | inferred |
| 132 | 0x530610 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000706, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000706, 8), (const, 0x8, 8) | inferred |
| 133 | 0x530618 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 134 | 0x530618 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 135 | 0x530618 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 136 | 0x530618 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 137 | 0x530618 | (ram, 0xb058a8, 8) = phi((ram, 0xb058a8, 8), (ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | inferred |
| 138 | 0x530618 | (ram, 0xb058b0, 8) = phi((ram, 0xb058b0, 8), (ram, 0xb058b0, 8)) | (ram, 0xb058b0, 8) | (ram, 0xb058b0, 8), (ram, 0xb058b0, 8) | inferred |
| 139 | 0x530618 | (ram, 0xb058b8, 1) = phi((ram, 0xb058b8, 1), (ram, 0xb058b8, 1)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1), (ram, 0xb058b8, 1) | inferred |
| 140 | 0x530618 | (ram, 0xb058b9, 1) = phi((ram, 0xb058b9, 1), (ram, 0xb058b9, 1)) | (ram, 0xb058b9, 1) | (ram, 0xb058b9, 1), (ram, 0xb058b9, 1) | inferred |
| 141 | 0x530618 | (ram, 0xb058bc, 4) = phi((ram, 0xb058bc, 4), (ram, 0xb058bc, 4)) | (ram, 0xb058bc, 4) | (ram, 0xb058bc, 4), (ram, 0xb058bc, 4) | inferred |
| 142 | 0x530618 | (ram, 0xb058c0, 4) = phi((ram, 0xb058c0, 4), (ram, 0xb058c0, 4)) | (ram, 0xb058c0, 4) | (ram, 0xb058c0, 4), (ram, 0xb058c0, 4) | inferred |
| 143 | 0x530618 | (ram, 0xb058c4, 4) = phi((ram, 0xb058c4, 4), (ram, 0xb058c4, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (ram, 0xb058c4, 4) | inferred |
| 144 | 0x530618 | (ram, 0xb058c8, 4) = phi((ram, 0xb058c8, 4), (ram, 0xb058c8, 4)) | (ram, 0xb058c8, 4) | (ram, 0xb058c8, 4), (ram, 0xb058c8, 4) | inferred |
| 145 | 0x530618 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 146 | 0x530618 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 147 | 0x530618 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 148 | 0x53061c | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x53061c | (unique, 0xc200, 8) = ptrsub((ram, 0xb058a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xb058a8, 8), (const, 0x8, 8) | inferred |
| 150 | 0x530620 | (unique, 0xe300, 8) = ptradd((register, 0x4088, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4088, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 151 | 0x530620 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 152 | 0x530624 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100008ad, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100008ad, 1) | inferred |
| 153 | 0x530624 | if ((unique, 0x30c00, 1)) goto (ram, 0x530744, 1) |  | (ram, 0x530744, 1), (unique, 0x30c00, 1) | inferred |
| 154 | 0x530624 | (unique, 0x100008ad, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100008ad, 1) | (unique, 0x4b700, 1) | inferred |
| 155 | 0x530628 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x530628 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 157 | 0x530628 | (unique, 0x10000516, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (unique, 0x100002d4, 8), (const, 0x0, 8) | inferred |
| 158 | 0x530628 | (unique, 0x10000716, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x0, 8)) | (unique, 0x10000716, 8) | (unique, 0x10000516, 8), (const, 0x0, 8) | inferred |
| 159 | 0x530628 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000716, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000716, 8), (const, 0x18, 8) | inferred |
| 160 | 0x53062c | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x100002e4, 8) | exact |
| 161 | 0x53062c | (unique, 0x100002e4, 8) = ptrsub((ram, 0xb058a8, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (ram, 0xb058a8, 8), (const, 0x0, 8) | inferred |
| 162 | 0x530630 | (unique, 0x23700, 8) = ptrsub((register, 0x4090, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x30, 8) | inferred |
| 163 | 0x530634 | (register, 0x108, 1) = int_notequal((register, 0x4090, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 164 | 0x530638 | (unique, 0x10000526, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000526, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 165 | 0x530638 | (unique, 0x100008ae, 8) = ptradd((unique, 0x10000526, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x100008ae, 8) | (unique, 0x10000526, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 166 | 0x530638 | (unique, 0x24100, 8) = cast((unique, 0x100008ae, 8)) | (unique, 0x24100, 8) | (unique, 0x100008ae, 8) | inferred |
| 167 | 0x53063c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 168 | 0x53063c | (unique, 0x3b500, 8) = phi((unique, 0x10000861, 8), (unique, 0x10000869, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000861, 8), (unique, 0x10000869, 8) | inferred |
| 169 | 0x53063c | (unique, 0x10000861, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000861, 8) | (unique, 0x23700, 8) | inferred |
| 170 | 0x53063c | (unique, 0x10000869, 8) = copy((unique, 0x100008b6, 8)) | (unique, 0x10000869, 8) | (unique, 0x100008b6, 8) | inferred |
| 171 | 0x53063c | (unique, 0x100008b6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008b6, 8) | (unique, 0x23700, 8) | inferred |
| 172 | 0x530640 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000726, 8) | exact |
| 173 | 0x530640 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 174 | 0x530640 | (unique, 0x10000536, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 175 | 0x530640 | (unique, 0x10000726, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x0, 8)) | (unique, 0x10000726, 8) | (unique, 0x10000536, 8), (const, 0x0, 8) | inferred |
| 176 | 0x530644 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000080e, 8) | exact |
| 177 | 0x530644 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 178 | 0x530644 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 179 | 0x530644 | (unique, 0x1000072e, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x0, 8)) | (unique, 0x1000072e, 8) | (unique, 0x1000053e, 8), (const, 0x0, 8) | inferred |
| 180 | 0x530644 | (unique, 0x1000080e, 8) = ptrsub((unique, 0x1000072e, 8), (const, 0x0, 8)) | (unique, 0x1000080e, 8) | (unique, 0x1000072e, 8), (const, 0x0, 8) | inferred |
| 181 | 0x530648 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 182 | 0x53064c | if ((register, 0x100, 1)) goto (ram, 0x530744, 1) |  | (ram, 0x530744, 1), (register, 0x100, 1) | inferred |
| 183 | 0x530650 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x530650 | (unique, 0x10000304, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 185 | 0x530650 | (unique, 0x10000546, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 186 | 0x530650 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000546, 8), (const, 0x4, 8) | inferred |
| 187 | 0x530654 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x530654 | (unique, 0x10000314, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 189 | 0x530654 | (unique, 0x10000556, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 190 | 0x530654 | (unique, 0x1000073e, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x0, 8)) | (unique, 0x1000073e, 8) | (unique, 0x10000556, 8), (const, 0x0, 8) | inferred |
| 191 | 0x530654 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000073e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000073e, 8), (const, 0x4, 8) | inferred |
| 192 | 0x530658 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 193 | 0x53065c | if ((register, 0x100, 1)) goto (ram, 0x530744, 1) |  | (ram, 0x530744, 1), (register, 0x100, 1) | inferred |
| 194 | 0x530660 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x530660 | (unique, 0x10000324, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 196 | 0x530660 | (unique, 0x10000566, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 197 | 0x530660 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000566, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000566, 8), (const, 0x8, 8) | inferred |
| 198 | 0x530668 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100008be, 8) | exact |
| 199 | 0x530668 | (unique, 0x10000576, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000576, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 200 | 0x530668 | (unique, 0x10000586, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 201 | 0x530668 | (unique, 0xc000, 8) = ptradd((unique, 0x10000586, 8), (unique, 0x10000576, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000586, 8), (unique, 0x10000576, 8), (const, 0x1, 8) | inferred |
| 202 | 0x530668 | (unique, 0x100008be, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008be, 8) | (unique, 0xc000, 8) | inferred |
| 203 | 0x53066c | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 204 | 0x530670 | if ((register, 0x100, 1)) goto (ram, 0x530744, 1) |  | (ram, 0x530744, 1), (register, 0x100, 1) | inferred |
| 205 | 0x530674 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100008c6, 8) | exact |
| 206 | 0x530674 | (unique, 0x1000057e, 8) = (register, 0x4040, 8) + (const, 0xc, 8) | (unique, 0x1000057e, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 207 | 0x530674 | (unique, 0x10000596, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 208 | 0x530674 | (unique, 0xc000, 8) = ptradd((unique, 0x10000596, 8), (unique, 0x1000057e, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000596, 8), (unique, 0x1000057e, 8), (const, 0x1, 8) | inferred |
| 209 | 0x530674 | (unique, 0x100008c6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008c6, 8) | (unique, 0xc000, 8) | inferred |
| 210 | 0x53067c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 211 | 0x53067c | if ((unique, 0x2800, 1)) goto (ram, 0x530744, 1) |  | (ram, 0x530744, 1), (unique, 0x2800, 1) | inferred |
| 212 | 0x530684 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008ce, 8) | exact |
| 213 | 0x530684 | (unique, 0x100005a6, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x100005a6, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 214 | 0x530684 | (unique, 0x100005b6, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 215 | 0x530684 | (unique, 0xc000, 8) = ptradd((unique, 0x100005b6, 8), (unique, 0x100005a6, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b6, 8), (unique, 0x100005a6, 8), (const, 0x1, 8) | inferred |
| 216 | 0x530684 | (unique, 0x100008ce, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008ce, 8) | (unique, 0xc000, 8) | inferred |
| 217 | 0x53068c | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 218 | 0x53068c | if ((unique, 0x2800, 1)) goto (ram, 0x530744, 1) |  | (ram, 0x530744, 1), (unique, 0x2800, 1) | inferred |
| 219 | 0x530690 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008d6, 8) | exact |
| 220 | 0x530690 | (unique, 0x100005ae, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x100005ae, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 221 | 0x530690 | (unique, 0x100005c6, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 222 | 0x530690 | (unique, 0xc000, 8) = ptradd((unique, 0x100005c6, 8), (unique, 0x100005ae, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c6, 8), (unique, 0x100005ae, 8), (const, 0x1, 8) | inferred |
| 223 | 0x530690 | (unique, 0x100008d6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008d6, 8) | (unique, 0xc000, 8) | inferred |
| 224 | 0x530698 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 225 | 0x530698 | if ((unique, 0x2800, 1)) goto (ram, 0x530744, 1) |  | (ram, 0x530744, 1), (unique, 0x2800, 1) | inferred |
| 226 | 0x5306a4 | (ram, 0xb058c0, 4) = copy((const, 0x1, 4)) | (ram, 0xb058c0, 4) | (const, 0x1, 4) | inferred |
| 227 | 0x5306ac | (ram, 0xb058bc, 4) = copy((const, 0x0, 4)) | (ram, 0xb058bc, 4) | (const, 0x0, 4) | inferred |
| 228 | 0x5306b0 | (ram, 0xb058b9, 1) = copy((const, 0x0, 1)) | (ram, 0xb058b9, 1) | (const, 0x0, 1) | inferred |
| 229 | 0x5306bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 230 | 0x5306bc | (unique, 0x100005d6, 8) = (register, 0x4040, 8) + (const, 0x41, 8) | (unique, 0x100005d6, 8) | (register, 0x4040, 8), (const, 0x41, 8) | exact |
| 231 | 0x5306bc | (unique, 0x100005e6, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 232 | 0x5306bc | (unique, 0xbc00, 8) = ptradd((unique, 0x100005e6, 8), (unique, 0x100005d6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e6, 8), (unique, 0x100005d6, 8), (const, 0x1, 8) | inferred |
| 233 | 0x5306c4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 234 | 0x5306c4 | if ((unique, 0x31300, 1)) goto (ram, 0x5306e4, 1) |  | (ram, 0x5306e4, 1), (unique, 0x31300, 1) | inferred |
| 235 | 0x5306c4 | (unique, 0x10000889, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000889, 8) | (unique, 0x24100, 8) | inferred |
| 236 | 0x5306d0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 237 | 0x5306d0 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x1f8, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x1f8, 4) | inferred |
| 238 | 0x5306d0 | (ram, 0xb058b0, 8) = indirect((unique, 0x10000889, 8), (const, 0x1f8, 4)) | (ram, 0xb058b0, 8) | (unique, 0x10000889, 8), (const, 0x1f8, 4) | inferred |
| 239 | 0x5306d0 | (ram, 0xb058b8, 1) = indirect((ram, 0xb058b8, 1), (const, 0x1f8, 4)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1), (const, 0x1f8, 4) | inferred |
| 240 | 0x5306d0 | (ram, 0xb058b9, 1) = indirect((ram, 0xb058b9, 1), (const, 0x1f8, 4)) | (ram, 0xb058b9, 1) | (ram, 0xb058b9, 1), (const, 0x1f8, 4) | inferred |
| 241 | 0x5306d0 | (ram, 0xb058bc, 4) = indirect((ram, 0xb058bc, 4), (const, 0x1f8, 4)) | (ram, 0xb058bc, 4) | (ram, 0xb058bc, 4), (const, 0x1f8, 4) | inferred |
| 242 | 0x5306d0 | (ram, 0xb058c0, 4) = indirect((ram, 0xb058c0, 4), (const, 0x1f8, 4)) | (ram, 0xb058c0, 4) | (ram, 0xb058c0, 4), (const, 0x1f8, 4) | inferred |
| 243 | 0x5306d0 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x1f8, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x1f8, 4) | inferred |
| 244 | 0x5306d0 | (ram, 0xb058c8, 4) = indirect((ram, 0xb058c8, 4), (const, 0x1f8, 4)) | (ram, 0xb058c8, 4) | (ram, 0xb058c8, 4), (const, 0x1f8, 4) | inferred |
| 245 | 0x5306d0 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x1f8, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x1f8, 4) | inferred |
| 246 | 0x5306d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f8, 4) | inferred |
| 247 | 0x5306d0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1f8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1f8, 4) | inferred |
| 248 | 0x5306d0 | (unique, 0x100005de, 8) = (register, 0x4040, 8) + (const, 0x41, 8) | (unique, 0x100005de, 8) | (register, 0x4040, 8), (const, 0x41, 8) | exact |
| 249 | 0x5306d0 | (unique, 0x100005f6, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 250 | 0x5306d0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100005f6, 8), (unique, 0x100005de, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005f6, 8), (unique, 0x100005de, 8), (const, 0x1, 8) | inferred |
| 251 | 0x5306d4 | (ram, 0x324570, 8)((const, 0x90, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0x90, 2), (const, 0x3f800000, 4) | inferred |
| 252 | 0x5306d4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1fa, 4) | inferred |
| 253 | 0x5306d4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1fa, 4) | inferred |
| 254 | 0x5306d4 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x1fa, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x1fa, 4) | inferred |
| 255 | 0x5306d4 | (ram, 0xb058b0, 8) = indirect((ram, 0xb058b0, 8), (const, 0x1fa, 4)) | (ram, 0xb058b0, 8) | (ram, 0xb058b0, 8), (const, 0x1fa, 4) | inferred |
| 256 | 0x5306d4 | (ram, 0xb058b8, 1) = indirect((ram, 0xb058b8, 1), (const, 0x1fa, 4)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1), (const, 0x1fa, 4) | inferred |
| 257 | 0x5306d4 | (ram, 0xb058b9, 1) = indirect((ram, 0xb058b9, 1), (const, 0x1fa, 4)) | (ram, 0xb058b9, 1) | (ram, 0xb058b9, 1), (const, 0x1fa, 4) | inferred |
| 258 | 0x5306d4 | (ram, 0xb058bc, 4) = indirect((ram, 0xb058bc, 4), (const, 0x1fa, 4)) | (ram, 0xb058bc, 4) | (ram, 0xb058bc, 4), (const, 0x1fa, 4) | inferred |
| 259 | 0x5306d4 | (ram, 0xb058c0, 4) = indirect((ram, 0xb058c0, 4), (const, 0x1fa, 4)) | (ram, 0xb058c0, 4) | (ram, 0xb058c0, 4), (const, 0x1fa, 4) | inferred |
| 260 | 0x5306d4 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x1fa, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x1fa, 4) | inferred |
| 261 | 0x5306d4 | (ram, 0xb058c8, 4) = indirect((ram, 0xb058c8, 4), (const, 0x1fa, 4)) | (ram, 0xb058c8, 4) | (ram, 0xb058c8, 4), (const, 0x1fa, 4) | inferred |
| 262 | 0x5306d4 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x1fa, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x1fa, 4) | inferred |
| 263 | 0x5306d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1fa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1fa, 4) | inferred |
| 264 | 0x5306d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1fa, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1fa, 4) | inferred |
| 265 | 0x5306e4 | (ram, 0xb058a8, 8) = phi((ram, 0xb058a8, 8), (ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | inferred |
| 266 | 0x5306e4 | (ram, 0xb058b0, 8) = phi((unique, 0x10000889, 8), (ram, 0xb058b0, 8)) | (ram, 0xb058b0, 8) | (unique, 0x10000889, 8), (ram, 0xb058b0, 8) | inferred |
| 267 | 0x5306e4 | (ram, 0xb058b8, 1) = phi((ram, 0xb058b8, 1), (ram, 0xb058b8, 1)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1), (ram, 0xb058b8, 1) | inferred |
| 268 | 0x5306e4 | (ram, 0xb058b9, 1) = phi((ram, 0xb058b9, 1), (ram, 0xb058b9, 1)) | (ram, 0xb058b9, 1) | (ram, 0xb058b9, 1), (ram, 0xb058b9, 1) | inferred |
| 269 | 0x5306e4 | (ram, 0xb058bc, 4) = phi((ram, 0xb058bc, 4), (ram, 0xb058bc, 4)) | (ram, 0xb058bc, 4) | (ram, 0xb058bc, 4), (ram, 0xb058bc, 4) | inferred |
| 270 | 0x5306e4 | (ram, 0xb058c0, 4) = phi((ram, 0xb058c0, 4), (ram, 0xb058c0, 4)) | (ram, 0xb058c0, 4) | (ram, 0xb058c0, 4), (ram, 0xb058c0, 4) | inferred |
| 271 | 0x5306e4 | (ram, 0xb058c4, 4) = phi((ram, 0xb058c4, 4), (ram, 0xb058c4, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (ram, 0xb058c4, 4) | inferred |
| 272 | 0x5306e4 | (ram, 0xb058c8, 4) = phi((ram, 0xb058c8, 4), (ram, 0xb058c8, 4)) | (ram, 0xb058c8, 4) | (ram, 0xb058c8, 4), (ram, 0xb058c8, 4) | inferred |
| 273 | 0x5306e4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 274 | 0x5306e4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 275 | 0x5306ec | (unique, 0x23700, 8) = ptrsub((ram, 0xb058b0, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xb058b0, 8), (const, 0x30, 8) | inferred |
| 276 | 0x5306f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 277 | 0x5306f8 | (ram, 0xcdc578, 4) = copy((const, 0x3e99999a, 4)) | (ram, 0xcdc578, 4) | (const, 0x3e99999a, 4) | inferred |
| 278 | 0x5306fc | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 279 | 0x5306fc | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 280 | 0x5306fc | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 281 | 0x530700 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 282 | 0x530704 | (ram, 0x31c4e0, 8)((unique, 0x100001d4, 8), (unique, 0x23700, 8), (unique, 0x100008de, 8)) |  | (ram, 0x31c4e0, 8), (unique, 0x100001d4, 8), (unique, 0x23700, 8), ... | inferred |
| 283 | 0x530704 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x21c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x21c, 4) | inferred |
| 284 | 0x530704 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x21c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x21c, 4) | inferred |
| 285 | 0x530704 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x21c, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x21c, 4) | inferred |
| 286 | 0x530704 | (ram, 0xb058b0, 8) = indirect((ram, 0xb058b0, 8), (const, 0x21c, 4)) | (ram, 0xb058b0, 8) | (ram, 0xb058b0, 8), (const, 0x21c, 4) | inferred |
| 287 | 0x530704 | (ram, 0xb058b8, 1) = indirect((ram, 0xb058b8, 1), (const, 0x21c, 4)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1), (const, 0x21c, 4) | inferred |
| 288 | 0x530704 | (ram, 0xb058b9, 1) = indirect((ram, 0xb058b9, 1), (const, 0x21c, 4)) | (ram, 0xb058b9, 1) | (ram, 0xb058b9, 1), (const, 0x21c, 4) | inferred |
| 289 | 0x530704 | (ram, 0xb058bc, 4) = indirect((ram, 0xb058bc, 4), (const, 0x21c, 4)) | (ram, 0xb058bc, 4) | (ram, 0xb058bc, 4), (const, 0x21c, 4) | inferred |
| 290 | 0x530704 | (ram, 0xb058c0, 4) = indirect((ram, 0xb058c0, 4), (const, 0x21c, 4)) | (ram, 0xb058c0, 4) | (ram, 0xb058c0, 4), (const, 0x21c, 4) | inferred |
| 291 | 0x530704 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x21c, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x21c, 4) | inferred |
| 292 | 0x530704 | (ram, 0xb058c8, 4) = indirect((ram, 0xb058c8, 4), (const, 0x21c, 4)) | (ram, 0xb058c8, 4) | (ram, 0xb058c8, 4), (const, 0x21c, 4) | inferred |
| 293 | 0x530704 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x21c, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x21c, 4) | inferred |
| 294 | 0x530704 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21c, 4) | inferred |
| 295 | 0x530704 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x21c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x21c, 4) | inferred |
| 296 | 0x530704 | (unique, 0x100001d4, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001d4, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 297 | 0x530704 | (unique, 0x100008de, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008de, 8) | (unique, 0x23700, 8) | inferred |
| 298 | 0x53071c | (ram, 0x31b080, 8)((unique, 0x100001dc, 8), (unique, 0x100008e6, 8), (const, 0xf, 2), (const, 0x2, 2), (const, 0x1, 4)) |  | (ram, 0x31b080, 8), (unique, 0x100001dc, 8), (unique, 0x100008e6, 8... | inferred |
| 299 | 0x53071c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x225, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x225, 4) | inferred |
| 300 | 0x53071c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x225, 4) | inferred |
| 301 | 0x53071c | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x225, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x225, 4) | inferred |
| 302 | 0x53071c | (ram, 0xb058b0, 8) = indirect((ram, 0xb058b0, 8), (const, 0x225, 4)) | (ram, 0xb058b0, 8) | (ram, 0xb058b0, 8), (const, 0x225, 4) | inferred |
| 303 | 0x53071c | (ram, 0xb058b8, 1) = indirect((ram, 0xb058b8, 1), (const, 0x225, 4)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1), (const, 0x225, 4) | inferred |
| 304 | 0x53071c | (ram, 0xb058b9, 1) = indirect((ram, 0xb058b9, 1), (const, 0x225, 4)) | (ram, 0xb058b9, 1) | (ram, 0xb058b9, 1), (const, 0x225, 4) | inferred |
| 305 | 0x53071c | (ram, 0xb058bc, 4) = indirect((ram, 0xb058bc, 4), (const, 0x225, 4)) | (ram, 0xb058bc, 4) | (ram, 0xb058bc, 4), (const, 0x225, 4) | inferred |
| 306 | 0x53071c | (ram, 0xb058c0, 4) = indirect((ram, 0xb058c0, 4), (const, 0x225, 4)) | (ram, 0xb058c0, 4) | (ram, 0xb058c0, 4), (const, 0x225, 4) | inferred |
| 307 | 0x53071c | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x225, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x225, 4) | inferred |
| 308 | 0x53071c | (ram, 0xb058c8, 4) = indirect((ram, 0xb058c8, 4), (const, 0x225, 4)) | (ram, 0xb058c8, 4) | (ram, 0xb058c8, 4), (const, 0x225, 4) | inferred |
| 309 | 0x53071c | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x225, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x225, 4) | inferred |
| 310 | 0x53071c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x225, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x225, 4) | inferred |
| 311 | 0x53071c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x225, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x225, 4) | inferred |
| 312 | 0x53071c | (unique, 0x100001dc, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001dc, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 313 | 0x53071c | (unique, 0x100008e6, 8) = cast((register, 0x4098, 8)) | (unique, 0x100008e6, 8) | (register, 0x4098, 8) | inferred |
| 314 | 0x530744 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 315 | 0x530744 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 316 | 0x530744 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 317 | 0x530744 | (ram, 0xb058a8, 8) = phi((ram, 0xb058a8, 8), (ram, 0xb058a8, 8), (ram, 0xb058a8, 8), (ram, 0xb058a8, 8), (ram, 0xb058a8, 8), (ram, 0xb058a8, 8), (ram, 0xb058a8, 8), (ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (ram, 0xb058a8, 8), (ram, 0xb058a8, 8), (ram, 0... | inferred |
| 318 | 0x530744 | (ram, 0xb058b0, 8) = phi((ram, 0xb058b0, 8), (ram, 0xb058b0, 8), (ram, 0xb058b0, 8), (ram, 0xb058b0, 8), (ram, 0xb058b0, 8), (ram, 0xb058b0, 8), (ram, 0xb058b0, 8), (ram, 0xb058b0, 8)) | (ram, 0xb058b0, 8) | (ram, 0xb058b0, 8), (ram, 0xb058b0, 8), (ram, 0xb058b0, 8), (ram, 0... | inferred |
| 319 | 0x530744 | (ram, 0xb058b8, 1) = phi((ram, 0xb058b8, 1), (ram, 0xb058b8, 1), (ram, 0xb058b8, 1), (ram, 0xb058b8, 1), (ram, 0xb058b8, 1), (ram, 0xb058b8, 1), (ram, 0xb058b8, 1), (ram, 0xb058b8, 1)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1), (ram, 0xb058b8, 1), (ram, 0xb058b8, 1), (ram, 0... | inferred |
| 320 | 0x530744 | (ram, 0xb058b9, 1) = phi((ram, 0xb058b9, 1), (ram, 0xb058b9, 1), (ram, 0xb058b9, 1), (ram, 0xb058b9, 1), (ram, 0xb058b9, 1), (ram, 0xb058b9, 1), (ram, 0xb058b9, 1), (ram, 0xb058b9, 1)) | (ram, 0xb058b9, 1) | (ram, 0xb058b9, 1), (ram, 0xb058b9, 1), (ram, 0xb058b9, 1), (ram, 0... | inferred |
| 321 | 0x530744 | (ram, 0xb058bc, 4) = phi((ram, 0xb058bc, 4), (ram, 0xb058bc, 4), (ram, 0xb058bc, 4), (ram, 0xb058bc, 4), (ram, 0xb058bc, 4), (ram, 0xb058bc, 4), (ram, 0xb058bc, 4), (ram, 0xb058bc, 4)) | (ram, 0xb058bc, 4) | (ram, 0xb058bc, 4), (ram, 0xb058bc, 4), (ram, 0xb058bc, 4), (ram, 0... | inferred |
| 322 | 0x530744 | (ram, 0xb058c0, 4) = phi((ram, 0xb058c0, 4), (ram, 0xb058c0, 4), (ram, 0xb058c0, 4), (ram, 0xb058c0, 4), (ram, 0xb058c0, 4), (ram, 0xb058c0, 4), (ram, 0xb058c0, 4), (ram, 0xb058c0, 4)) | (ram, 0xb058c0, 4) | (ram, 0xb058c0, 4), (ram, 0xb058c0, 4), (ram, 0xb058c0, 4), (ram, 0... | inferred |
| 323 | 0x530744 | (ram, 0xb058c4, 4) = phi((ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0... | inferred |
| 324 | 0x530744 | (ram, 0xb058c8, 4) = phi((ram, 0xb058c8, 4), (ram, 0xb058c8, 4), (ram, 0xb058c8, 4), (ram, 0xb058c8, 4), (ram, 0xb058c8, 4), (ram, 0xb058c8, 4), (ram, 0xb058c8, 4), (ram, 0xb058c8, 4)) | (ram, 0xb058c8, 4) | (ram, 0xb058c8, 4), (ram, 0xb058c8, 4), (ram, 0xb058c8, 4), (ram, 0... | inferred |
| 325 | 0x530744 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0... | inferred |
| 326 | 0x530744 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 327 | 0x530744 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 328 | 0x530748 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 329 | 0x53074c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x44, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x44, 8) | exact |
| 330 | 0x530750 | if ((register, 0x108, 1)) goto (ram, 0x530618, 1) |  | (ram, 0x530618, 1), (register, 0x108, 1) | inferred |
| 331 | 0x53077c | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 332 | 0x530780 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 333 | 0x530784 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 334 | 0x53078c | (unique, 0x23d00, 4) = (ram, 0xb058bc, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (ram, 0xb058bc, 4), (register, 0x4050, 4) | exact |
| 335 | 0x530798 | (unique, 0x2400, 1) = int_sless((unique, 0x23d00, 4), (const, 0x12c, 4)) | (unique, 0x2400, 1) | (unique, 0x23d00, 4), (const, 0x12c, 4) | inferred |
| 336 | 0x530798 | if ((unique, 0x2400, 1)) goto (ram, 0x530ab8, 1) |  | (ram, 0x530ab8, 1), (unique, 0x2400, 1) | inferred |
| 337 | 0x5307ac | (ram, 0xcdc578, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcdc578, 4) | (const, 0x3f800000, 4) | inferred |
| 338 | 0x5307b4 | (ram, 0x3263c0, 8)((unique, 0x100001e4, 8)) |  | (ram, 0x3263c0, 8), (unique, 0x100001e4, 8) | inferred |
| 339 | 0x5307b4 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x460, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x460, 4) | inferred |
| 340 | 0x5307b4 | (ram, 0xb058b0, 8) = indirect((ram, 0xb058b0, 8), (const, 0x460, 4)) | (ram, 0xb058b0, 8) | (ram, 0xb058b0, 8), (const, 0x460, 4) | inferred |
| 341 | 0x5307b4 | (ram, 0xb058b8, 1) = indirect((ram, 0xb058b8, 1), (const, 0x460, 4)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1), (const, 0x460, 4) | inferred |
| 342 | 0x5307b4 | (ram, 0xb058b9, 1) = indirect((ram, 0xb058b9, 1), (const, 0x460, 4)) | (ram, 0xb058b9, 1) | (ram, 0xb058b9, 1), (const, 0x460, 4) | inferred |
| 343 | 0x5307b4 | (ram, 0xb058bc, 4) = indirect((unique, 0x23d00, 4), (const, 0x460, 4)) | (ram, 0xb058bc, 4) | (unique, 0x23d00, 4), (const, 0x460, 4) | inferred |
| 344 | 0x5307b4 | (ram, 0xb058c0, 4) = indirect((ram, 0xb058c0, 4), (const, 0x460, 4)) | (ram, 0xb058c0, 4) | (ram, 0xb058c0, 4), (const, 0x460, 4) | inferred |
| 345 | 0x5307b4 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x460, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x460, 4) | inferred |
| 346 | 0x5307b4 | (ram, 0xb058c8, 4) = indirect((ram, 0xb058c8, 4), (const, 0x460, 4)) | (ram, 0xb058c8, 4) | (ram, 0xb058c8, 4), (const, 0x460, 4) | inferred |
| 347 | 0x5307b4 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x460, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x460, 4) | inferred |
| 348 | 0x5307b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x460, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x460, 4) | inferred |
| 349 | 0x5307b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x460, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x460, 4) | inferred |
| 350 | 0x5307b4 | (unique, 0x100001e4, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001e4, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 351 | 0x5307c4 | (unique, 0x31500, 1) = int_notequal((ram, 0xb058b9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xb058b9, 1), (const, 0x0, 1) | inferred |
| 352 | 0x5307c4 | if ((unique, 0x31500, 1)) goto (ram, 0x530aa8, 1) |  | (ram, 0x530aa8, 1), (unique, 0x31500, 1) | inferred |
| 353 | 0x5307d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 354 | 0x5307d4 | (unique, 0xbc00, 8) = ptrsub((ram, 0xb058b0, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (ram, 0xb058b0, 8), (const, 0x40, 8) | inferred |
| 355 | 0x5307d8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 356 | 0x5307d8 | if ((unique, 0x31300, 1)) goto (ram, 0x530aa8, 1) |  | (ram, 0x530aa8, 1), (unique, 0x31300, 1) | inferred |
| 357 | 0x5307e0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 358 | 0x5307e0 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x476, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x476, 4) | inferred |
| 359 | 0x5307e0 | (ram, 0xb058b0, 8) = indirect((ram, 0xb058b0, 8), (const, 0x476, 4)) | (ram, 0xb058b0, 8) | (ram, 0xb058b0, 8), (const, 0x476, 4) | inferred |
| 360 | 0x5307e0 | (ram, 0xb058b8, 1) = indirect((ram, 0xb058b8, 1), (const, 0x476, 4)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1), (const, 0x476, 4) | inferred |
| 361 | 0x5307e0 | (ram, 0xb058b9, 1) = indirect((ram, 0xb058b9, 1), (const, 0x476, 4)) | (ram, 0xb058b9, 1) | (ram, 0xb058b9, 1), (const, 0x476, 4) | inferred |
| 362 | 0x5307e0 | (ram, 0xb058bc, 4) = indirect((ram, 0xb058bc, 4), (const, 0x476, 4)) | (ram, 0xb058bc, 4) | (ram, 0xb058bc, 4), (const, 0x476, 4) | inferred |
| 363 | 0x5307e0 | (ram, 0xb058c0, 4) = indirect((ram, 0xb058c0, 4), (const, 0x476, 4)) | (ram, 0xb058c0, 4) | (ram, 0xb058c0, 4), (const, 0x476, 4) | inferred |
| 364 | 0x5307e0 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x476, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x476, 4) | inferred |
| 365 | 0x5307e0 | (ram, 0xb058c8, 4) = indirect((ram, 0xb058c8, 4), (const, 0x476, 4)) | (ram, 0xb058c8, 4) | (ram, 0xb058c8, 4), (const, 0x476, 4) | inferred |
| 366 | 0x5307e0 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x476, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x476, 4) | inferred |
| 367 | 0x5307e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x476, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x476, 4) | inferred |
| 368 | 0x5307e0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x476, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x476, 4) | inferred |
| 369 | 0x5307e0 | (unique, 0xbc00, 8) = ptrsub((ram, 0xb058b0, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (ram, 0xb058b0, 8), (const, 0x40, 8) | inferred |
| 370 | 0x5307f8 | (unique, 0x22f00, 4) = (ram, 0xb058c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xb058c8, 4), (const, 0x1, 4) | exact |
| 371 | 0x530800 | (ram, 0x324570, 8)((const, 0x91, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0x91, 2), (const, 0x3f800000, 4) | inferred |
| 372 | 0x530800 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x48d, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x48d, 4) | inferred |
| 373 | 0x530800 | (ram, 0xb058b0, 8) = indirect((ram, 0xb058b0, 8), (const, 0x48d, 4)) | (ram, 0xb058b0, 8) | (ram, 0xb058b0, 8), (const, 0x48d, 4) | inferred |
| 374 | 0x530800 | (ram, 0xb058b8, 1) = indirect((ram, 0xb058b8, 1), (const, 0x48d, 4)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1), (const, 0x48d, 4) | inferred |
| 375 | 0x530800 | (ram, 0xb058b9, 1) = indirect((ram, 0xb058b9, 1), (const, 0x48d, 4)) | (ram, 0xb058b9, 1) | (ram, 0xb058b9, 1), (const, 0x48d, 4) | inferred |
| 376 | 0x530800 | (ram, 0xb058bc, 4) = indirect((ram, 0xb058bc, 4), (const, 0x48d, 4)) | (ram, 0xb058bc, 4) | (ram, 0xb058bc, 4), (const, 0x48d, 4) | inferred |
| 377 | 0x530800 | (ram, 0xb058c0, 4) = indirect((ram, 0xb058c0, 4), (const, 0x48d, 4)) | (ram, 0xb058c0, 4) | (ram, 0xb058c0, 4), (const, 0x48d, 4) | inferred |
| 378 | 0x530800 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x48d, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x48d, 4) | inferred |
| 379 | 0x530800 | (ram, 0xb058c8, 4) = indirect((unique, 0x22f00, 4), (const, 0x48d, 4)) | (ram, 0xb058c8, 4) | (unique, 0x22f00, 4), (const, 0x48d, 4) | inferred |
| 380 | 0x530800 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x48d, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x48d, 4) | inferred |
| 381 | 0x530800 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x48d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x48d, 4) | inferred |
| 382 | 0x530800 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x48d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x48d, 4) | inferred |
| 383 | 0x530814 | (register, 0x108, 1) = int_equal((ram, 0xb058c8, 4), (ram, 0xb058c4, 4)) | (register, 0x108, 1) | (ram, 0xb058c8, 4), (ram, 0xb058c4, 4) | inferred |
| 384 | 0x530818 | if ((register, 0x108, 1)) goto (ram, 0x5309bc, 1) |  | (ram, 0x5309bc, 1), (register, 0x108, 1) | inferred |
| 385 | 0x53081c | (register, 0x4098, 4) = copy((const, 0x2710, 4)) | (register, 0x4098, 4) | (const, 0x2710, 4) | inferred |
| 386 | 0x530820 | branch((ram, 0x5309c4, 1)) |  | (ram, 0x5309c4, 1) | inferred |
| 387 | 0x530830 | (unique, 0x31600, 1) = int_equal((ram, 0xb058b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xb058b0, 8), (const, 0x0, 8) | inferred |
| 388 | 0x530830 | if ((unique, 0x31600, 1)) goto (ram, 0x5308a0, 1) |  | (ram, 0x5308a0, 1), (unique, 0x31600, 1) | inferred |
| 389 | 0x530838 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 390 | 0x530838 | (unique, 0x10000354, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 391 | 0x530838 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000354, 8), (const, 0xe9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000354, 8), (const, 0xe9, 8) | inferred |
| 392 | 0x530844 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 393 | 0x530844 | if ((unique, 0x31500, 1)) goto (ram, 0x530850, 1) |  | (ram, 0x530850, 1), (unique, 0x31500, 1) | inferred |
| 394 | 0x53084c | (unique, 0x2800, 1) = int_sless((ram, 0xb058bc, 4), (const, 0x64, 4)) | (unique, 0x2800, 1) | (ram, 0xb058bc, 4), (const, 0x64, 4) | inferred |
| 395 | 0x53084c | if ((unique, 0x2800, 1)) goto (ram, 0x530918, 1) |  | (ram, 0x530918, 1), (unique, 0x2800, 1) | inferred |
| 396 | 0x53085c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 397 | 0x53085c | (unique, 0x10000364, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 398 | 0x53085c | (unique, 0x1000060e, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (unique, 0x10000364, 8), (const, 0x0, 8) | inferred |
| 399 | 0x53085c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000060e, 8), (const, 0x5a, 8) | inferred |
| 400 | 0x530868 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 401 | 0x530868 | (unique, 0x1000021c, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000021c, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 402 | 0x530868 | (unique, 0x1000048c, 8) = ptradd((unique, 0x1000021c, 8), (register, 0x40b8, 8), (const, 0x1d8, 8)) | (unique, 0x1000048c, 8) | (unique, 0x1000021c, 8), (register, 0x40b8, 8), (const, 0x1d8, 8) | inferred |
| 403 | 0x530868 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000048c, 8), (const, 0x118, 8) | inferred |
| 404 | 0x53086c | (unique, 0x24300, 1) = int_and((unique, 0x100008ee, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x100008ee, 1), (const, 0xf8, 1) | inferred |
| 405 | 0x53086c | (unique, 0x100008ee, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008ee, 1) | (unique, 0x4a100, 1) | inferred |
| 406 | 0x530870 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 407 | 0x530878 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 408 | 0x53087c | if ((register, 0x108, 1)) goto (ram, 0x5308a8, 1) |  | (ram, 0x5308a8, 1), (register, 0x108, 1) | inferred |
| 409 | 0x530880 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 410 | 0x530880 | (unique, 0x1000037c, 8) = ptrsub((register, 0x4098, 8), (const, 0x568, 8)) | (unique, 0x1000037c, 8) | (register, 0x4098, 8), (const, 0x568, 8) | inferred |
| 411 | 0x530880 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037c, 8), (const, 0x3, 8) | inferred |
| 412 | 0x530884 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000159, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000159, 1), (const, 0x0, 1) | inferred |
| 413 | 0x530884 | if ((unique, 0x30c00, 1)) goto (ram, 0x5308a8, 1) |  | (ram, 0x5308a8, 1), (unique, 0x30c00, 1) | inferred |
| 414 | 0x530884 | (unique, 0x10000158, 1) = int_right((unique, 0x100008ef, 1), (const, 0x6, 4)) | (unique, 0x10000158, 1) | (unique, 0x100008ef, 1), (const, 0x6, 4) | inferred |
| 415 | 0x530884 | (unique, 0x10000159, 1) = int_and((unique, 0x10000158, 1), (const, 0x1, 1)) | (unique, 0x10000159, 1) | (unique, 0x10000158, 1), (const, 0x1, 1) | inferred |
| 416 | 0x530884 | (unique, 0x100008ef, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008ef, 1) | (unique, 0x4a100, 1) | inferred |
| 417 | 0x530888 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 418 | 0x530888 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 419 | 0x530888 | (unique, 0x10000626, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x64, 8)) | (unique, 0x10000626, 8) | (unique, 0x1000038c, 8), (const, 0x64, 8) | inferred |
| 420 | 0x530888 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000626, 8), (const, 0x1, 8) | inferred |
| 421 | 0x53088c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000015a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000015a, 1), (const, 0x0, 1) | inferred |
| 422 | 0x53088c | if ((unique, 0x30c00, 1)) goto (ram, 0x5308a8, 1) |  | (ram, 0x5308a8, 1), (unique, 0x30c00, 1) | inferred |
| 423 | 0x53088c | (unique, 0x1000015a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000015a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 424 | 0x530890 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 425 | 0x530890 | (unique, 0x1000039c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 426 | 0x530890 | (unique, 0x10000636, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x584, 8)) | (unique, 0x10000636, 8) | (unique, 0x1000039c, 8), (const, 0x584, 8) | inferred |
| 427 | 0x530890 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000636, 8), (const, 0x1, 8) | inferred |
| 428 | 0x530894 | (unique, 0x59000, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x59000, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 429 | 0x530898 | (unique, 0x24300, 1) = int_or((register, 0x108, 1), (unique, 0x1000015f, 1)) | (unique, 0x24300, 1) | (register, 0x108, 1), (unique, 0x1000015f, 1) | inferred |
| 430 | 0x530898 | (unique, 0x1000015f, 1) = int_and((unique, 0x59000, 1), (const, 0x1, 1)) | (unique, 0x1000015f, 1) | (unique, 0x59000, 1), (const, 0x1, 1) | inferred |
| 431 | 0x53089c | branch((ram, 0x5308ac, 1)) |  | (ram, 0x5308ac, 1) | inferred |
| 432 | 0x5308a8 | (register, 0x4058, 1) = copy((const, 0x1, 1)) | (register, 0x4058, 1) | (const, 0x1, 1) | inferred |
| 433 | 0x5308ac | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 434 | 0x5308ac | (register, 0x4058, 1) = phi((unique, 0x24300, 1), (register, 0x4058, 1)) | (register, 0x4058, 1) | (unique, 0x24300, 1), (register, 0x4058, 1) | inferred |
| 435 | 0x5308ac | (unique, 0x100003ac, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 436 | 0x5308ac | (unique, 0x10000646, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x100003ac, 8), (const, 0x0, 8) | inferred |
| 437 | 0x5308ac | (unique, 0x1000076e, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x0, 8)) | (unique, 0x1000076e, 8) | (unique, 0x10000646, 8), (const, 0x0, 8) | inferred |
| 438 | 0x5308ac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000076e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000076e, 8), (const, 0x18, 8) | inferred |
| 439 | 0x5308b0 | (unique, 0x100003bc, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 440 | 0x5308b0 | (unique, 0x10000656, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0x100003bc, 8), (const, 0x0, 8) | inferred |
| 441 | 0x5308b0 | (unique, 0x1000077e, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x0, 8)) | (unique, 0x1000077e, 8) | (unique, 0x10000656, 8), (const, 0x0, 8) | inferred |
| 442 | 0x5308b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000077e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000077e, 8), (const, 0x8, 8) | inferred |
| 443 | 0x5308b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000078e, 8) | exact |
| 444 | 0x5308b4 | (unique, 0xc000, 8) = ptrsub((ram, 0xb058b0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (ram, 0xb058b0, 8), (const, 0x18, 8) | inferred |
| 445 | 0x5308b4 | (unique, 0x100003d4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 446 | 0x5308b4 | (unique, 0x10000666, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (unique, 0x100003d4, 8), (const, 0x0, 8) | inferred |
| 447 | 0x5308b4 | (unique, 0x1000078e, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x0, 8)) | (unique, 0x1000078e, 8) | (unique, 0x10000666, 8), (const, 0x0, 8) | inferred |
| 448 | 0x5308b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 449 | 0x5308bc | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 450 | 0x5308c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 451 | 0x5308c0 | (unique, 0x3b500, 8) = phi((unique, 0x10000871, 8), (unique, 0x10000879, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000871, 8), (unique, 0x10000879, 8) | inferred |
| 452 | 0x5308c0 | (unique, 0x10000871, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000871, 8) | (unique, 0x23700, 8) | inferred |
| 453 | 0x5308c0 | (unique, 0x10000879, 8) = copy((unique, 0x100008f0, 8)) | (unique, 0x10000879, 8) | (unique, 0x100008f0, 8) | inferred |
| 454 | 0x5308c0 | (unique, 0x100008f0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008f0, 8) | (unique, 0x23700, 8) | inferred |
| 455 | 0x5308c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000796, 8) | exact |
| 456 | 0x5308c4 | (unique, 0x100003e4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 457 | 0x5308c4 | (unique, 0x1000066e, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x0, 8)) | (unique, 0x1000066e, 8) | (unique, 0x100003e4, 8), (const, 0x0, 8) | inferred |
| 458 | 0x5308c4 | (unique, 0x10000796, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x0, 8)) | (unique, 0x10000796, 8) | (unique, 0x1000066e, 8), (const, 0x0, 8) | inferred |
| 459 | 0x5308c8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 460 | 0x5308cc | if ((register, 0x100, 1)) goto (ram, 0x530914, 1) |  | (ram, 0x530914, 1), (register, 0x100, 1) | inferred |
| 461 | 0x5308d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 462 | 0x5308d0 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 463 | 0x5308d0 | (unique, 0x10000676, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x10000676, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 464 | 0x5308d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000676, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000676, 8), (const, 0x4, 8) | inferred |
| 465 | 0x5308d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 466 | 0x5308d4 | (unique, 0x100003fc, 8) = ptrsub((ram, 0xb058b0, 8), (const, 0x18, 8)) | (unique, 0x100003fc, 8) | (ram, 0xb058b0, 8), (const, 0x18, 8) | inferred |
| 467 | 0x5308d4 | (unique, 0x10000686, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x10000686, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 468 | 0x5308d4 | (unique, 0x100007a6, 8) = ptrsub((unique, 0x10000686, 8), (const, 0x0, 8)) | (unique, 0x100007a6, 8) | (unique, 0x10000686, 8), (const, 0x0, 8) | inferred |
| 469 | 0x5308d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007a6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a6, 8), (const, 0x4, 8) | inferred |
| 470 | 0x5308d8 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 471 | 0x5308dc | if ((register, 0x100, 1)) goto (ram, 0x530914, 1) |  | (ram, 0x530914, 1), (register, 0x100, 1) | inferred |
| 472 | 0x5308e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 473 | 0x5308e0 | (unique, 0x1000040c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 474 | 0x5308e0 | (unique, 0x10000696, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x0, 8)) | (unique, 0x10000696, 8) | (unique, 0x1000040c, 8), (const, 0x0, 8) | inferred |
| 475 | 0x5308e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000696, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000696, 8), (const, 0x8, 8) | inferred |
| 476 | 0x5308e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 477 | 0x5308e4 | (unique, 0x1000041c, 8) = ptrsub((ram, 0xb058b0, 8), (const, 0x18, 8)) | (unique, 0x1000041c, 8) | (ram, 0xb058b0, 8), (const, 0x18, 8) | inferred |
| 478 | 0x5308e4 | (unique, 0x100006a6, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 8) | (unique, 0x1000041c, 8), (const, 0x0, 8) | inferred |
| 479 | 0x5308e4 | (unique, 0x100007be, 8) = ptrsub((unique, 0x100006a6, 8), (const, 0x0, 8)) | (unique, 0x100007be, 8) | (unique, 0x100006a6, 8), (const, 0x0, 8) | inferred |
| 480 | 0x5308e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007be, 8), (const, 0x8, 8) | inferred |
| 481 | 0x5308e8 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 482 | 0x5308ec | if ((register, 0x100, 1)) goto (ram, 0x530914, 1) |  | (ram, 0x530914, 1), (register, 0x100, 1) | inferred |
| 483 | 0x5308f0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100006b6, 8) | exact |
| 484 | 0x5308f0 | (unique, 0x1000042c, 8) = ptrsub((ram, 0xb058b0, 8), (const, 0x18, 8)) | (unique, 0x1000042c, 8) | (ram, 0xb058b0, 8), (const, 0x18, 8) | inferred |
| 485 | 0x5308f0 | (unique, 0x1000043c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 486 | 0x5308f0 | (unique, 0x100006b6, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x0, 8)) | (unique, 0x100006b6, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8) | inferred |
| 487 | 0x5308f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042c, 8), (const, 0xc, 8) | inferred |
| 488 | 0x5308f8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 489 | 0x5308f8 | if ((unique, 0x2800, 1)) goto (ram, 0x530914, 1) |  | (ram, 0x530914, 1), (unique, 0x2800, 1) | inferred |
| 490 | 0x5308fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 491 | 0x5308fc | (unique, 0x10000444, 8) = ptrsub((ram, 0xb058b0, 8), (const, 0x18, 8)) | (unique, 0x10000444, 8) | (ram, 0xb058b0, 8), (const, 0x18, 8) | inferred |
| 492 | 0x5308fc | (unique, 0x100006c6, 8) = ptrsub((unique, 0x10000444, 8), (const, 0xc, 8)) | (unique, 0x100006c6, 8) | (unique, 0x10000444, 8), (const, 0xc, 8) | inferred |
| 493 | 0x5308fc | (unique, 0x100007ce, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x0, 8)) | (unique, 0x100007ce, 8) | (unique, 0x100006c6, 8), (const, 0x0, 8) | inferred |
| 494 | 0x5308fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100007ce, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ce, 8), (const, 0x4, 8) | inferred |
| 495 | 0x530904 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 496 | 0x530904 | if ((unique, 0x2800, 1)) goto (ram, 0x530914, 1) |  | (ram, 0x530914, 1), (unique, 0x2800, 1) | inferred |
| 497 | 0x530908 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 498 | 0x530908 | (unique, 0x10000454, 8) = ptrsub((ram, 0xb058b0, 8), (const, 0x18, 8)) | (unique, 0x10000454, 8) | (ram, 0xb058b0, 8), (const, 0x18, 8) | inferred |
| 499 | 0x530908 | (unique, 0x100006d6, 8) = ptrsub((unique, 0x10000454, 8), (const, 0xc, 8)) | (unique, 0x100006d6, 8) | (unique, 0x10000454, 8), (const, 0xc, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 82 | **Edges:** 114

```mermaid
flowchart TD
    BB0["Block 0\n0x5304d0\n0x5304f4"]
    BB1["Block 1\n0x530ab8\n0x530acc"]
    BB2["Block 2\n0x5304f8\n0x530520"]
    BB3["Block 3\n0x530758\n0x530798"]
    BB4["Block 4\n0x53079c\n0x5307c4"]
    BB5["Block 5\n0x5307c8\n0x5307d8"]
    BB6["Block 6\n0x5307dc\n0x530818"]
    BB7["Block 7\n0x5309bc\n0x5309c0"]
    BB8["Block 8\n0x53081c\n0x530820"]
    BB9["Block 9\n0x5309c4\n0x530a0c"]
    BB10["Block 10\n0x530a10\n0x530a18"]
    BB11["Block 11\n0x530a1c\n0x530a28"]
    BB12["Block 12\n0x530a2c\n0x530a44"]
    BB13["Block 13\n0x530a48\n0x530a64"]
    BB14["Block 14\n0x530a68\n0x530a7c"]
    BB15["Block 15\n0x530a80\n0x530aa4"]
    BB16["Block 16\n0x530aa8\n0x530acc"]
    BB17["Block 17\n0x530ab8\n0x530acc"]
    BB18["Block 18\n0x530524\n0x53052c"]
    BB19["Block 19\n0x530530\n0x530530"]
    BB20["Block 20\n0x530534\n0x530540"]
    BB21["Block 21\n0x530544\n0x530558"]
    BB22["Block 22\n0x53055c\n0x53055c"]
    BB23["Block 23\n0x530560\n0x530568"]
    BB24["Block 24\n0x53056c\n0x530578"]
    BB25["Block 25\n0x53057c\n0x530584"]
    BB26["Block 26\n0x530588\n0x530594"]
    BB27["Block 27\n0x530598\n0x5305a4"]
    BB28["Block 28\n0x5305a8\n0x5305ac"]
    BB29["Block 29\n0x5305b0\n0x5305dc"]
    BB30["Block 30\n0x5305e0\n0x530614"]
    BB31["Block 31\n0x530618\n0x530624"]
    BB32["Block 32\n0x530628\n0x53063c"]
    BB33["Block 33\n0x53063c\n0x53063c"]
    BB34["Block 34\n0x53063c\n0x53064c"]
    BB35["Block 35\n0x530650\n0x53065c"]
    BB36["Block 36\n0x530660\n0x530670"]
    BB37["Block 37\n0x530674\n0x53067c"]
    BB38["Block 38\n0x530680\n0x53068c"]
    BB39["Block 39\n0x530690\n0x530698"]
    BB40["Block 40\n0x53069c\n0x5306c4"]
    BB41["Block 41\n0x5306c8\n0x5306e0"]
    BB42["Block 42\n0x5306e4\n0x530740"]
    BB43["Block 43\n0x530744\n0x530750"]
    BB44["Block 44\n0x530ab8\n0x530acc"]
    BB45["Block 45\n0x530ab8\n0x530acc"]
    BB46["Block 46\n0x530ab8\n0x530acc"]
    BB47["Block 47\n0x530ab8\n0x530acc"]
    BB48["Block 48\n0x530ab8\n0x530acc"]
    BB49["Block 49\n0x530ab8\n0x530acc"]
    BB50["Block 50\n0x530ab8\n0x530acc"]
    BB51["Block 51\n0x530ab8\n0x530acc"]
    BB52["Block 52\n0x530ab8\n0x530acc"]
    BB53["Block 53\n0x530ab8\n0x530acc"]
    BB54["Block 54\n0x530ab8\n0x530acc"]
    BB55["Block 55\n0x530ab8\n0x530acc"]
    BB56["Block 56\n0x530824\n0x530830"]
    BB57["Block 57\n0x5308a0\n0x530acc"]
    BB58["Block 58\n0x530834\n0x530844"]
    BB59["Block 59\n0x530848\n0x53084c"]
    BB60["Block 60\n0x530850\n0x53087c"]
    BB61["Block 61\n0x530880\n0x530884"]
    BB62["Block 62\n0x530888\n0x53088c"]
    BB63["Block 63\n0x5308a8\n0x5308a8"]
    BB64["Block 64\n0x530890\n0x53089c"]
    BB65["Block 65\n0x5308ac\n0x5308c0"]
    BB66["Block 66\n0x5308c0\n0x5308c0"]
    BB67["Block 67\n0x5308c0\n0x5308cc"]
    BB68["Block 68\n0x5308d0\n0x5308dc"]
    BB69["Block 69\n0x5308e0\n0x5308ec"]
    BB70["Block 70\n0x5308f0\n0x5308f8"]
    BB71["Block 71\n0x5308fc\n0x530904"]
    BB72["Block 72\n0x530908\n0x530910"]
    BB73["Block 73\n0x530ad0\n0x530ae0"]
    BB74["Block 74\n0x530914\n0x530914"]
    BB75["Block 75\n0x530918\n0x530924"]
    BB76["Block 76\n0x530928\n0x53095c"]
    BB77["Block 77\n0x530960\n0x530964"]
    BB78["Block 78\n0x530968\n0x530974"]
    BB79["Block 79\n0x530978\n0x530988"]
    BB80["Block 80\n0x53098c\n0x5309b8"]
    BB81["Block 81\n0x530ab8\n0x530acc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB81
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB81
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB18 -->|"branch false"| BB56
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB81
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB81
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB81
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB81
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB81
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB81
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB81
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB81
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB81
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB81
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB81
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB43
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB81
    BB43 -->|"branch true"| BB31
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB75
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB63
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB74
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB74
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB74
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB74
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB74
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB81
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB81
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB81
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5304d0 | 0x5304f4 | 0 | 2 |
| 1 | 0x530ab8 | 0x530acc | 1 | 0 |
| 2 | 0x5304f8 | 0x530520 | 1 | 2 |
| 3 | 0x530758 | 0x530798 | 1 | 2 |
| 4 | 0x53079c | 0x5307c4 | 1 | 2 |
| 5 | 0x5307c8 | 0x5307d8 | 1 | 2 |
| 6 | 0x5307dc | 0x530818 | 1 | 2 |
| 7 | 0x5309bc | 0x5309c0 | 1 | 1 |
| 8 | 0x53081c | 0x530820 | 1 | 1 |
| 9 | 0x5309c4 | 0x530a0c | 2 | 2 |
| 10 | 0x530a10 | 0x530a18 | 1 | 1 |
| 11 | 0x530a1c | 0x530a28 | 2 | 2 |
| 12 | 0x530a2c | 0x530a44 | 1 | 2 |
| 13 | 0x530a48 | 0x530a64 | 1 | 1 |
| 14 | 0x530a68 | 0x530a7c | 3 | 2 |
| 15 | 0x530a80 | 0x530aa4 | 1 | 1 |
| 16 | 0x530aa8 | 0x530acc | 4 | 0 |
| 17 | 0x530ab8 | 0x530acc | 1 | 0 |
| 18 | 0x530524 | 0x53052c | 1 | 2 |
| 19 | 0x530530 | 0x530530 | 1 | 2 |
| 20 | 0x530534 | 0x530540 | 1 | 2 |
| 21 | 0x530544 | 0x530558 | 1 | 2 |
| 22 | 0x53055c | 0x53055c | 1 | 2 |
| 23 | 0x530560 | 0x530568 | 1 | 2 |
| 24 | 0x53056c | 0x530578 | 1 | 2 |
| 25 | 0x53057c | 0x530584 | 1 | 2 |
| 26 | 0x530588 | 0x530594 | 1 | 2 |
| 27 | 0x530598 | 0x5305a4 | 1 | 2 |
| 28 | 0x5305a8 | 0x5305ac | 1 | 2 |
| 29 | 0x5305b0 | 0x5305dc | 1 | 2 |
| 30 | 0x5305e0 | 0x530614 | 1 | 1 |
| 31 | 0x530618 | 0x530624 | 2 | 2 |
| 32 | 0x530628 | 0x53063c | 1 | 2 |
| 33 | 0x53063c | 0x53063c | 1 | 1 |
| 34 | 0x53063c | 0x53064c | 2 | 2 |
| 35 | 0x530650 | 0x53065c | 1 | 2 |
| 36 | 0x530660 | 0x530670 | 1 | 2 |
| 37 | 0x530674 | 0x53067c | 1 | 2 |
| 38 | 0x530680 | 0x53068c | 1 | 2 |
| 39 | 0x530690 | 0x530698 | 1 | 2 |
| 40 | 0x53069c | 0x5306c4 | 1 | 2 |
| 41 | 0x5306c8 | 0x5306e0 | 1 | 1 |
| 42 | 0x5306e4 | 0x530740 | 2 | 1 |
| 43 | 0x530744 | 0x530750 | 8 | 2 |
| 44 | 0x530ab8 | 0x530acc | 1 | 0 |
| 45 | 0x530ab8 | 0x530acc | 1 | 0 |
| 46 | 0x530ab8 | 0x530acc | 1 | 0 |
| 47 | 0x530ab8 | 0x530acc | 1 | 0 |
| 48 | 0x530ab8 | 0x530acc | 1 | 0 |
| 49 | 0x530ab8 | 0x530acc | 1 | 0 |
| 50 | 0x530ab8 | 0x530acc | 1 | 0 |
| 51 | 0x530ab8 | 0x530acc | 1 | 0 |
| 52 | 0x530ab8 | 0x530acc | 1 | 0 |
| 53 | 0x530ab8 | 0x530acc | 1 | 0 |
| 54 | 0x530ab8 | 0x530acc | 1 | 0 |
| 55 | 0x530ab8 | 0x530acc | 1 | 0 |
| 56 | 0x530824 | 0x530830 | 1 | 2 |
| 57 | 0x5308a0 | 0x530acc | 1 | 0 |
| 58 | 0x530834 | 0x530844 | 1 | 2 |
| 59 | 0x530848 | 0x53084c | 1 | 2 |
| 60 | 0x530850 | 0x53087c | 2 | 2 |
| 61 | 0x530880 | 0x530884 | 1 | 2 |
| 62 | 0x530888 | 0x53088c | 1 | 2 |
| 63 | 0x5308a8 | 0x5308a8 | 3 | 1 |
| 64 | 0x530890 | 0x53089c | 1 | 1 |
| 65 | 0x5308ac | 0x5308c0 | 2 | 2 |
| 66 | 0x5308c0 | 0x5308c0 | 1 | 1 |
| 67 | 0x5308c0 | 0x5308cc | 2 | 2 |
| 68 | 0x5308d0 | 0x5308dc | 1 | 2 |
| 69 | 0x5308e0 | 0x5308ec | 1 | 2 |
| 70 | 0x5308f0 | 0x5308f8 | 1 | 2 |
| 71 | 0x5308fc | 0x530904 | 1 | 2 |
| 72 | 0x530908 | 0x530910 | 1 | 2 |
| 73 | 0x530ad0 | 0x530ae0 | 1 | 1 |
| 74 | 0x530914 | 0x530914 | 7 | 2 |
| 75 | 0x530918 | 0x530924 | 2 | 1 |
| 76 | 0x530928 | 0x53095c | 2 | 2 |
| 77 | 0x530960 | 0x530964 | 1 | 2 |
| 78 | 0x530968 | 0x530974 | 1 | 2 |
| 79 | 0x530978 | 0x530988 | 1 | 2 |
| 80 | 0x53098c | 0x5309b8 | 1 | 0 |
| 81 | 0x530ab8 | 0x530acc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 66 | **Edges:** 113

```mermaid
flowchart TD
    BB0["Block 0\n0x5304d0\n0x5304f7"]
    BB1["Block 1\n0x5304f8\n0x530523"]
    BB2["Block 2\n0x530524\n0x53052f"]
    BB3["Block 3\n0x530530\n0x530533"]
    BB4["Block 4\n0x530534\n0x530543"]
    BB5["Block 5\n0x530544\n0x53055b"]
    BB6["Block 6\n0x53055c\n0x53055f"]
    BB7["Block 7\n0x530560\n0x53056b"]
    BB8["Block 8\n0x53056c\n0x53057b"]
    BB9["Block 9\n0x53057c\n0x530587"]
    BB10["Block 10\n0x530588\n0x530597"]
    BB11["Block 11\n0x530598\n0x5305a7"]
    BB12["Block 12\n0x5305a8\n0x5305af"]
    BB13["Block 13\n0x5305b0\n0x5305df"]
    BB14["Block 14\n0x5305e0\n0x530617"]
    BB15["Block 15\n0x530618\n0x530627"]
    BB16["Block 16\n0x530628\n0x53064f"]
    BB17["Block 17\n0x530650\n0x53065f"]
    BB18["Block 18\n0x530660\n0x530673"]
    BB19["Block 19\n0x530674\n0x53067f"]
    BB20["Block 20\n0x530680\n0x53068f"]
    BB21["Block 21\n0x530690\n0x53069b"]
    BB22["Block 22\n0x53069c\n0x5306c7"]
    BB23["Block 23\n0x5306c8\n0x5306e3"]
    BB24["Block 24\n0x5306e4\n0x530743"]
    BB25["Block 25\n0x530744\n0x530753"]
    BB26["Block 26\n0x530754\n0x530757"]
    BB27["Block 27\n0x530758\n0x53079b"]
    BB28["Block 28\n0x53079c\n0x5307c7"]
    BB29["Block 29\n0x5307c8\n0x5307db"]
    BB30["Block 30\n0x5307dc\n0x53081b"]
    BB31["Block 31\n0x53081c\n0x530823"]
    BB32["Block 32\n0x530824\n0x530833"]
    BB33["Block 33\n0x530834\n0x530847"]
    BB34["Block 34\n0x530848\n0x53084f"]
    BB35["Block 35\n0x530850\n0x53087f"]
    BB36["Block 36\n0x530880\n0x530887"]
    BB37["Block 37\n0x530888\n0x53088f"]
    BB38["Block 38\n0x530890\n0x53089f"]
    BB39["Block 39\n0x5308a0\n0x5308a7"]
    BB40["Block 40\n0x5308a8\n0x5308ab"]
    BB41["Block 41\n0x5308ac\n0x5308cf"]
    BB42["Block 42\n0x5308d0\n0x5308df"]
    BB43["Block 43\n0x5308e0\n0x5308ef"]
    BB44["Block 44\n0x5308f0\n0x5308fb"]
    BB45["Block 45\n0x5308fc\n0x530907"]
    BB46["Block 46\n0x530908\n0x530913"]
    BB47["Block 47\n0x530914\n0x530917"]
    BB48["Block 48\n0x530918\n0x530927"]
    BB49["Block 49\n0x530928\n0x53095f"]
    BB50["Block 50\n0x530960\n0x530967"]
    BB51["Block 51\n0x530968\n0x530977"]
    BB52["Block 52\n0x530978\n0x53098b"]
    BB53["Block 53\n0x53098c\n0x5309bb"]
    BB54["Block 54\n0x5309bc\n0x5309c3"]
    BB55["Block 55\n0x5309c4\n0x530a0f"]
    BB56["Block 56\n0x530a10\n0x530a1b"]
    BB57["Block 57\n0x530a1c\n0x530a2b"]
    BB58["Block 58\n0x530a2c\n0x530a47"]
    BB59["Block 59\n0x530a48\n0x530a67"]
    BB60["Block 60\n0x530a68\n0x530a7f"]
    BB61["Block 61\n0x530a80\n0x530aa7"]
    BB62["Block 62\n0x530aa8\n0x530ab7"]
    BB63["Block 63\n0x530ab8\n0x530acf"]
    BB64["Block 64\n0x530ad0\n0x530ae3"]
    BB65["Block 65\n0x530ae4\n0x530ae7"]
    BB0 -->|"CONDITIONAL JUMP"| BB63
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB27
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB32
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB63
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB63
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB63
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB63
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB63
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB63
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB63
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB63
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB63
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB63
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB63
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB15
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB63
    BB27 -->|"CONDITIONAL JUMP"| BB63
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB62
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB62
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB54
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB55
    BB32 -->|"CONDITIONAL JUMP"| BB39
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB48
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB41
    BB39 -->|"UNCONDITIONAL JUMP"| BB63
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB47
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB64
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB63
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB63
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB63
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB63
    BB52 -->|"FALL THROUGH"| BB53
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB64 -->|"CONDITIONAL JUMP"| BB48
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB49
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5304d0 | 0x5304f7 | 10 |
| 1 | 0x5304f8 | 0x530523 | 11 |
| 2 | 0x530524 | 0x53052f | 3 |
| 3 | 0x530530 | 0x530533 | 1 |
| 4 | 0x530534 | 0x530543 | 4 |
| 5 | 0x530544 | 0x53055b | 6 |
| 6 | 0x53055c | 0x53055f | 1 |
| 7 | 0x530560 | 0x53056b | 3 |
| 8 | 0x53056c | 0x53057b | 4 |
| 9 | 0x53057c | 0x530587 | 3 |
| 10 | 0x530588 | 0x530597 | 4 |
| 11 | 0x530598 | 0x5305a7 | 4 |
| 12 | 0x5305a8 | 0x5305af | 2 |
| 13 | 0x5305b0 | 0x5305df | 12 |
| 14 | 0x5305e0 | 0x530617 | 14 |
| 15 | 0x530618 | 0x530627 | 4 |
| 16 | 0x530628 | 0x53064f | 10 |
| 17 | 0x530650 | 0x53065f | 4 |
| 18 | 0x530660 | 0x530673 | 5 |
| 19 | 0x530674 | 0x53067f | 3 |
| 20 | 0x530680 | 0x53068f | 4 |
| 21 | 0x530690 | 0x53069b | 3 |
| 22 | 0x53069c | 0x5306c7 | 11 |
| 23 | 0x5306c8 | 0x5306e3 | 7 |
| 24 | 0x5306e4 | 0x530743 | 24 |
| 25 | 0x530744 | 0x530753 | 4 |
| 26 | 0x530754 | 0x530757 | 1 |
| 27 | 0x530758 | 0x53079b | 17 |
| 28 | 0x53079c | 0x5307c7 | 11 |
| 29 | 0x5307c8 | 0x5307db | 5 |
| 30 | 0x5307dc | 0x53081b | 16 |
| 31 | 0x53081c | 0x530823 | 2 |
| 32 | 0x530824 | 0x530833 | 4 |
| 33 | 0x530834 | 0x530847 | 5 |
| 34 | 0x530848 | 0x53084f | 2 |
| 35 | 0x530850 | 0x53087f | 12 |
| 36 | 0x530880 | 0x530887 | 2 |
| 37 | 0x530888 | 0x53088f | 2 |
| 38 | 0x530890 | 0x53089f | 4 |
| 39 | 0x5308a0 | 0x5308a7 | 2 |
| 40 | 0x5308a8 | 0x5308ab | 1 |
| 41 | 0x5308ac | 0x5308cf | 9 |
| 42 | 0x5308d0 | 0x5308df | 4 |
| 43 | 0x5308e0 | 0x5308ef | 4 |
| 44 | 0x5308f0 | 0x5308fb | 3 |
| 45 | 0x5308fc | 0x530907 | 3 |
| 46 | 0x530908 | 0x530913 | 3 |
| 47 | 0x530914 | 0x530917 | 1 |
| 48 | 0x530918 | 0x530927 | 4 |
| 49 | 0x530928 | 0x53095f | 14 |
| 50 | 0x530960 | 0x530967 | 2 |
| 51 | 0x530968 | 0x530977 | 4 |
| 52 | 0x530978 | 0x53098b | 5 |
| 53 | 0x53098c | 0x5309bb | 12 |
| 54 | 0x5309bc | 0x5309c3 | 2 |
| 55 | 0x5309c4 | 0x530a0f | 19 |
| 56 | 0x530a10 | 0x530a1b | 3 |
| 57 | 0x530a1c | 0x530a2b | 4 |
| 58 | 0x530a2c | 0x530a47 | 7 |
| 59 | 0x530a48 | 0x530a67 | 8 |
| 60 | 0x530a68 | 0x530a7f | 6 |
| 61 | 0x530a80 | 0x530aa7 | 10 |
| 62 | 0x530aa8 | 0x530ab7 | 4 |
| 63 | 0x530ab8 | 0x530acf | 6 |
| 64 | 0x530ad0 | 0x530ae3 | 5 |
| 65 | 0x530ae4 | 0x530ae7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 4 | 16 |
| 2 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 31 | 32 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 18 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 61 | 62 |
| 60 | 63 |
| 62 | 64 |
| 60 | 65 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 67 | 74 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStuntJumpManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324530, 8) |
| call_arg | callee: (ram, 0x324530, 8) |
| call_arg | callee: (ram, 0x324530, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x31c4e0, 8) |
| call_arg | callee: (ram, 0x31b080, 8) |
| call_arg | callee: (ram, 0x3263c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31afe0, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x32ef80, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x321a00, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x31eb80, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    Update -->|"call"| GetVehicleAppearance_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    Update -->|"call"| GetVehicleAppearance_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    Update -->|"call"| GetVehicleAppearance_callee
    IncrementStat_callee["IncrementStat"]
    Update -->|"call"| IncrementStat_callee
    SetCamPositionForFixedMode_callee["SetCamPositionForFixedMode"]
    Update -->|"call"| SetCamPositionForFixedMode_callee
    TakeControl_callee["TakeControl"]
    Update -->|"call"| TakeControl_callee
    RestoreWithJumpCut_callee["RestoreWithJumpCut"]
    Update -->|"call"| RestoreWithJumpCut_callee
    IncrementStat_callee["IncrementStat"]
    Update -->|"call"| IncrementStat_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    PickRandomPassenger_callee["PickRandomPassenger"]
    Update -->|"call"| PickRandomPassenger_callee
    Say_callee["Say"]
    Update -->|"call"| Say_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Update -->|"call"| ReportFrontendAudioEvent_callee
    Get_callee["Get"]
    Update -->|"call"| Get_callee
    AddBigMessageQ_callee["AddBigMessageQ"]
    Update -->|"call"| AddBigMessageQ_callee
    Get_callee["Get"]
    Update -->|"call"| Get_callee
    SetHelpMessage_callee["SetHelpMessage"]
    Update -->|"call"| SetHelpMessage_callee
    Get_callee["Get"]
    Update -->|"call"| Get_callee
    AddBigMessageWithNumber_callee["AddBigMessageWithNumber"]
    Update -->|"call"| AddBigMessageWithNumber_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CStuntJumpManager` | `0x3291d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5304fc` | No | Yes | FindPlayerPed |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x530570` | No | Yes | GetVehicleAppearance |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x53058c` | No | Yes | GetVehicleAppearance |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x53059c` | No | Yes | GetVehicleAppearance |
| `IncrementStat` | `CStats` | `0x324570` | `0x5306d4` | No | Yes | IncrementStat |
| `SetCamPositionForFixedMode` | `CCamera` | `0x31c4e0` | `0x530704` | No | Yes | SetCamPositionForFixedMode |
| `TakeControl` | `CCamera` | `0x31b080` | `0x53071c` | No | Yes | TakeControl |
| `RestoreWithJumpCut` | `CCamera` | `0x3263c0` | `0x5307b4` | No | Yes | RestoreWithJumpCut |
| `IncrementStat` | `CStats` | `0x324570` | `0x530800` | No | Yes | IncrementStat |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x530970` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x530980` | No | Yes | FindPlayerVehicle |
| `PickRandomPassenger` | `CVehicle` | `0x31afe0` | `0x530984` | No | Yes | PickRandomPassenger |
| `Say` | `CPed` | `0x325d10` | `0x5309b8` | No | Yes | Say |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x5309f4` | No | Yes | ReportFrontendAudioEvent |
| `Get` | `CText` | `0x319730` | `0x530a08` | No | Yes | Get |
| `AddBigMessageQ` | `CMessages` | `0x32ef80` | `0x530a18` | No | Yes | AddBigMessageQ |
| `Get` | `CText` | `0x319730` | `0x530a3c` | No | Yes | Get |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x530a64` | No | Yes | SetHelpMessage |
| `Get` | `CText` | `0x319730` | `0x530a78` | No | Yes | Get |
| `AddBigMessageWithNumber` | `CMessages` | `0x31eb80` | `0x530aa4` | No | Yes | AddBigMessageWithNumber |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945998` | — | — | DATA | No | Yes |
| `0x3291dc` | CStuntJumpManager::Update | CStuntJumpManager | COMPUTED_CALL | Yes | Yes |
| `0x873318` | — | — | INDIRECTION | No | Yes |
| `0x8bb378` | — | — | DATA | No | Yes |

## Class Context: `CStuntJumpManager`

```mermaid
classDiagram
    class CStuntJumpManager {
        undefined ?
        ShutdownForRestart()
        Save()
        AddOne()
        Load()
        Update()
    }
    note "No inheritance relations found"
```

