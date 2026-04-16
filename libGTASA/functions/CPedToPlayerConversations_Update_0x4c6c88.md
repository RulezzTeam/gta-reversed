_Part 1 of 2_ | [Next part](CPedToPlayerConversations_Update_0x4c6c88_2.md)

---

# Function: `Update`

> **Qualified Name:** `CPedToPlayerConversations::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c6c88` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedToPlayerConversations` |
| **Class** | `CPedToPlayerConversations` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1148 |
| **Body Range** | `0x4c6c88` .. `0x4c7e77` |

## Function Metadata

**Comment:**

conversations.cpp:693
DWARF DIE: 51dd27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c6c88
 * Qualified namespace: CPedToPlayerConversations
 * Class / struct (namespace): CPedToPlayerConversations
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: PedIsReadyForConversation @ 0x4c5e2c | CPed
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: WillPedChatAboutTopic @ 0x3286e0 | CAEPedSpeechAudioEntity
 * CALLEE: RequestPlayerConversation @ 0x31f0c0 | CAEPedSpeechAudioEntity
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: HasVisibleNewHairCut @ 0x325be0 | CPedClothesDesc
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: HasVisibleTattoo @ 0x327f60 | CPedClothesDesc
 * CALLEE: ReleasePlayerConversation @ 0x327750 | CAEPedSpeechAudioEntity
 * CALLEE: EnablePedSpeech @ 0x31cd80 | CPed
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: GetPedTalking @ 0x322320 | CPed
 * CALLEE: EndConversation @ 0x4c7e78 | CPedToPlayerConversations
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: ConversationYesJustDown @ 0x3297b0 | CPad
 * CALLEE: ConversationNoJustDown @ 0x32cf80 | CPad
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: CPedPool * | CPedPool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CPed * | CPed
 * TYPE: CPad * | CPad
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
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
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint8 * | uint8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:693
   DWARF DIE: 51dd27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedToPlayerConversations::Update(void)

{
  CSimpleTransform *pCVar1;
  uint8 *puVar2;
  ushort uVar3;
  byte bVar4;
  CPedPool *pCVar5;
  Bool8 BVar6;
  bool8 bVar7;
  bool bVar8;
  uint uVar9;
  CPlayerPed *pPed;
  CVehicle *pCVar10;
  CPlayerPed *pCVar11;
  CPed *this;
  CPad *pCVar12;
  CTaskComplexSequence *pCVar13;
  CTaskSimpleStandStill *pCVar14;
  CTaskComplexKillPedOnFoot *pCVar15;
  UInt16 UVar16;
  int iVar17;
  CMatrix *pCVar18;
  int iVar19;
  int iVar20;
  long lVar21;
  StorageType *pauVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  CVector CVar34;
  CEventScriptCommand CStack_c8;
  
                    /* Unresolved local var: CPed * pPlayerPed@[???] */
  pPed = FindPlayerPed(-1);
  pCVar10 = FindPlayerVehicle(-1,false);
  if (pCVar10 != (CVehicle *)0x0) {
    Update::pLastVehicle = FindPlayerVehicle(-1,false);
    CEntity::RegisterReference((CEntity *)Update::pLastVehicle,(CEntity **)&Update::pLastVehicle);
  }
  switch(m_State) {
  case 0:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
                    /* Begin: inline bool IsConversationGoingOn(void) */
    if ((((m_TimeOfLastPlayerConversation + 30000 < CTimer::m_snTimeInMilliseconds) &&
         (pCVar10 = FindPlayerVehicle(-1,false), pCVar10 == (CVehicle *)0x0)) &&
        (pCVar11 = FindPlayerPed(-1),
        ((pCVar11->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel == WANTED_CLEAN)) &&
       (((((((((((((((CConversations::m_aConversations[1].m_Status == 0 &&
                     CConversations::m_aConversations[0].m_Status == 0) &&
                    CConversations::m_aConversations[2].m_Status == 0) &&
                   CConversations::m_aConversations[3].m_Status == 0) &&
                  CConversations::m_aConversations[4].m_Status == 0) &&
                 CConversations::m_aConversations[5].m_Status == 0) &&
                CConversations::m_aConversations[6].m_Status == 0) &&
               CConversations::m_aConversations[7].m_Status == 0) &&
              CConversations::m_aConversations[8].m_Status == 0) &&
             CConversations::m_aConversations[9].m_Status == 0) &&
            CConversations::m_aConversations[10].m_Status == 0) &&
           CConversations::m_aConversations[0xb].m_Status == 0) &&
          CConversations::m_aConversations[0xc].m_Status == 0) &&
          CConversations::m_aConversations[0xd].m_Status == 0 &&
         (bVar8 = CPed::PedIsReadyForConversation(&pPed->super_CPed,true),
         pCVar5 = CPools::ms_pPedPool, bVar8)) && (CGangWars::bGangWarsActive == false)))) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CPedPool * pool@[???]
                       Begin: inline CPedPool * GetPedPool(void) */
      iVar20 = -1;
      do {
                    /* Begin: lexical_block_3_1 - Disjoint
                       Unresolved local var: Int32 Tries@[???]
                       Begin: lexical_block_3_1_0 - Disjoint
                       Unresolved local var: CPed * pPed@[???] */
        iVar17 = 0;
        if (Update::RandomPed + 1 < pCVar5->m_nSize) {
          iVar17 = Update::RandomPed + 1;
        }
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
        Update::RandomPed = iVar17;
        if (-1 < (char)pCVar5->m_aFlags[iVar17]) {
          pauVar22 = pCVar5->m_aStorage;
          this = (CPed *)(pauVar22 + iVar17);
                    /* Begin: inline UInt8 GetCharCreatedBy(CPed * this) */
          if (((this != (CPed *)0x0) && (pauVar22[iVar17][0x548] == '\x01')) &&
             ((bVar8 = CPed::PedIsReadyForConversation(this,true), bVar8 &&
              ((-1 < (char)pauVar22[iVar17][0x58e] &&
               (bVar8 = CEntity::GetIsOnScreen((CEntity *)this), bVar8)))))) {
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
            lVar21 = *(long *)(pauVar22[iVar17] + 0x18);
            if (lVar21 == 0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
              fVar23 = *(float *)(pauVar22[iVar17] + 0x14);
                    /* Begin: inline float Sin(float f) */
              fVar30 = sinf(fVar23);
              fVar30 = -fVar30;
                    /* Begin: inline float Cos(float f) */
              fVar23 = cosf(fVar23);
              fVar26 = 0.0;
            }
            else {
              fVar30 = *(float *)(lVar21 + 0x10);
              fVar23 = *(float *)(lVar21 + 0x14);
              fVar26 = *(float *)(lVar21 + 0x18);
            }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar18 = (pPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this)
                       Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
            pCVar1 = &(pPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
            if (pCVar18 != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&pCVar18->tx;
            }
            puVar2 = pauVar22[iVar17] + 8;
            if (lVar21 != 0) {
              puVar2 = (uint8 *)(lVar21 + 0x30);
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar31 = (pCVar1->m_translate).super_RwV3d.x;
            fVar29 = (pCVar1->m_translate).super_RwV3d.y;
            fVar33 = *(float *)puVar2;
            fVar27 = *(float *)(puVar2 + 4);
            fVar28 = (pCVar1->m_translate).super_RwV3d.z;
            fVar32 = *(float *)(puVar2 + 8);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            if (0.0 < fVar23 * (fVar29 - fVar27) + (fVar31 - fVar33) * fVar30 +
                      (fVar28 - fVar32) * fVar26) {
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
              if (pCVar18 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
                fVar23 = (pPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
                fVar30 = sinf(fVar23);
                fVar30 = -fVar30;
                    /* Begin: inline float Cos(float f) */
                fVar23 = cosf(fVar23);
                fVar26 = 0.0;
              }
              else {
                fVar30 = pCVar18->xy;
                fVar23 = pCVar18->yy;
                fVar26 = pCVar18->zy;
              }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
              if ((0.0 < fVar23 * (fVar27 - fVar29) + (fVar33 - fVar31) * fVar30 +
                         (fVar32 - fVar28) * fVar26) &&
                 (CVar34 = FindPlayerCoors(-1),
                 fVar23 = *(float *)(puVar2 + 4) - CVar34.super_RwV3d.y,
                 fVar30 = *(float *)puVar2 - CVar34.super_RwV3d.x,
                 fVar26 = *(float *)(puVar2 + 8) - CVar34.super_RwV3d.z,
                 SQRT(fVar23 * fVar23 + fVar30 * fVar30 + fVar26 * fVar26) < 7.0)) {
                    /* Begin: inline int32 GetPedType(CPed * this) */
                if ((*(uint *)(pauVar22[iVar17] + 0x720) < 0x11) &&
                   ((1 << (ulong)(*(uint *)(pauVar22[iVar17] + 0x720) & 0x1f) & 0x1fe80U) != 0)) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
                  uVar9 = rand();
                  fVar30 = (float)(uVar9 & 0xffff) * 1.5258789e-05;
                  m_Topic = (int)(fVar30 + fVar30) + 8;
                }
                else {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
                  uVar9 = rand();
                  m_Topic = (UInt32)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 7.0);
                }
                BVar6 = CAEPedSpeechAudioEntity::WillPedChatAboutTopic
                                  ((CAEPedSpeechAudioEntity *)(pauVar22[iVar17] + 0x340),
                                   (Int16)m_Topic);
                if (BVar6 != '\0') {
                    /* Begin: lexical_block_3_1_0_16 - Disjoint
                       Unresolved local var: bool bConversationStarted@[???] */
                  switch(m_Topic) {
                  case 0:
                    if (Update::pLastVehicle != (CVehicle *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                      pCVar18 = (Update::pLastVehicle->super_CPhysical).super_CEntity.
                                super_CPlaceable.m_pMat;
                      lVar21 = *(long *)(pauVar22[iVar17] + 0x18);
                      pCVar1 = &(Update::pLastVehicle->super_CPhysical).super_CEntity.
                                super_CPlaceable.m_transform;
                      if (pCVar18 != (CMatrix *)0x0) {
                        pCVar1 = (CSimpleTransform *)&pCVar18->tx;
                      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                      uVar24 = (pCVar1->m_translate).super_RwV3d.x;
                      uVar25 = (pCVar1->m_translate).super_RwV3d.y;
                      puVar2 = pauVar22[iVar17] + 8;
                      if (lVar21 != 0) {
                        puVar2 = (uint8 *)(lVar21 + 0x30);
                      }
                      fVar30 = (float)uVar24 - (float)*(undefined8 *)puVar2;
                      fVar23 = (float)uVar25 - (float)((ulong)*(undefined8 *)puVar2 >> 0x20);
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                      if ((SQRT(fVar30 * fVar30 + fVar23 * fVar23) < 20.0) &&
                         (bVar4 = *(byte *)((long)&CModelInfo::ms_modelInfoPtrs
                                                   [(Update::pLastVehicle->super_CPhysical).
                                                    super_CEntity.m_nModelIndex][1].m_pColModel + 5)
                         , bVar4 < 10)) {
                        uVar9 = 1 << (ulong)((int)(char)bVar4 & 0x1f);
                        if ((uVar9 & 0x72) == 0) {
                          if ((((uVar9 & 0x20c) != 0) && (800.0 < Update::pLastVehicle->m_nHealth))
                             && (BVar6 = CAEPedSpeechAudioEntity::RequestPlayerConversation(this),
                                BVar6 != '\0')) {
                            UVar16 = 0x39;
                            goto LAB_004c7d90;
                          }
                        }
                        else {
                          BVar6 = CAEPedSpeechAudioEntity::RequestPlayerConversation(this);
                          if (BVar6 != '\0') {
                            UVar16 = 0x30;
                            m_bPositiveOpening = false;
                            goto LAB_004c7d94;
                          }
                        }
                      }
                    }
                    break;
                  case 1:
                    /* Begin: lexical_block_3_1_0_16_6 - Disjoint
                       Unresolved local var: Int32 RespectForClothes@[???] */
                    fVar30 = CStats::GetStatValue(0x42);
                    iVar17 = (int)(fVar30 + (float)(*(ushort *)(pauVar22[iVar17] + 0x30) & 0x1ff) +
                                  -256.0);
                    if (iVar17 < 0x1f5) {
                      if ((iVar17 < 0x96) &&
                         (BVar6 = CAEPedSpeechAudioEntity::RequestPlayerConversation(this),
                         BVar6 != '\0')) {
                        UVar16 = 0x31;
                        m_bPositiveOpening = false;
                        goto LAB_004c7d94;
                      }
                    }
                    else {
                      BVar6 = CAEPedSpeechAudioEntity::RequestPlayerConversation(this);
                      if (BVar6 != '\0') {
                        UVar16 = 0x3a;
LAB_004c7d90:
                        m_bPositiveOpening = true;
LAB_004c7d94:
                        CPed::Say(this,UVar16,0,1.0,'\x01','\0','\0');
                        goto LAB_004c7dac;
                      }
                    }
                    break;
                  case 2:
                    /* Begin: lexical_block_3_1_0_16_7 - Disjoint
                       Unresolved local var: Int32 RespectForHair@[???] */
                    fVar30 = CStats::GetStatValue(0x42);
                    uVar3 = *(ushort *)(pauVar22[iVar17] + 0x30);
                    pCVar11 = FindPlayerPed(-1);
                    bVar8 = CPedClothesDesc::HasVisibleNewHairCut
                                      (((pCVar11->super_CPed).m_pPlayerData)->m_pClothes,0);
                    if (bVar8) {
                      iVar17 = (int)(fVar30 + (float)(uVar3 & 0x1ff) + -256.0);
                      if (iVar17 < 0x1f5) {
                        if (((iVar17 < 0x96) || (fVar30 = CStats::GetStatValue(0x1f), fVar30 < 5.0))
                           && (BVar6 = CAEPedSpeechAudioEntity::RequestPlayerConversation(this),
                              BVar6 != '\0')) {
                          UVar16 = 0x32;
                          m_bPositiveOpening = false;
                          goto LAB_004c7d94;
                        }
                      }
                      else {
                        BVar6 = CAEPedSpeechAudioEntity::RequestPlayerConversation(this);
                        if (BVar6 != '\0') {
                          UVar16 = 0x3b;
                          goto LAB_004c7d90;
                        }
                      }
                    }
                    break;
                  case 3:
                    /* Begin: lexical_block_3_1_0_16_8 - Disjoint
                       Unresolved local var: Int32 Muscle@[???]
                       Unresolved local var: Int32 Weight@[???] */
                    fVar30 = CStats::GetStatValue(0x17);
                    fVar23 = (float)NEON_ucvtf((uint)pauVar22[iVar17][0x30]);
                    iVar19 = (int)(fVar30 + fVar23 + -128.0);
                    fVar30 = CStats::GetStatValue(0x15);
                    fVar23 = (float)NEON_ucvtf((uint)pauVar22[iVar17][0x30]);
                    iVar17 = (int)(fVar30 + fVar23 + -128.0);
                    if ((iVar19 < 0x191) || (0xf9 < iVar17)) {
                      if ((500 < iVar17) &&
                         ((iVar19 - iVar17 < 200 &&
                          (BVar6 = CAEPedSpeechAudioEntity::RequestPlayerConversation(this),
                          BVar6 != '\0')))) {
                        UVar16 = 0x33;
                        m_bPositiveOpening = false;
                        goto LAB_004c7d94;
                      }
                    }
                    else {
                      BVar6 = CAEPedSpeechAudioEntity::RequestPlayerConversation(this);
                      if (BVar6 != '\0') {
                        UVar16 = 0x3c;
                        goto LAB_004c7d90;
                      }
                    }
                    break;
                  case 4:
                    /* Begin: lexical_block_3_1_0_16_9 - Disjoint
                       Unresolved local var: Int32 RespectForShoes@[???] */
                    fVar30 = CStats::GetStatValue(0x42);
                    iVar17 = (int)(fVar30 + (float)(*(ushort *)(pauVar22[iVar17] + 0x30) & 0x3ff) +
                                  -512.0);
                    if (iVar17 < 0x2bd) {
                      if ((iVar17 < 300) &&
                         (BVar6 = CAEPedSpeechAudioEntity::RequestPlayerConversation(this),
                         BVar6 != '\0')) {
                        UVar16 = 0x34;
                        m_bPositiveOpening = false;
                        goto LAB_004c7d94;
                      }
                    }
                    else {
                      BVar6 = CAEPedSpeechAudioEntity::RequestPlayerConversation(this);
                      if (BVar6 != '\0') {
                        UVar16 = 0x3d;
                        goto LAB_004c7d90;
                      }
                    }
                    break;
                  case 5:
                    /* Begin: lexical_block_3_1_0_16_10 - Disjoint
                       Unresolved local var: Int32 RespectForSmell@[???] */
                    fVar30 = CStats::GetStatValue(0x19);
                    iVar17 = (int)(fVar30 + (float)(*(ushort *)(pauVar22[iVar17] + 0x30) & 0x1ff) +
                                  -256.0);
                    if (iVar17 < 0x2bd) {
                      if ((iVar17 < 300) &&
                         (BVar6 = CAEPedSpeechAudioEntity::RequestPlayerConversation(this),
                         BVar6 != '\0')) {
                        UVar16 = 0x35;
                        m_bPositiveOpening = false;
                        goto LAB_004c7d94;
                      }
                    }
                    else {
                      BVar6 = CAEPedSpeechAudioEntity::RequestPlayerConversation(this);
                      if (BVar6 != '\0') {
                        UVar16 = 0x3e;
                        goto LAB_004c7d90;
                      }
                    }
                    break;
                  case 6:
                    pCVar11 = FindPlayerPed(-1);
                    bVar8 = CPedClothesDesc::HasVisibleTattoo
                                      (((pCVar11->super_CPed).m_pPlayerData)->m_pClothes);
                    if (bVar8) {
                    /* Begin: lexical_block_3_1_0_16_12 - Disjoint
                       Unresolved local var: Int32 RespectForTattoo@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
                      uVar9 = rand();
                      iVar17 = (int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 1000.0);
                      if (iVar17 < 0x2bd) {
                        if ((iVar17 < 300) &&
                           (BVar6 = CAEPedSpeechAudioEntity::RequestPlayerConversation(this),
                           BVar6 != '\0')) {
                          UVar16 = 0x36;
                          m_bPositiveOpening = false;
                          goto LAB_004c7d94;
                        }
                      }
                      else {
                        BVar6 = CAEPedSpeechAudioEntity::RequestPlayerConversation(this);
                        if (BVar6 != '\0') {
                          UVar16 = 0x3f;
                          goto LAB_004c7d90;
                        }
                      }
                    }
                    break;
                  case 7:
                    if (0.1 <= CWeather::Wind) {
                      if ((0.5 < CWeather::Wind) &&
                         (BVar6 = CAEPedSpeechAudioEntity::RequestPlayerConversation(this),
                         BVar6 != '\0')) {
                        UVar16 = 0x37;
                        m_bPositiveOpening = false;
                        goto LAB_004c7d94;
                      }
                    }
                    else {
                    /* Begin: inline uint8 GetGameClockHours(void) */
                      if ((CClock::ms_nGameClockHours - 7 < 0xd) &&
                         (BVar6 = CAEPedSpeechAudioEntity::RequestPlayerConversation(this),
                         BVar6 != '\0')) {
                        UVar16 = 0x40;
                        goto LAB_004c7d90;
                      }
                    }
                    break;
                  case 8:
                    BVar6 = CAEPedSpeechAudioEntity::RequestPlayerConversation(this);
                    if (BVar6 != '\0') {
                      UVar16 = 0xfb;
LAB_004c7be8:
                      CPed::Say(this,UVar16,0,1.0,'\x01','\0','\0');
                      m_bPositiveOpening = true;
LAB_004c7dac:
                      m_State = 1;
                      m_pPed = this;
                      CEntity::RegisterReference((CEntity *)this,(CEntity **)&m_pPed);
                      m_TimeOfLastPlayerConversation = CTimer::m_snTimeInMilliseconds;
                      m_StartTime = CTimer::m_snTimeInMilliseconds;
                      CPed::DisablePedSpeech(this,0);
                      IKChainManager_c::LookAt
                                (&g_ikChainMan,"Ped2Pl_Conversation",this,(CEntity *)pPed,100000,5,
                                 (RwV3d *)0x0,'\0',0.25,500,8,'\0');
                      IKChainManager_c::LookAt
                                (&g_ikChainMan,"Ped2Pl_ConversationP",&pPed->super_CPed,
                                 (CEntity *)this,100000,5,(RwV3d *)0x0,'\0',0.25,500,8,'\0');
                      return;
                    }
                    break;
                  case 9:
                    BVar6 = CAEPedSpeechAudioEntity::RequestPlayerConversation(this);
                    if (BVar6 != '\0') {
                      UVar16 = 0xfc;
                      goto LAB_004c7be8;
                    }
                  }
                  uVar9 = rand();
                  if ((uVar9 & 0xfff) == 3) {
                    UVar16 = 0x58;
                    goto LAB_004c7630;
                  }
                }
              }
            }
          }
        }
        iVar20 = iVar20 + 1;
      } while (iVar20 < 7);
    }
    break;
  case 1:
    if (m_pPed == (CPed *)0x0) goto LAB_004c7748;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (m_StartTime + 4000 < CTimer::m_snTimeInMilliseconds) {
      m_State = 0;
      CAEPedSpeechAudioEntity::ReleasePlayerConversation();
      CPed::EnablePedSpeech(m_pPed);
      bVar7 = IKChainManager_c::IsLooking(&g_ikChainMan,&pPed->super_CPed);
      if (bVar7 != '\0') {
        IKChainManager_c::AbortLookAt(&g_ikChainMan,&pPed->super_CPed,0xfa);
      }
      bVar7 = IKChainManager_c::IsLooking(&g_ikChainMan,m_pPed);
      if (bVar7 == '\0') {
        return;
      }
      IKChainManager_c::AbortLookAt(&g_ikChainMan,m_pPed,0xfa);
      if (m_bPositiveOpening == false) {
        return;
      }
      UVar16 = 0x38;
      this = m_pPed;
LAB_004c7630:
      CPed::Say(this,UVar16,0,1.0,'\0','\0','\0');
      return;
    }
    pCVar12 = CPad::GetPad(0);
    bVar8 = CPad::ConversationYesJustDown(pCVar12);
    if (!bVar8) {
      pCVar12 = CPad::GetPad(0);
      bVar8 = CPad::ConversationNoJustDown(pCVar12);
      if (!bVar8) {
        return;
      }
      if (m_bPositiveOpening == false) {
        if ((m_pPed->m_nPedType == 0x16) || (m_pPed->m_nPedType == 5)) {
          UVar16 = 0x87;
        }
        else {
          UVar16 = 0x88;
        }
        CPed::Say(&pPed->super_CPed,UVar16,0,1.0,'\x01','\0','\0');
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        if ((m_pPed->m_nPedType != 8) &&
           (uVar9 = rand(), (int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 100.0) < 0x28)) {
                    /* Begin: lexical_block_14
                       Unresolved local var: CTaskComplexSequence * pSeq@[???]
                       Unresolved local var: CEventScriptCommand event@[???] */
          pCVar13 = CTask::operator_new(0x70);
          CTaskComplexSequence::CTaskComplexSequence(pCVar13);
          pCVar14 = CTask::operator_new(0x28);
          CTaskSimpleStandStill::CTaskSimpleStandStill(pCVar14,2000,false,false,8.0);
          CTaskComplexSequence::AddTask(pCVar13,(CTask *)pCVar14);
          pCVar15 = CTask::operator_new(0x50);
          CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot(pCVar15,&pPed->super_CPed,-1,0,0,0,0)
          ;
          CTaskComplexSequence::AddTask(pCVar13,(CTask *)pCVar15);
          CEventScriptCommand::CEventScriptCommand(&CStack_c8,3,(CTask *)pCVar13,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          CEventGroup::Add(&m_pPed->m_pPedIntelligence->m_eventGroup,&CStack_c8.super_CEvent,false);
          CEventScriptCommand::~CEventScriptCommand(&CStack_c8);
        }
        goto switchD_004c77ec_default;
      }
      if (m_Topic == 9) {
        UVar16 = 0x6a;
LAB_004c78a0:
        CPed::Say(&pPed->super_CPed,UVar16,0,1.0,'\x01','\0','\0');
LAB_004c7718:
        EndConversation();
        return;
      }
      if (m_Topic == 8) {
        UVar16 = 0xeb;
        goto LAB_004c78a0;
      }
      if ((m_pPed->m_nPedType == 0x16) || (m_pPed->m_nPedType == 5)) {
        UVar16 = 0x83;
      }
      else {
        UVar16 = 0x84;
      }
      CPed::Say(&pPed->super_CPed,UVar16,0,1.0,'\x01','\0','\0');
      m_State = 2;
      goto LAB_004c7a58;
    }
    if (m_bPositiveOpening == false) {
      if ((m_pPed->m_nPedType == 0x16) || (m_pPed->m_nPedType == 5)) {
        UVar16 = 0x83;
      }
      else {
        UVar16 = 0x84;
      }
      goto LAB_004c7a38;
    }
    switch(m_Topic) {
    case 0:
      UVar16 = 0x81;
      break;
    case 1:
      UVar16 = 0x82;
      break;
    case 2:
      UVar16 = 0x86;
      break;
    case 3:
      UVar16 = 0x89;
      break;
    case 4:
      UVar16 = 0x8a;
      break;
    case 5:
      UVar16 = 0x8b;
      break;
    case 6:
      UVar16 = 0x8c;
      break;
    case 7:
      UVar16 = 0xea;
      break;
    case 8:
      UVar16 = 0xec;
      goto LAB_004c7aa4;
    case 9:
      UVar16 = 0x6b;
LAB_004c7aa4:
      CPed::Say(&pPed->super_CPed,UVar16,0,1.0,'\x01','\0','\0');
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar9 = rand();
      if ((int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 100.0) < 0x4b) {
        pCVar13 = CTask::operator_new(0x70);
        CTaskComplexSequence::CTaskComplexSequence(pCVar13);
        pCVar14 = CTask::operator_new(0x28);
        CTaskSimpleStandStill::CTaskSimpleStandStill(pCVar14,2000,false,false,8.0);
        CTaskComplexSequence::AddTask(pCVar13,(CTask *)pCVar14);
        pCVar15 = CTask::operator_new(0x50);
        CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot(pCVar15,&pPed->super_CPed,-1,0,0,0,0);
        CTaskComplexSequence::AddTask(pCVar13,(CTask *)pCVar15);
        CEventScriptCommand::CEventScriptCommand(&CStack_c8,3,(CTask *)pCVar13,false);
                    /* Begin: lexical_block_6
                       Unresolved local var: CTaskComplexSequence * pSeq@[???]
                       Unresolved local var: CEventScriptCommand event@[???]
                       Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&m_pPed->m_pPedIntelligence->m_eventGroup,&CStack_c8.super_CEvent,false);
        CEventScriptCommand::~CEventScriptCommand(&CStack_c8);
      }
      EndConversation();
      return;
    default:
      goto switchD_004c77ec_default;
    }
LAB_004c7a38:
    CPed::Say(&pPed->super_CPed,UVar16,0,1.0,'\x01','\0','\0');
switchD_004c77ec_default:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    m_State = 3;
LAB_004c7a58:
    m_StartTime = CTimer::m_snTimeInMilliseconds;
    break;
  case 2:
    if (m_pPed != (CPed *)0x0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (CTimer::m_snTimeInMilliseconds <= m_StartTime + 3000) {
        return;
      }
      BVar6 = CPed::GetPedTalking(m_pPed);
      if (BVar6 != '\0') {
        return;
      }
      CPed::Say(m_pPed,0x85,0,1.0,'\x01','\0','\0');
      m_State = 3;
      m_StartTime = CTimer::m_snTimeInMilliseconds;
      return;
    }
LAB_004c7748:
    m_State = 0;
    CAEPedSpeechAudioEntity::ReleasePlayerConversation();
    bVar7 = IKChainManager_c::IsLooking(&g_ikChainMan,&pPed->super_CPed);
    if (bVar7 != '\0') {
      IKChainManager_c::AbortLookAt(&g_ikChainMan,&pPed->super_CPed,0xfa);
      return;
    }
    break;
  case 3:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((CTimer::m_snTimeInMilliseconds <= m_StartTime + 0x9c4) && (m_pPed != (CPed *)0x0)) {
      return;
    }
    goto LAB_004c7718;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c6cbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c6cbc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c6ccc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 29 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c6ccc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4c6cd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x4c6cd0` | **CBRANCH** | `` | `(ram, 0x4c6cf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4c6cdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 59 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4c6cdc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4c6cec` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000b88, 8), (unique, 0x10000b90, 8)` | Direct function call |
| 87 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(register, 0x4000, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4c6cec` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4c6cec` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4c6cec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4c6cec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4c6cec` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4c6cec` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(const, 0x0, 8), (const, 0xa81270, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4c6cec` | **CAST** | `(unique, 0x10000b88, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 116 | `0x4c6cec` | **CAST** | `(unique, 0x10000b90, 8)` | `(unique, 0x10000574, 8)` | Type cast without changing bit representation |
| 117 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (ram, 0xa81270, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (ram, 0xa81278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (ram, 0xa81090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (ram, 0xa810b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (ram, 0xa810d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (ram, 0xa810f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (ram, 0xa81110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (ram, 0xa81130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (ram, 0xa81150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (ram, 0xa81170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (ram, 0xa81190, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (ram, 0xa811b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (ram, 0xa811d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (ram, 0xa811f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (ram, 0xa81210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (ram, 0xa81230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (ram, 0xa81260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (ram, 0xa81264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (ram, 0xa81268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (ram, 0xa8126c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4c6cf0` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4c6d14` | **BRANCHIND** | `` | `(ram, 0xa81250, 4)` | Indirect (computed) branch; target from register/memory |
| 145 | `0x4c6d34` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa81268, 4), (const, 0x7530, 4)` | Integer addition |
| 146 | `0x4c6d3c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 147 | `0x4c6d3c` | **CBRANCH** | `` | `(ram, 0x4c7a60, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 148 | `0x4c6d48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 149 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4c6d48` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4c6d48` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4c6d48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4c6d48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4c6d48` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4c6d4c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 177 | `0x4c6d4c` | **CBRANCH** | `` | `(ram, 0x4c7a60, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 178 | `0x4c6d54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 179 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4c6d54` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4c6d54` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4c6d54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4c6d54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4c6d54` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4c6d58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x4c6d58` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4c6d58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c4, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4c6d5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d4, 8)` | Load value from memory address |
| 210 | `0x4c6d5c` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4c6d60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x4c6d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4c6d64` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 214 | `0x4c6d64` | **CBRANCH** | `` | `(ram, 0x4c7a60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 215 | `0x4c6ddc` | **CBRANCH** | `` | `(ram, 0x4c7a60, 1), (unique, 0x100004f1, 1)` | Conditional branch based on boolean condition |
| 216 | `0x4c6ddc` | **INT_EQUAL** | `(unique, 0x100004d4, 1)` | `(ram, 0xa81230, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 217 | `0x4c6ddc` | **INT_EQUAL** | `(unique, 0x100004d6, 1)` | `(ram, 0xa81210, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 218 | `0x4c6ddc` | **INT_EQUAL** | `(unique, 0x100004d8, 1)` | `(ram, 0xa811f0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 219 | `0x4c6ddc` | **INT_EQUAL** | `(unique, 0x100004da, 1)` | `(ram, 0xa811d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 220 | `0x4c6ddc` | **INT_EQUAL** | `(unique, 0x100004dc, 1)` | `(ram, 0xa811b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 221 | `0x4c6ddc` | **INT_EQUAL** | `(unique, 0x100004de, 1)` | `(ram, 0xa81190, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 222 | `0x4c6ddc` | **INT_EQUAL** | `(unique, 0x100004e0, 1)` | `(ram, 0xa81170, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 223 | `0x4c6ddc` | **INT_EQUAL** | `(unique, 0x100004e2, 1)` | `(ram, 0xa81150, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 224 | `0x4c6ddc` | **INT_EQUAL** | `(unique, 0x100004e4, 1)` | `(ram, 0xa81130, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 225 | `0x4c6ddc` | **INT_EQUAL** | `(unique, 0x100004e6, 1)` | `(ram, 0xa81110, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 226 | `0x4c6ddc` | **INT_EQUAL** | `(unique, 0x100004e8, 1)` | `(ram, 0xa810f0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 227 | `0x4c6ddc` | **INT_EQUAL** | `(unique, 0x100004ea, 1)` | `(ram, 0xa810d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 228 | `0x4c6ddc` | **INT_EQUAL** | `(unique, 0x100004eb, 1)` | `(ram, 0xa810b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 229 | `0x4c6ddc` | **INT_EQUAL** | `(unique, 0x100004ec, 1)` | `(ram, 0xa81090, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 230 | `0x4c6ddc` | **BOOL_AND** | `(unique, 0x100004f1, 1)` | `(unique, 0x100004f2, 1), (unique, 0x100004d4, 1)` | Boolean AND |
| 231 | `0x4c6ddc` | **BOOL_AND** | `(unique, 0x100004f2, 1)` | `(unique, 0x100004f4, 1), (unique, 0x100004d6, 1)` | Boolean AND |
| 232 | `0x4c6ddc` | **BOOL_AND** | `(unique, 0x100004f4, 1)` | `(unique, 0x100004f6, 1), (unique, 0x100004d8, 1)` | Boolean AND |
| 233 | `0x4c6ddc` | **BOOL_AND** | `(unique, 0x100004f6, 1)` | `(unique, 0x100004f8, 1), (unique, 0x100004da, 1)` | Boolean AND |
| 234 | `0x4c6ddc` | **BOOL_AND** | `(unique, 0x100004f8, 1)` | `(unique, 0x100004fa, 1), (unique, 0x100004dc, 1)` | Boolean AND |
| 235 | `0x4c6ddc` | **BOOL_AND** | `(unique, 0x100004fa, 1)` | `(unique, 0x100004fc, 1), (unique, 0x100004de, 1)` | Boolean AND |
| 236 | `0x4c6ddc` | **BOOL_AND** | `(unique, 0x100004fc, 1)` | `(unique, 0x100004fe, 1), (unique, 0x100004e0, 1)` | Boolean AND |
| 237 | `0x4c6ddc` | **BOOL_AND** | `(unique, 0x100004fe, 1)` | `(unique, 0x10000500, 1), (unique, 0x100004e2, 1)` | Boolean AND |
| 238 | `0x4c6ddc` | **BOOL_AND** | `(unique, 0x10000500, 1)` | `(unique, 0x10000502, 1), (unique, 0x100004e4, 1)` | Boolean AND |
| 239 | `0x4c6ddc` | **BOOL_AND** | `(unique, 0x10000502, 1)` | `(unique, 0x10000504, 1), (unique, 0x100004e6, 1)` | Boolean AND |
| 240 | `0x4c6ddc` | **BOOL_AND** | `(unique, 0x10000504, 1)` | `(unique, 0x10000506, 1), (unique, 0x100004e8, 1)` | Boolean AND |
| 241 | `0x4c6ddc` | **BOOL_AND** | `(unique, 0x10000506, 1)` | `(unique, 0x10000508, 1), (unique, 0x100004ea, 1)` | Boolean AND |
| 242 | `0x4c6ddc` | **BOOL_AND** | `(unique, 0x10000508, 1)` | `(unique, 0x100004eb, 1), (unique, 0x100004ec, 1)` | Boolean AND |
| 243 | `0x4c6de8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5e2c, 8), (unique, 0x10000c30, 8), (const, 0x1, 1)` | Direct function call |
| 244 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4c6de8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4c6de8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4c6de8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4c6de8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4c6de8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4c6de8` | **COPY** | `(unique, 0x10000b20, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 272 | `0x4c6de8` | **PTRSUB** | `(unique, 0x10000c30, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 273 | `0x4c6dec` | **CBRANCH** | `` | `(ram, 0x4c7a60, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 274 | `0x4c6dfc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa82508, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 275 | `0x4c6dfc` | **CBRANCH** | `` | `(ram, 0x4c7a60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 276 | `0x4c6e04` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4c6e04` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(unique, 0x100005dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x4c6e04` | **PTRSUB** | `(unique, 0x10000a0c, 8)` | `(unique, 0x1000079a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4c6e04` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(unique, 0x10000a0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4c6e04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a7c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4c6e30` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 282 | `0x4c6e78` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (ram, 0xa81270, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (ram, 0xa81278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (ram, 0xa81090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (ram, 0xa810b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (ram, 0xa810d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (ram, 0xa810f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (ram, 0xa81110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (ram, 0xa81130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (ram, 0xa81150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (ram, 0xa81170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (ram, 0xa81190, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (ram, 0xa811b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (ram, 0xa811d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (ram, 0xa811f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (ram, 0xa81210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (ram, 0xa81230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (ram, 0xa81260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (ram, 0xa81264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (ram, 0xa81268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (ram, 0xa8126c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x4c6e78` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x4c6e7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 311 | `0x4c6e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b20, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x4c6e80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa81278, 4), (const, 0x1, 4)` | Integer addition |
| 313 | `0x4c6e88` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 314 | `0x4c6e88` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 315 | `0x4c6e88` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 316 | `0x4c6e88` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(ram, 0xa81278, 4), (const, 0x1, 4)` | Integer addition |
| 317 | `0x4c6e88` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x4c6e90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x4c6e90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b20, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4c6e94` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 321 | `0x4c6e94` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 322 | `0x4c6e94` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 323 | `0x4c6e94` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 324 | `0x4c6e94` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 325 | `0x4c6e94` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 326 | `0x4c6e94` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 327 | `0x4c6e94` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 328 | `0x4c6e94` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 329 | `0x4c6e94` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 330 | `0x4c6e94` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 331 | `0x4c6e94` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 332 | `0x4c6e94` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 333 | `0x4c6e94` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 334 | `0x4c6e94` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 335 | `0x4c6e98` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x4c6e98` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 337 | `0x4c6e9c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000c38, 1)` | Signed integer less-than (<) |
| 338 | `0x4c6e9c` | **CBRANCH** | `` | `(ram, 0x4c7568, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 339 | `0x4c6e9c` | **COPY** | `(unique, 0x10000b74, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 340 | `0x4c6e9c` | **CAST** | `(unique, 0x10000c38, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 341 | `0x4c6ea0` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x100005fc, 8)` | Load value from memory address |
| 342 | `0x4c6ea0` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x10000b20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4c6ea8` | **PTRADD** | `(unique, 0x10000c39, 8)` | `(register, 0x40d8, 8), (register, 0x40c0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x4c6ea8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000c39, 8)` | Type cast without changing bit representation |
| 345 | `0x4c6eac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 346 | `0x4c6eac` | **CBRANCH** | `` | `(ram, 0x4c7568, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 347 | `0x4c6eb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 348 | `0x4c6eb4` | **PTRADD** | `(unique, 0x100007ba, 8)` | `(register, 0x40d8, 8), (register, 0x40c0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x4c6eb4` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100007ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4c6eb4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007c2, 8), (const, 0x548, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x4c6eb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 352 | `0x4c6ebc` | **CBRANCH** | `` | `(ram, 0x4c7568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 353 | `0x4c6ec8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5e2c, 8), (register, 0x40a0, 8), (const, 0x1, 1)` | Direct function call |
| 354 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(unique, 0x10000b74, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4c6ec8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4c6ed0` | **CBRANCH** | `` | `(ram, 0x4c7568, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 382 | `0x4c6ed8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 383 | `0x4c6ed8` | **PTRADD** | `(unique, 0x100007da, 8)` | `(register, 0x40d8, 8), (register, 0x40c0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x4c6ed8` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x100007da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x4c6ed8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007e2, 8), (const, 0x58e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x4c6edc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000c41, 1)` | Signed integer less-than (<) |
| 387 | `0x4c6edc` | **CBRANCH** | `` | `(ram, 0x4c7568, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 388 | `0x4c6edc` | **CAST** | `(unique, 0x10000c41, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 389 | `0x4c6ee4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x10000c42, 8)` | Direct function call |
| 390 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4c6ee4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4c6ee4` | **CAST** | `(unique, 0x10000c42, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 418 | `0x4c6eec` | **CBRANCH** | `` | `(ram, 0x4c7568, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 419 | `0x4c6ef4` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c4a, 8)` | Load value from memory address |
| 420 | `0x4c6ef4` | **PTRADD** | `(unique, 0x100007fa, 8)` | `(register, 0x40d8, 8), (register, 0x40c0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x4c6ef4` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(unique, 0x100007fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x4c6ef4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000802, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x4c6ef4` | **CAST** | `(unique, 0x10000c4a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 424 | `0x4c6efc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 425 | `0x4c6efc` | **CBRANCH** | `` | `(ram, 0x4c6f0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 426 | `0x4c6f00` | **INT_ADD** | `(unique, 0x10000c5a, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Integer addition |
| 427 | `0x4c6f00` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 428 | `0x4c6f00` | **INT_ADD** | `(unique, 0x10000c62, 8)` | `(register, 0x40d0, 8), (const, 0x14, 8)` | Integer addition |
| 429 | `0x4c6f00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 430 | `0x4c6f00` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000c5a, 8)` | Type cast without changing bit representation |
| 431 | `0x4c6f00` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c62, 8)` | Type cast without changing bit representation |
| 432 | `0x4c6f04` | **INT_ADD** | `(unique, 0x10000c6a, 8)` | `(register, 0x40d0, 8), (const, 0x18, 8)` | Integer addition |
| 433 | `0x4c6f04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 434 | `0x4c6f04` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c6a, 8)` | Type cast without changing bit representation |
| 435 | `0x4c6f08` | **BRANCH** | `` | `(ram, 0x4c6f38, 1)` | Unconditional jump to target address |
| 436 | `0x4c6f14` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c52, 8)` | Load value from memory address |
| 437 | `0x4c6f14` | **PTRADD** | `(unique, 0x1000081a, 8)` | `(register, 0x40d8, 8), (register, 0x40c0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x4c6f14` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(unique, 0x1000081a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x4c6f14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000822, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x4c6f14` | **CAST** | `(unique, 0x10000c52, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 441 | `0x4c6f1c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 442 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4c6f1c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4c6f20` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 470 | `0x4c6f2c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 471 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4c6f2c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4c6f34` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 499 | `0x4c6f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 500 | `0x4c6f38` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x4c6f38` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x4c6f38` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (ram, 0xa81270, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (ram, 0xa81278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (ram, 0xa81090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (ram, 0xa810b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (ram, 0xa810d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (ram, 0xa810f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (ram, 0xa81110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (ram, 0xa81130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (ram, 0xa81150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (ram, 0xa81170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (ram, 0xa81190, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (ram, 0xa811b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (ram, 0xa811d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (ram, 0xa811f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (ram, 0xa81210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (ram, 0xa81230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (ram, 0xa81260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (ram, 0xa81264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (ram, 0xa81268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (ram, 0xa8126c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x4c6f38` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x4c6f38` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x4c6f38` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(unique, 0x10000604, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x4c6f38` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(unique, 0x10000832, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x4c6f38` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(unique, 0x10000a1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x4c6f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a8c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x4c6f48` | **PTRADD** | `(unique, 0x1000084a, 8)` | `(register, 0x40d8, 8), (register, 0x40c0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x4c6f48` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(unique, 0x1000084a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x4c6f48` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000852, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x4c6f4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x4c6f50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 540 | `0x4c6f54` | **INT_ADD** | `(unique, 0x10000c72, 8)` | `(register, 0x40d0, 8), (const, 0x30, 8)` | Integer addition |
| 541 | `0x4c6f54` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c72, 8)` | Type cast without changing bit representation |
| 542 | `0x4c6f58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 543 | `0x4c6f58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b58, 8), (unique, 0x10000b60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x4c6f58` | **COPY** | `(unique, 0x10000b58, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 545 | `0x4c6f58` | **COPY** | `(unique, 0x10000b60, 8)` | `(unique, 0x10000c7a, 8)` | Direct copy/assignment of a value |
| 546 | `0x4c6f58` | **CAST** | `(unique, 0x10000c7a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 547 | `0x4c6f5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 548 | `0x4c6f64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 549 | `0x4c6f64` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b48, 8), (unique, 0x10000b50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x4c6f64` | **COPY** | `(unique, 0x10000b48, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 551 | `0x4c6f64` | **COPY** | `(unique, 0x10000b50, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 552 | `0x4c6f68` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a2c, 8)` | Load value from memory address |
| 553 | `0x4c6f68` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 554 | `0x4c6f68` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x4c6f68` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x4c6f68` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(unique, 0x1000061c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x4c6f68` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(unique, 0x10000624, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x4c6f68` | **PTRSUB** | `(unique, 0x10000a2c, 8)` | `(unique, 0x10000862, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x4c6f68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000086a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x4c6f6c` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c82, 8)` | Load value from memory address |
| 561 | `0x4c6f6c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c8a, 8)` | Load value from memory address |
| 562 | `0x4c6f6c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x4c6f6c` | **CAST** | `(unique, 0x10000c82, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 564 | `0x4c6f6c` | **CAST** | `(unique, 0x10000c8a, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 565 | `0x4c6f70` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 566 | `0x4c6f70` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x4c6f70` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(unique, 0x1000063c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x4c6f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000087a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x4c6f74` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c92, 8)` | Load value from memory address |
| 570 | `0x4c6f74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x4c6f74` | **CAST** | `(unique, 0x10000c92, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 572 | `0x4c6f7c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 573 | `0x4c6f80` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 574 | `0x4c6f84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 575 | `0x4c6f88` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 576 | `0x4c6f8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 577 | `0x4c6f8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 578 | `0x4c6f90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 579 | `0x4c6f90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 580 | `0x4c6f98` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 581 | `0x4c6f98` | **CBRANCH** | `` | `(ram, 0x4c7568, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 582 | `0x4c6f9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 583 | `0x4c6f9c` | **CBRANCH** | `` | `(ram, 0x4c6fac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 584 | `0x4c6fa0` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 585 | `0x4c6fa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 586 | `0x4c6fa0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x4c6fa0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x4c6fa4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 589 | `0x4c6fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x4c6fa8` | **BRANCH** | `` | `(ram, 0x4c6fd8, 1)` | Unconditional jump to target address |
| 591 | `0x4c6fac` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 592 | `0x4c6fac` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x4c6fac` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(unique, 0x1000066c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x4c6fac` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(unique, 0x1000088a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x4c6fac` | **PTRSUB** | `(unique, 0x10000a9c, 8)` | `(unique, 0x10000a44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x4c6fac` | **PTRSUB** | `(unique, 0x10000acc, 8)` | `(unique, 0x10000a9c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x4c6fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000acc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x4c6fb8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 599 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4c6fb8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4c6fbc` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 627 | `0x4c6fc8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 628 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4c6fc8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4c6fd4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 656 | `0x4c6fd8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 657 | `0x4c6fd8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x4c6fd8` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x4c6fd8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (ram, 0xa81270, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (ram, 0xa81278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (ram, 0xa81090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (ram, 0xa810b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (ram, 0xa810d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (ram, 0xa810f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (ram, 0xa81110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (ram, 0xa81130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (ram, 0xa81150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (ram, 0xa81170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (ram, 0xa81190, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (ram, 0xa811b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (ram, 0xa811d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (ram, 0xa811f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (ram, 0xa81210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (ram, 0xa81230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (ram, 0xa81260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (ram, 0xa81264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (ram, 0xa81268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (ram, 0xa8126c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x4c6fd8` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x4c6fdc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51e0, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 688 | `0x4c6fe0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 689 | `0x4c6fe4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 690 | `0x4c6fe8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 691 | `0x4c6fe8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 692 | `0x4c6fec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 693 | `0x4c6fec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 694 | `0x4c6ff4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 695 | `0x4c6ff4` | **CBRANCH** | `` | `(ram, 0x4c7568, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 696 | `0x4c7000` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 697 | `0x4c7000` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 698 | `0x4c7000` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 699 | `0x4c7000` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 700 | `0x4c7000` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4c7000` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4c7000` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4c7000` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4c7000` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4c7000` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4c7000` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4c7000` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4c7000` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4c7000` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4c7000` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4c7000` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4c7000` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4c7000` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4c7000` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4c7000` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4c7000` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4c7000` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4c7000` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4c7000` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4c7000` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4c7000` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4c7000` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4c7000` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4c7000` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4c7000` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4c7000` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4c700c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c9a, 8)` | Load value from memory address |
| 728 | `0x4c700c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ca2, 8)` | Load value from memory address |
| 729 | `0x4c700c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x4c700c` | **CAST** | `(unique, 0x10000c9a, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 731 | `0x4c700c` | **CAST** | `(unique, 0x10000ca2, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 732 | `0x4c7010` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000caa, 8)` | Load value from memory address |
| 733 | `0x4c7010` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x4c7010` | **CAST** | `(unique, 0x10000caa, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 735 | `0x4c7014` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 736 | `0x4c7018` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 737 | `0x4c701c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 738 | `0x4c7020` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 739 | `0x4c7024` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 740 | `0x4c7024` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 741 | `0x4c7028` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 742 | `0x4c7028` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 743 | `0x4c702c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 744 | `0x4c7030` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40e00000, 4)` | Floating-point less-than |
| 745 | `0x4c7034` | **CBRANCH** | `` | `(ram, 0x4c7568, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 746 | `0x4c703c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cb2, 8)` | Load value from memory address |
| 747 | `0x4c703c` | **PTRADD** | `(unique, 0x100008a2, 8)` | `(register, 0x40d8, 8), (register, 0x40c0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 748 | `0x4c703c` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(unique, 0x100008a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x4c703c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008aa, 8), (const, 0x720, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x4c703c` | **CAST** | `(unique, 0x10000cb2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 751 | `0x4c7044` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Unsigned integer less-than (<) |
| 752 | `0x4c7044` | **CBRANCH** | `` | `(ram, 0x4c7178, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 753 | `0x4c704c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 754 | `0x4c704c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 755 | `0x4c704c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 756 | `0x4c7058` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x1fe80, 4)` | Bitwise AND |
| 757 | `0x4c705c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 758 | `0x4c705c` | **CBRANCH** | `` | `(ram, 0x4c7178, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 759 | `0x4c7060` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 760 | `0x4c7060` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4c7060` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4c7060` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4c7060` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4c7060` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4c7060` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4c7060` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4c7060` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4c7060` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4c7060` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4c7060` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4c7060` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4c7060` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4c7060` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4c7060` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4c7060` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4c7060` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4c7060` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4c7060` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4c7060` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4c7060` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4c7060` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4c7060` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4c7060` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4c7060` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4c7060` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x4c7060` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4c7068` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 788 | `0x4c706c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 789 | `0x4c7070` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 790 | `0x4c7074` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 791 | `0x4c7078` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 792 | `0x4c707c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Integer addition |
| 793 | `0x4c7080` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x22f00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (ram, 0xa81270, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (ram, 0xa81278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (ram, 0xa81090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (ram, 0xa810b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (ram, 0xa810d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (ram, 0xa810f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (ram, 0xa81110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (ram, 0xa81130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (ram, 0xa81150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (ram, 0xa81170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (ram, 0xa81190, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (ram, 0xa811b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (ram, 0xa811d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (ram, 0xa811f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (ram, 0xa81210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (ram, 0xa81230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (ram, 0xa81264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (ram, 0xa81268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (ram, 0xa8126c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x4c7080` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x4c7094` | **PTRADD** | `(unique, 0x100008c2, 8)` | `(register, 0x40d8, 8), (register, 0x40c0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 821 | `0x4c7094` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(unique, 0x100008c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x4c7094` | **PTRADD** | `(unique, 0x10000cba, 8)` | `(unique, 0x100008ca, 8), (const, 0x340, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 823 | `0x4c7094` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000cba, 8)` | Type cast without changing bit representation |
| 824 | `0x4c7098` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3286e0, 8), (unique, 0x23700, 8), (register, 0x4008, 2)` | Direct function call |
| 825 | `0x4c7098` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 826 | `0x4c7098` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x4c7098` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4c7098` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4c7098` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x4c7098` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4c7098` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4c7098` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x4c7098` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x4c7098` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x4c7098` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x4c7098` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4c7098` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4c7098` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4c7098` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4c7098` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4c7098` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4c7098` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4c7098` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x4c7098` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(register, 0x4008, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4c7098` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x4c7098` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x4c7098` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x4c7098` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x4c7098` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x4c7098` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x4c7098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x4c7098` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x4c70a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 854 | `0x4c70a4` | **CBRANCH** | `` | `(ram, 0x4c7568, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 855 | `0x4c70d0` | **BRANCHIND** | `` | `(ram, 0xa81260, 4)` | Indirect (computed) branch; target from register/memory |
| 856 | `0x4c70dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81270, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 857 | `0x4c70dc` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 858 | `0x4c70e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 859 | `0x4c70e4` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(ram, 0xa81270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x4c70e4` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(unique, 0x1000068c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x4c70e4` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(unique, 0x100008da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x4c70e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a54, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x4c70e8` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(ram, 0xa81270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x4c70e8` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(unique, 0x1000069c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x4c70e8` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(unique, 0x100008ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x4c70e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a64, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x4c70ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cea, 8)` | Load value from memory address |
| 868 | `0x4c70ec` | **CAST** | `(unique, 0x10000cea, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 869 | `0x4c70f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x4c70f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 871 | `0x4c70f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 872 | `0x4c70f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b38, 8), (unique, 0x10000b40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x4c70f8` | **COPY** | `(unique, 0x10000b38, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 874 | `0x4c70f8` | **COPY** | `(unique, 0x10000b40, 8)` | `(unique, 0x10000cf2, 8)` | Direct copy/assignment of a value |
| 875 | `0x4c70f8` | **CAST** | `(unique, 0x10000cf2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 876 | `0x4c70fc` | **INT_ADD** | `(unique, 0x10000cfa, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 877 | `0x4c70fc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000cfa, 8)` | Type cast without changing bit representation |
| 878 | `0x4c7100` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 879 | `0x4c7108` | **PTRSUB** | `(unique, 0x10000ae8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x4c7108` | **PTRSUB** | `(unique, 0x10000af0, 8)` | `(unique, 0x10000ae8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x4c7108` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(unique, 0x10000af0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x4c7108` | **PTRSUB** | `(unique, 0x10000b00, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x4c7108` | **PTRSUB** | `(unique, 0x10000b08, 8)` | `(unique, 0x10000b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x4c7108` | **PTRSUB** | `(unique, 0x10000b10, 8)` | `(unique, 0x10000b08, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x4c7108` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000af8, 8)` | Load value from memory address |
| 886 | `0x4c7108` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b10, 8)` | Load value from memory address |
| 887 | `0x4c710c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 888 | `0x4c710c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b28, 8), (unique, 0x10000b30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x4c710c` | **COPY** | `(unique, 0x10000b28, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 890 | `0x4c710c` | **COPY** | `(unique, 0x10000b30, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 891 | `0x4c7110` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d02, 8)` | Load value from memory address |
| 892 | `0x4c7110` | **CAST** | `(unique, 0x10000d02, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 893 | `0x4c7114` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000d0a, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 894 | `0x4c7114` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000d16, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 895 | `0x4c7114` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 896 | `0x4c7114` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000b18, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 897 | `0x4c7114` | **INT_RIGHT** | `(unique, 0x10000b18, 8)` | `(unique, 0x10000d0e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 898 | `0x4c7114` | **CAST** | `(unique, 0x10000d0a, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 899 | `0x4c7114` | **CAST** | `(unique, 0x10000d0e, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 900 | `0x4c7114` | **CAST** | `(unique, 0x10000d16, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 901 | `0x4c7118` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 902 | `0x4c7118` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 903 | `0x4c711c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 904 | `0x4c7120` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 905 | `0x4c7128` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| 906 | `0x4c712c` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 907 | `0x4c7134` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 908 | `0x4c7134` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 909 | `0x4c7134` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(ram, 0xa81270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x4c7134` | **PTRSUB** | `(unique, 0x10000902, 8)` | `(unique, 0x100006bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x4c7134` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000902, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x4c713c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 913 | `0x4c713c` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x4c713c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000057c, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 915 | `0x4c7140` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 916 | `0x4c7140` | **PTRADD** | `(unique, 0x10000912, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 917 | `0x4c7140` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(unique, 0x10000912, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x4c7140` | **INT_ADD** | `(unique, 0x10000d22, 8)` | `(unique, 0x10000d1a, 8), (const, 0x5, 8)` | Integer addition |
| 919 | `0x4c7140` | **CAST** | `(unique, 0x10000d1a, 8)` | `(unique, 0x1000091a, 8)` | Type cast without changing bit representation |
| 920 | `0x4c7140` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d22, 8)` | Type cast without changing bit representation |
| 921 | `0x4c7148` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4ab00, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| 922 | `0x4c7148` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 923 | `0x4c7150` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 924 | `0x4c7150` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 925 | `0x4c7150` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 926 | `0x4c7150` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000d2a, 1)` | Sign-extend integer to a larger bit-width |
| 927 | `0x4c7150` | **CAST** | `(unique, 0x10000d2a, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 928 | `0x4c7158` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x72, 4)` | Bitwise AND |
| 929 | `0x4c715c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 930 | `0x4c715c` | **CBRANCH** | `` | `(ram, 0x4c7520, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 931 | `0x4c7164` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f0c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 932 | `0x4c7164` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x4c7164` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4c7164` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4c7164` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x4c7164` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x4c7164` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x4c7164` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4c7164` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x4c7164` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x4c7164` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x4c7164` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x4c7164` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x4c7164` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x4c7164` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x4c7164` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x4c7164` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x4c7164` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x4c7164` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x4c7164` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x4c7164` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x4c7164` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x4c7164` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x4c7164` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x4c7164` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x4c7164` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x4c7164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x4c7164` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x4c7170` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 960 | `0x4c7170` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 961 | `0x4c7178` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 962 | `0x4c7178` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x4c7178` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x4c7178` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x4c7178` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4c7178` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4c7178` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x4c7178` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x4c7178` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x4c7178` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x4c7178` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x4c7178` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x4c7178` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x4c7178` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x4c7178` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x4c7178` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x4c7178` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4c7178` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x4c7178` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4c7178` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x4c7178` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4c7178` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4c7178` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4c7178` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x4c7178` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x4c7178` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x4c7178` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x4c7178` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x4c7180` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 990 | `0x4c7184` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 991 | `0x4c7188` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 992 | `0x4c718c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| 993 | `0x4c7190` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 994 | `0x4c7194` | **BRANCH** | `` | `(ram, 0x4c7080, 1)` | Unconditional jump to target address |
| 995 | `0x4c719c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x42, 2)` | Direct function call |
| 996 | `0x4c719c` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4c719c` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x4c719c` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4c719c` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x4c719c` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4c719c` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x4c719c` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4c719c` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x4c719c` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x4c719c` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x4c719c` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4c719c` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x4c719c` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4c719c` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x4c719c` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4c719c` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x4c719c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4c719c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4c719c` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4c719c` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4c719c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4c719c` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4c719c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4c719c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4c719c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4c719c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4c719c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4c71a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ce2, 8)` | Load value from memory address |
| 1024 | `0x4c71a8` | **PTRADD** | `(unique, 0x10000932, 8)` | `(register, 0x40d8, 8), (register, 0x40c0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1025 | `0x4c71a8` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(unique, 0x10000932, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x4c71a8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000093a, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1027 | `0x4c71a8` | **CAST** | `(unique, 0x10000ce2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1028 | `0x4c71ac` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x1ff, 2)` | Bitwise AND |
| 1029 | `0x4c71b0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000051b, 4)` | P-code operation |
| 1030 | `0x4c71b0` | **INT_ZEXT** | `(unique, 0x1000051b, 4)` | `(unique, 0x24300, 2)` | Zero-extend integer to a larger bit-width |
| 1031 | `0x4c71b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1032 | `0x4c71bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc3800000, 4)` | Floating-point addition |
| 1033 | `0x4c71c0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1034 | `0x4c71c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x1f5, 4)` | Signed integer less-than (<) |
| 1035 | `0x4c71c8` | **CBRANCH** | `` | `(ram, 0x4c741c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1036 | `0x4c71d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f0c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1037 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x4c71d0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x4c71d0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x4c71d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x4c71d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x4c71d0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x4c71dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1065 | `0x4c71dc` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1066 | `0x4c71e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x42, 2)` | Direct function call |
| 1067 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x4c71e8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x4c71e8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x4c71e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x4c71e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x4c71e8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4c71f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000cda, 8)` | Load value from memory address |
| 1095 | `0x4c71f4` | **PTRADD** | `(unique, 0x10000952, 8)` | `(register, 0x40d8, 8), (register, 0x40c0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1096 | `0x4c71f4` | **PTRSUB** | `(unique, 0x1000095a, 8)` | `(unique, 0x10000952, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x4c71f4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000095a, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1098 | `0x4c71f4` | **CAST** | `(unique, 0x10000cda, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1099 | `0x4c7200` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1100 | `0x4c7200` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x4c7200` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x4c7200` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x4c7200` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x4c7200` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x4c7200` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x4c7200` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x4c7200` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x4c7200` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x4c7200` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x4c7200` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x4c7200` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x4c7200` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x4c7200` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x4c7200` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x4c7200` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x4c7200` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x4c7200` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x4c7200` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x4c7200` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x4c7200` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x4c7200` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x4c7200` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x4c7200` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x4c7200` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x4c7200` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x4c7200` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x4c7204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1128 | `0x4c7204` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x4c7204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006d4, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x4c720c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1131 | `0x4c720c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x4c7210` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325be0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 1133 | `0x4c7210` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x4c7210` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x4c7210` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x4c7210` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x4c7210` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x4c7210` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x4c7210` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x4c7210` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x4c7210` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x4c7210` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x4c7210` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x4c7210` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x4c7210` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x4c7210` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x4c7210` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x4c7210` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x4c7210` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x4c7210` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x4c7210` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x4c7210` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x4c7210` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x4c7210` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x4c7210` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x4c7210` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x4c7210` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x4c7210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x4c7210` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x4c7214` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1161 | `0x4c721c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x1ff, 2)` | Bitwise AND |
| 1162 | `0x4c7220` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000520, 4)` | P-code operation |
| 1163 | `0x4c7220` | **INT_ZEXT** | `(unique, 0x10000520, 4)` | `(unique, 0x24300, 2)` | Zero-extend integer to a larger bit-width |
| 1164 | `0x4c7224` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1165 | `0x4c7228` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc3800000, 4)` | Floating-point addition |
| 1166 | `0x4c722c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1167 | `0x4c7234` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x1f5, 4)` | Signed integer less-than (<) |
| 1168 | `0x4c7234` | **CBRANCH** | `` | `(ram, 0x4c74cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1169 | `0x4c723c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f0c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1170 | `0x4c723c` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x4c723c` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x4c723c` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x4c723c` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x4c723c` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x4c723c` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x4c723c` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x4c723c` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x4c723c` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x4c723c` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x4c723c` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x4c723c` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x4c723c` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x4c723c` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x4c723c` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x4c723c` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x4c723c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x4c723c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x4c723c` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x4c723c` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x4c723c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x4c723c` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x4c723c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x4c723c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x4c723c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x4c723c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x4c723c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x4c7248` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1198 | `0x4c7248` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1199 | `0x4c7254` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 1200 | `0x4c7254` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x4c7254` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x4c7254` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x4c7254` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x4c7254` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x4c7254` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x4c7254` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x4c7254` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x4c7254` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x4c7254` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x4c7254` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x4c7254` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x4c7254` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x4c7254` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x4c7254` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x4c7254` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x4c7254` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x4c7254` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x4c7254` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x4c7254` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x4c7254` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x4c7254` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x4c7254` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x4c7254` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x4c7254` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x4c7254` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x4c7254` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x4c7260` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1228 | `0x4c7260` | **PTRADD** | `(unique, 0x10000992, 8)` | `(register, 0x40d8, 8), (register, 0x40c0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1229 | `0x4c7260` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(unique, 0x10000992, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x4c7260` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000099a, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1231 | `0x4c726c` | **CALLOTHER** | `(unique, 0x10000cd2, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1232 | `0x4c726c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 1233 | `0x4c726c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000cd2, 4)` | Type cast without changing bit representation |
| 1234 | `0x4c7270` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1235 | `0x4c7274` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc3000000, 4)` | Floating-point addition |
| 1236 | `0x4c7278` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1237 | `0x4c727c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 1238 | `0x4c727c` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4c727c` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4c727c` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4c727c` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4c727c` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4c727c` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4c727c` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4c727c` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4c727c` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4c727c` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x4c727c` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x4c727c` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x4c727c` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x4c727c` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4c727c` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x4c727c` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x4c727c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x4c727c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x4c727c` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x4c727c` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x4c727c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x4c727c` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x4c727c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x4c727c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x4c727c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x4c727c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x4c727c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x4c7280` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1266 | `0x4c7280` | **PTRADD** | `(unique, 0x100009aa, 8)` | `(register, 0x40d8, 8), (register, 0x40c0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1267 | `0x4c7280` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(unique, 0x100009aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x4c7280` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100009b2, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1269 | `0x4c7288` | **CALLOTHER** | `(unique, 0x10000cd6, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1270 | `0x4c7288` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 1271 | `0x4c7288` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000cd6, 4)` | Type cast without changing bit representation |
| 1272 | `0x4c728c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1273 | `0x4c7290` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc3000000, 4)` | Floating-point addition |
| 1274 | `0x4c7294` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1275 | `0x4c7298` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40c0, 4), (const, 0x191, 4)` | Signed integer less-than (<) |
| 1276 | `0x4c7298` | **CBRANCH** | `` | `(ram, 0x4c743c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1277 | `0x4c72a0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xf9, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 1278 | `0x4c72a0` | **CBRANCH** | `` | `(ram, 0x4c743c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1279 | `0x4c72a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f0c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1280 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x4c72a8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x4c72a8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x4c72a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x4c72a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x4c72a8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x4c72b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1308 | `0x4c72b4` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1309 | `0x4c72c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x42, 2)` | Direct function call |
| 1310 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x4c72c0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x4c72c0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x4c72c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x4c72c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x4c72c0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x4c72cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000cca, 8)` | Load value from memory address |
| 1338 | `0x4c72cc` | **PTRADD** | `(unique, 0x100009ca, 8)` | `(register, 0x40d8, 8), (register, 0x40c0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1339 | `0x4c72cc` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(unique, 0x100009ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x4c72cc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100009d2, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1341 | `0x4c72cc` | **CAST** | `(unique, 0x10000cca, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1342 | `0x4c72d0` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x3ff, 2)` | Bitwise AND |
| 1343 | `0x4c72d4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000526, 4)` | P-code operation |
| 1344 | `0x4c72d4` | **INT_ZEXT** | `(unique, 0x10000526, 4)` | `(unique, 0x24300, 2)` | Zero-extend integer to a larger bit-width |
| 1345 | `0x4c72d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1346 | `0x4c72e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc4000000, 4)` | Floating-point addition |
| 1347 | `0x4c72e4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1348 | `0x4c72ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x2bd, 4)` | Signed integer less-than (<) |
| 1349 | `0x4c72ec` | **CBRANCH** | `` | `(ram, 0x4c7468, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1350 | `0x4c72f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f0c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1351 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x4c72f4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x4c72f4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x4c72f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x4c72f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x4c72f4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x4c7300` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1379 | `0x4c7300` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1380 | `0x4c730c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x19, 2)` | Direct function call |
| 1381 | `0x4c730c` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x4c730c` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x4c730c` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x4c730c` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x4c730c` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x4c730c` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x4c730c` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x4c730c` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x4c730c` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x4c730c` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x4c730c` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x4c730c` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x4c730c` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x4c730c` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x4c730c` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x4c730c` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x4c730c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x4c730c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x4c730c` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x4c730c` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x4c730c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x4c730c` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x4c730c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x4c730c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x4c730c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x4c730c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x4c730c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x4c7318` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000cc2, 8)` | Load value from memory address |
| 1409 | `0x4c7318` | **PTRADD** | `(unique, 0x100009ea, 8)` | `(register, 0x40d8, 8), (register, 0x40c0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1410 | `0x4c7318` | **PTRSUB** | `(unique, 0x100009f2, 8)` | `(unique, 0x100009ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x4c7318` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100009f2, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1412 | `0x4c7318` | **CAST** | `(unique, 0x10000cc2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1413 | `0x4c731c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x1ff, 2)` | Bitwise AND |
| 1414 | `0x4c7320` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000052b, 4)` | P-code operation |
| 1415 | `0x4c7320` | **INT_ZEXT** | `(unique, 0x1000052b, 4)` | `(unique, 0x24300, 2)` | Zero-extend integer to a larger bit-width |
| 1416 | `0x4c7324` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1417 | `0x4c732c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc3800000, 4)` | Floating-point addition |
| 1418 | `0x4c7330` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1419 | `0x4c7338` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x2bd, 4)` | Signed integer less-than (<) |
| 1420 | `0x4c7338` | **CBRANCH** | `` | `(ram, 0x4c7488, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1421 | `0x4c7340` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f0c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1422 | `0x4c7340` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x4c7340` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x4c7340` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x4c7340` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x4c7340` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x4c7340` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x4c7340` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x4c7340` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x4c7340` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x4c7340` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x4c7340` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x4c7340` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x4c7340` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x4c7340` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x4c7340` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x4c7340` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x4c7340` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x4c7340` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x4c7340` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x4c7340` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x4c7340` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x4c7340` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x4c7340` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x4c7340` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x4c7340` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x4c7340` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x4c7340` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x4c734c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1450 | `0x4c734c` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1451 | `0x4c7358` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1452 | `0x4c7358` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x4c7358` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x4c7358` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x4c7358` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x4c7358` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x4c7358` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x4c7358` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x4c7358` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x4c7358` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x4c7358` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x4c7358` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x4c7358` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x4c7358` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x4c7358` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x4c7358` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x4c7358` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x4c7358` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x4c7358` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x4c7358` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x4c7358` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x4c7358` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x4c7358` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x4c7358` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x4c7358` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x4c7358` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x4c7358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x4c7358` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x4c735c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1480 | `0x4c735c` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x4c735c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ec, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x4c7360` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1483 | `0x4c7360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x4c7364` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327f60, 8), (register, 0x4000, 8)` | Direct function call |
| 1485 | `0x4c7364` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x4c7364` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x4c7364` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x4c7364` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x4c7364` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x4c7364` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x4c7364` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x4c7364` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x4c7364` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x4c7364` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x4c7364` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x4c7364` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x4c7364` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x4c7364` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x4c7364` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x4c7364` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x4c7364` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x4c7364` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x4c7364` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x4c7364` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x4c7364` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x4c7364` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x4c7364` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x4c7364` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x4c7364` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x4c7364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x4c7364` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x4c7368` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1513 | `0x4c736c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1514 | `0x4c736c` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x4c736c` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x4c736c` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x4c736c` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x4c736c` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x4c736c` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x4c736c` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x4c736c` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x4c736c` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x4c736c` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x4c736c` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x4c736c` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x4c736c` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x4c736c` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x4c736c` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x4c736c` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x4c736c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x4c736c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x4c736c` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x4c736c` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x4c736c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x4c736c` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x4c736c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x4c736c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x4c736c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x4c736c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x4c736c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x4c7374` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1542 | `0x4c7378` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1543 | `0x4c737c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1544 | `0x4c7384` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 1545 | `0x4c7388` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1546 | `0x4c7390` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x2bd, 4)` | Signed integer less-than (<) |
| 1547 | `0x4c7390` | **CBRANCH** | `` | `(ram, 0x4c7500, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1548 | `0x4c7398` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f0c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1549 | `0x4c7398` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x4c7398` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x4c7398` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x4c7398` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x4c7398` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x4c7398` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x4c7398` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x4c7398` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x4c7398` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x4c7398` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x4c7398` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x4c7398` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x4c7398` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x4c7398` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x4c7398` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x4c7398` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x4c7398` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x4c7398` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x4c7398` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x4c7398` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x4c7398` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x4c7398` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x4c7398` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x4c7398` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x4c7398` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x4c7398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x4c7398` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x4c73a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1577 | `0x4c73a4` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1578 | `0x4c73bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (ram, 0xe21728, 4)` | Floating-point less-than-or-equal |
| 1579 | `0x4c73c0` | **CBRANCH** | `` | `(ram, 0x4c74a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1580 | `0x4c73d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer subtraction |
| 1581 | `0x4c73d4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 1582 | `0x4c73dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xd, 4)` | Unsigned integer less-than (<) |
| 1583 | `0x4c73dc` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1584 | `0x4c73e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f0c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1585 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x4c73e4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x4c73e4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x4c73e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x4c73e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x4c73e4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x4c73ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1613 | `0x4c73ec` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1614 | `0x4c73f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f0c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1615 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x4c73f8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x4c73f8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x4c73f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x4c73f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x4c73f8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x4c7400` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1643 | `0x4c7400` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1644 | `0x4c740c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f0c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1645 | `0x4c740c` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x4c740c` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x4c740c` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x4c740c` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x4c740c` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x4c740c` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x4c740c` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x4c740c` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x4c740c` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x4c740c` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x4c740c` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x4c740c` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x4c740c` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x4c740c` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x4c740c` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x4c740c` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x4c740c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x4c740c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x4c740c` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x4c740c` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x4c740c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x4c740c` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x4c740c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x4c740c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x4c740c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x4c740c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x4c740c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x4c7414` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1673 | `0x4c7414` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1674 | `0x4c7424` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x96, 4)` | Signed integer less-than (<) |
| 1675 | `0x4c7424` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1676 | `0x4c742c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f0c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1677 | `0x4c742c` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x4c742c` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x4c742c` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x4c742c` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x4c742c` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x4c742c` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x4c742c` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x4c742c` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x4c742c` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x4c742c` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x4c742c` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x4c742c` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x4c742c` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x4c742c` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x4c742c` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x4c742c` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x4c742c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x4c742c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x4c742c` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x4c742c` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x4c742c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x4c742c` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x4c742c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x4c742c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x4c742c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x4c742c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x4c742c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x4c7434` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1705 | `0x4c7434` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1706 | `0x4c7444` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1f4, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 1707 | `0x4c7444` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1708 | `0x4c7448` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40c0, 4), (register, 0x4040, 4)` | Integer subtraction |
| 1709 | `0x4c7450` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x79a00, 4), (const, 0xc8, 4)` | Signed integer less-than (<) |
| 1710 | `0x4c7450` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1711 | `0x4c7458` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f0c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1712 | `0x4c7458` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x4c7458` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x4c7458` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x4c7458` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x4c7458` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x4c7458` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x4c7458` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x4c7458` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x4c7458` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x4c7458` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x4c7458` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x4c7458` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x4c7458` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x4c7458` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x4c7458` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x4c7458` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x4c7458` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4c7458` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4c7458` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4c7458` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x4c7458` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x4c7458` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x4c7458` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x4c7458` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x4c7458` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x4c7458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x4c7458` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x4c7460` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1740 | `0x4c7460` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1741 | `0x4c7470` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x12c, 4)` | Signed integer less-than (<) |
| 1742 | `0x4c7470` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1743 | `0x4c7478` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f0c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1744 | `0x4c7478` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x4c7478` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x4c7478` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x4c7478` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x4c7478` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x4c7478` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x4c7478` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x4c7478` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x4c7478` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x4c7478` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x4c7478` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x4c7478` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x4c7478` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x4c7478` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x4c7478` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x4c7478` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x4c7478` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x4c7478` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x4c7478` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x4c7478` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x4c7478` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x4c7478` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x4c7478` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x4c7478` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x4c7478` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x4c7478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x4c7478` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x4c7480` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1772 | `0x4c7480` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1773 | `0x4c7490` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x12c, 4)` | Signed integer less-than (<) |
| 1774 | `0x4c7490` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1775 | `0x4c7498` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f0c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1776 | `0x4c7498` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x4c7498` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x4c7498` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x4c7498` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x4c7498` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x4c7498` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x4c7498` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x4c7498` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x4c7498` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x4c7498` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x4c7498` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x4c7498` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x4c7498` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x4c7498` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x4c7498` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x4c7498` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x4c7498` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x4c7498` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x4c7498` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x4c7498` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x4c7498` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x4c7498` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x4c7498` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x4c7498` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x4c7498` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x4c7498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x4c7498` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x4c74a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1804 | `0x4c74a0` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1805 | `0x4c74b4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (ram, 0xe21728, 4)` | Floating-point less-than |
| 1806 | `0x4c74b4` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1807 | `0x4c74bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f0c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1808 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x4c74bc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x4c74bc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x4c74bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x4c74bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x4c74bc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x4c74c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1836 | `0x4c74c4` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1837 | `0x4c74d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x96, 4)` | Signed integer less-than (<) |
| 1838 | `0x4c74d4` | **CBRANCH** | `` | `(ram, 0x4c74ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1839 | `0x4c74dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x1f, 2)` | Direct function call |
| 1840 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x4c74dc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x4c74dc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x4c74dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x4c74dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x4c74dc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x4c74e4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 1868 | `0x4c74e8` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1869 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (ram, 0xa81270, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (ram, 0xa81278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (ram, 0xa81090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (ram, 0xa810b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (ram, 0xa810d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (ram, 0xa810f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (ram, 0xa81110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (ram, 0xa81130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (ram, 0xa81150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (ram, 0xa81170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (ram, 0xa81190, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (ram, 0xa811b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (ram, 0xa811d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (ram, 0xa811f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (ram, 0xa81210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (ram, 0xa81230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (ram, 0xa81260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (ram, 0xa81264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (ram, 0xa81268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (ram, 0xa8126c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x4c74ec` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x4c74f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f0c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1897 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x4c74f0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x4c74f0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x4c74f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x4c74f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x4c74f0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x4c74f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1925 | `0x4c74f8` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1926 | `0x4c7508` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x12c, 4)` | Signed integer less-than (<) |
| 1927 | `0x4c7508` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1928 | `0x4c7510` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f0c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1929 | `0x4c7510` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x4c7510` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x4c7510` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x4c7510` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x4c7510` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x4c7510` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x4c7510` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x4c7510` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x4c7510` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x4c7510` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x4c7510` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x4c7510` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x4c7510` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x4c7510` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x4c7510` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x4c7510` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x4c7510` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x4c7510` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x4c7510` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x4c7510` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x4c7510` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x4c7510` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x4c7510` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x4c7510` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x4c7510` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x4c7510` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x4c7510` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x4c7518` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1957 | `0x4c7518` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1958 | `0x4c7524` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x20c, 4)` | Bitwise AND |
| 1959 | `0x4c752c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1960 | `0x4c752c` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1961 | `0x4c7530` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1962 | `0x4c7530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81270, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 1963 | `0x4c753c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x44480000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1964 | `0x4c753c` | **CBRANCH** | `` | `(ram, 0x4c7550, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1965 | `0x4c7544` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f0c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1966 | `0x4c7544` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x4c7544` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x4c7544` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x4c7544` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x4c7544` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x4c7544` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x4c7544` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x4c7544` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x4c7544` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x4c7544` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x4c7544` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x4c7544` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x4c7544` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x4c7544` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x4c7544` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x4c7544` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x4c7544` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x4c7544` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x4c7544` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x4c7544` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x4c7544` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x4c7544` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x4c7544` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x4c7544` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x4c7544` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x4c7544` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x4c7544` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x4c754c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1994 | `0x4c754c` | **CBRANCH** | `` | `(ram, 0x4c7d7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1995 | `0x4c7550` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1996 | `0x4c7550` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (ram, 0xa81270, 8), (ram, 0xa81270, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x4c7550` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (ram, 0xa81278, 4), (ram, 0xa81278, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x4c7550` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (ram, 0xa81090, 4), (ram, 0xa81090, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2002 | `0x4c7550` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (ram, 0xa810b0, 4), (ram, 0xa810b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x4c7550` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (ram, 0xa810d0, 4), (ram, 0xa810d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x4c7550` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (ram, 0xa810f0, 4), (ram, 0xa810f0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x4c7550` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (ram, 0xa81110, 4), (ram, 0xa81110, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x4c7550` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (ram, 0xa81130, 4), (ram, 0xa81130, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x4c7550` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (ram, 0xa81150, 4), (ram, 0xa81150, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x4c7550` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (ram, 0xa81170, 4), (ram, 0xa81170, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x4c7550` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (ram, 0xa81190, 4), (ram, 0xa81190, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x4c7550` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (ram, 0xa811b0, 4), (ram, 0xa811b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x4c7550` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (ram, 0xa811d0, 4), (ram, 0xa811d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x4c7550` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (ram, 0xa811f0, 4), (ram, 0xa811f0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x4c7550` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (ram, 0xa81210, 4), (ram, 0xa81210, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x4c7550` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (ram, 0xa81230, 4), (ram, 0xa81230, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x4c7550` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4), (ram, 0xa81250, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x4c7550` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8), (ram, 0xa81258, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x4c7550` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (ram, 0xa81260, 4), (ram, 0xa81260, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x4c7550` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (ram, 0xa81264, 4), (ram, 0xa81264, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x4c7550` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (ram, 0xa81268, 4), (ram, 0xa81268, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x4c7550` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (ram, 0xa8126c, 1), (ram, 0xa8126c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x4c7550` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x4c7550` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x4c7550` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x4c7550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x4c7550` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x4c7550` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x4c7554` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xfff, 4)` | Bitwise AND |
| 2051 | `0x4c7558` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 2052 | `0x4c7564` | **CBRANCH** | `` | `(ram, 0x4c7bc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2053 | `0x4c7568` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 2054 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (ram, 0xa81270, 8), (ram, 0xa81270, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa81278, 4)` | `(unique, 0x10000b74, 4), (unique, 0x10000b74, 4), (unique, 0x10000b74...` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (ram, 0xa81090, 4), (ram, 0xa81090, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (ram, 0xa810b0, 4), (ram, 0xa810b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (ram, 0xa810d0, 4), (ram, 0xa810d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (ram, 0xa810f0, 4), (ram, 0xa810f0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (ram, 0xa81110, 4), (ram, 0xa81110, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (ram, 0xa81130, 4), (ram, 0xa81130, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (ram, 0xa81150, 4), (ram, 0xa81150, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (ram, 0xa81170, 4), (ram, 0xa81170, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (ram, 0xa81190, 4), (ram, 0xa81190, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (ram, 0xa811b0, 4), (ram, 0xa811b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (ram, 0xa811d0, 4), (ram, 0xa811d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (ram, 0xa811f0, 4), (ram, 0xa811f0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (ram, 0xa81210, 4), (ram, 0xa81210, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (ram, 0xa81230, 4), (ram, 0xa81230, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4), (ram, 0xa81250, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8), (ram, 0xa81258, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (ram, 0xa81260, 4), (ram, 0xa81260, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (ram, 0xa81264, 4), (ram, 0xa81264, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (ram, 0xa81268, 4), (ram, 0xa81268, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (ram, 0xa8126c, 1), (ram, 0xa8126c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x4c7568` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x4c7570` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 2082 | `0x4c7570` | **CBRANCH** | `` | `(ram, 0x4c6e78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2083 | `0x4c7584` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81258, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2084 | `0x4c7584` | **CBRANCH** | `` | `(ram, 0x4c7748, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2085 | `0x4c75a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa81264, 4), (const, 0xfa0, 4)` | Integer addition |
| 2086 | `0x4c75a8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 2087 | `0x4c75a8` | **CBRANCH** | `` | `(ram, 0x4c77a8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2088 | `0x4c75ac` | **COPY** | `(ram, 0xa81250, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2089 | `0x4c75b0` | **CALL** | `` | `(ram, 0x327750, 8)` | Direct function call |
| 2090 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x4c75b0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x4c75b0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x4c75b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x4c75b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x4c75b0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x4c75b8` | **CALL** | `` | `(ram, 0x31cd80, 8), (ram, 0xa81258, 8)` | Direct function call |
| 2118 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x4c75b8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x4c75b8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x4c75b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x4c75b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x4c75b8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x4c75c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000584, 8), (unique, 0x10000ba8, 8)` | Direct function call |
| 2146 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x4c75c8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x4c75c8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x4c75c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x4c75c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x4c75c8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x4c75c8` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 2174 | `0x4c75c8` | **PTRSUB** | `(unique, 0x10000ba8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2175 | `0x4c75d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2176 | `0x4c75d0` | **CBRANCH** | `` | `(ram, 0x4c75e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2177 | `0x4c75e4` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x1000058c, 8), (unique, 0x10000bb0, 8),...` | Direct function call |
| 2178 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x4c75e4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x4c75e4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x4c75e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x4c75e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x4c75e4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x4c75e4` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 2206 | `0x4c75e4` | **PTRSUB** | `(unique, 0x10000bb0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2207 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (ram, 0xa81270, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (ram, 0xa81278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (ram, 0xa81090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (ram, 0xa810b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (ram, 0xa810d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (ram, 0xa810f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (ram, 0xa81110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (ram, 0xa81130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (ram, 0xa81150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (ram, 0xa81170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (ram, 0xa81190, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (ram, 0xa811b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (ram, 0xa811d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (ram, 0xa811f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (ram, 0xa81210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (ram, 0xa81230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (ram, 0xa81260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (ram, 0xa81264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (ram, 0xa81268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (ram, 0xa8126c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x4c75e8` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x4c75f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000594, 8), (ram, 0xa81258, 8)` | Direct function call |
| 2235 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x4c75f4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x4c75f4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x4c75f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x4c75f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x4c75f4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x4c75f4` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 2263 | `0x4c75fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2264 | `0x4c75fc` | **CBRANCH** | `` | `(ram, 0x4c7a60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2265 | `0x4c7610` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x1000059c, 8), (ram, 0xa81258, 8), (con...` | Direct function call |
| 2266 | `0x4c7610` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x4c7610` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x4c7610` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x4c7610` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x4c7610` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x4c7610` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x4c7610` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x4c7610` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x4c7610` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x4c7610` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x4c7610` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x4c7610` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x4c7610` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x4c7610` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x4c7610` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x4c7610` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x4c7610` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x4c7610` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x4c7610` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x4c7610` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x4c7610` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x4c7610` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x4c7610` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x4c7610` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x4c7610` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x4c7610` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x4c7610` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x4c7610` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 2294 | `0x4c7620` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa8126c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2295 | `0x4c7620` | **CBRANCH** | `` | `(ram, 0x4c7a60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2296 | `0x4c762c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x38, 2)` | Direct copy/assignment of a value |
| 2297 | `0x4c762c` | **COPY** | `(unique, 0x10000b68, 8)` | `(ram, 0xa81258, 8)` | Direct copy/assignment of a value |
| 2298 | `0x4c7630` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000b68, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (ram, 0xa81270, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (ram, 0xa81278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x4c7630` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (ram, 0xa81090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (ram, 0xa810b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (ram, 0xa810d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (ram, 0xa810f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (ram, 0xa81110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (ram, 0xa81130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (ram, 0xa81150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (ram, 0xa81170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (ram, 0xa81190, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (ram, 0xa811b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (ram, 0xa811d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (ram, 0xa811f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (ram, 0xa81210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (ram, 0xa81230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (ram, 0xa81260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (ram, 0xa81264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (ram, 0xa81268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (ram, 0xa8126c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2323 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2325 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2326 | `0x4c7630` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2327 | `0x4c766c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 2328 | `0x4c766c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2329 | `0x4c766c` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x4c766c` | **COPY** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8)` | Direct copy/assignment of a value |
| 2331 | `0x4c766c` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x4c766c` | **COPY** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4)` | Direct copy/assignment of a value |
| 2333 | `0x4c766c` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x4c766c` | **COPY** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4)` | Direct copy/assignment of a value |
| 2335 | `0x4c766c` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x4c766c` | **COPY** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4)` | Direct copy/assignment of a value |
| 2337 | `0x4c766c` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x4c766c` | **COPY** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4)` | Direct copy/assignment of a value |
| 2339 | `0x4c766c` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x4c766c` | **COPY** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4)` | Direct copy/assignment of a value |
| 2341 | `0x4c766c` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x4c766c` | **COPY** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4)` | Direct copy/assignment of a value |
| 2343 | `0x4c766c` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x4c766c` | **COPY** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4)` | Direct copy/assignment of a value |
| 2345 | `0x4c766c` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x4c766c` | **COPY** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4)` | Direct copy/assignment of a value |
| 2347 | `0x4c766c` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x4c766c` | **COPY** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4)` | Direct copy/assignment of a value |
| 2349 | `0x4c766c` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x4c766c` | **COPY** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4)` | Direct copy/assignment of a value |
| 2351 | `0x4c766c` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x4c766c` | **COPY** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4)` | Direct copy/assignment of a value |
| 2353 | `0x4c766c` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x4c766c` | **COPY** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4)` | Direct copy/assignment of a value |
| 2355 | `0x4c766c` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x4c766c` | **COPY** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4)` | Direct copy/assignment of a value |
| 2357 | `0x4c766c` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x4c766c` | **COPY** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4)` | Direct copy/assignment of a value |
| 2359 | `0x4c766c` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x4c766c` | **COPY** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4)` | Direct copy/assignment of a value |
| 2361 | `0x4c766c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x4c766c` | **COPY** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4)` | Direct copy/assignment of a value |
| 2363 | `0x4c766c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x4c766c` | **COPY** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8)` | Direct copy/assignment of a value |
| 2365 | `0x4c766c` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x4c766c` | **COPY** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4)` | Direct copy/assignment of a value |
| 2367 | `0x4c766c` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x4c766c` | **COPY** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4)` | Direct copy/assignment of a value |
| 2369 | `0x4c766c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x4c766c` | **COPY** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4)` | Direct copy/assignment of a value |
| 2371 | `0x4c766c` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x4c766c` | **COPY** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1)` | Direct copy/assignment of a value |
| 2373 | `0x4c766c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x4c766c` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 2375 | `0x4c766c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x4c766c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2377 | `0x4c766c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x4c766c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2379 | `0x4c766c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x4c766c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2381 | `0x4c766c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x4c766c` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 2383 | `0x4c767c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81258, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2384 | `0x4c767c` | **CBRANCH** | `` | `(ram, 0x4c7748, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2385 | `0x4c7698` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa81264, 4), (const, 0xbb8, 4)` | Integer addition |
| 2386 | `0x4c76a0` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2387 | `0x4c76a0` | **CBRANCH** | `` | `(ram, 0x4c7a60, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2388 | `0x4c76a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322320, 8), (ram, 0xa81258, 8)` | Direct function call |
| 2389 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x4c76a4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x4c76a4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x4c76a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x4c76a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x4c76a4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x4c76ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2417 | `0x4c76ac` | **CBRANCH** | `` | `(ram, 0x4c7a60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2418 | `0x4c76cc` | **CALL** | `` | `(ram, 0x325d10, 8), (ram, 0xa81258, 8), (const, 0x85, 2), (const, 0x0...` | Direct function call |
| 2419 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x4c76cc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x4c76cc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x4c76cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x4c76cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x4c76cc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x4c76fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa81264, 4), (const, 0x9c4, 4)` | Integer addition |
| 2447 | `0x4c7704` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc558, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2448 | `0x4c7704` | **CBRANCH** | `` | `(ram, 0x4c7718, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2449 | `0x4c7714` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xa81258, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2450 | `0x4c7714` | **CBRANCH** | `` | `(ram, 0x4c7a60, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2451 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (ram, 0xa81270, 8), (ram, 0xa81270, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (ram, 0xa81278, 4), (ram, 0xa81278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (ram, 0xa81090, 4), (ram, 0xa81090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (ram, 0xa810b0, 4), (ram, 0xa810b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (ram, 0xa810d0, 4), (ram, 0xa810d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (ram, 0xa810f0, 4), (ram, 0xa810f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (ram, 0xa81110, 4), (ram, 0xa81110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (ram, 0xa81130, 4), (ram, 0xa81130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (ram, 0xa81150, 4), (ram, 0xa81150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (ram, 0xa81170, 4), (ram, 0xa81170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (ram, 0xa81190, 4), (ram, 0xa81190, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2462 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (ram, 0xa811b0, 4), (ram, 0xa811b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (ram, 0xa811d0, 4), (ram, 0xa811d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (ram, 0xa811f0, 4), (ram, 0xa811f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2465 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (ram, 0xa81210, 4), (ram, 0xa81210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2466 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (ram, 0xa81230, 4), (ram, 0xa81230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2467 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4), (ram, 0xa81250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2468 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8), (ram, 0xa81258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (ram, 0xa81260, 4), (ram, 0xa81260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (ram, 0xa81264, 4), (ram, 0xa81264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2471 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (ram, 0xa81268, 4), (ram, 0xa81268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (ram, 0xa8126c, 1), (ram, 0xa8126c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2473 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x4c7718` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x4c7744` | **CALL** | `` | `(ram, 0x4c7e78, 8)` | Direct function call |
| 2479 | `0x4c7744` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2480 | `0x4c7744` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x4c7744` | **COPY** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8)` | Direct copy/assignment of a value |
| 2482 | `0x4c7744` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x4c7744` | **COPY** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4)` | Direct copy/assignment of a value |
| 2484 | `0x4c7744` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x4c7744` | **COPY** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4)` | Direct copy/assignment of a value |
| 2486 | `0x4c7744` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x4c7744` | **COPY** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4)` | Direct copy/assignment of a value |
| 2488 | `0x4c7744` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x4c7744` | **COPY** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4)` | Direct copy/assignment of a value |
| 2490 | `0x4c7744` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x4c7744` | **COPY** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4)` | Direct copy/assignment of a value |
| 2492 | `0x4c7744` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x4c7744` | **COPY** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4)` | Direct copy/assignment of a value |
| 2494 | `0x4c7744` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x4c7744` | **COPY** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4)` | Direct copy/assignment of a value |
| 2496 | `0x4c7744` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x4c7744` | **COPY** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4)` | Direct copy/assignment of a value |
| 2498 | `0x4c7744` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x4c7744` | **COPY** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4)` | Direct copy/assignment of a value |
| 2500 | `0x4c7744` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x4c7744` | **COPY** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4)` | Direct copy/assignment of a value |
| 2502 | `0x4c7744` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x4c7744` | **COPY** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4)` | Direct copy/assignment of a value |
| 2504 | `0x4c7744` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x4c7744` | **COPY** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4)` | Direct copy/assignment of a value |
| 2506 | `0x4c7744` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x4c7744` | **COPY** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4)` | Direct copy/assignment of a value |
| 2508 | `0x4c7744` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x4c7744` | **COPY** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4)` | Direct copy/assignment of a value |
| 2510 | `0x4c7744` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x4c7744` | **COPY** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4)` | Direct copy/assignment of a value |
| 2512 | `0x4c7744` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x4c7744` | **COPY** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4)` | Direct copy/assignment of a value |
| 2514 | `0x4c7744` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x4c7744` | **COPY** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8)` | Direct copy/assignment of a value |
| 2516 | `0x4c7744` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x4c7744` | **COPY** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4)` | Direct copy/assignment of a value |
| 2518 | `0x4c7744` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x4c7744` | **COPY** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4)` | Direct copy/assignment of a value |
| 2520 | `0x4c7744` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x4c7744` | **COPY** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4)` | Direct copy/assignment of a value |
| 2522 | `0x4c7744` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x4c7744` | **COPY** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1)` | Direct copy/assignment of a value |
| 2524 | `0x4c7744` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x4c7744` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 2526 | `0x4c7744` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x4c7744` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2528 | `0x4c7744` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x4c7744` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2530 | `0x4c7744` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x4c7744` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2532 | `0x4c7744` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x4c7744` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 2534 | `0x4c7748` | **COPY** | `(ram, 0xa81250, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2535 | `0x4c774c` | **CALL** | `` | `(ram, 0x327750, 8)` | Direct function call |
| 2536 | `0x4c774c` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x4c774c` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x4c774c` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x4c774c` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x4c774c` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x4c774c` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x4c774c` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x4c774c` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x4c774c` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x4c774c` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x4c774c` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x4c774c` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x4c774c` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x4c774c` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x4c774c` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x4c774c` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x4c774c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x4c774c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x4c774c` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x4c774c` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x4c774c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x4c774c` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x4c774c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x4c774c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x4c774c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x4c774c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x4c774c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x4c775c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x100005a4, 8), (unique, 0x10000b98, 8)` | Direct function call |
| 2564 | `0x4c775c` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x4c775c` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x4c775c` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x4c775c` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x4c775c` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x4c775c` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x4c775c` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x4c775c` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x4c775c` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x4c775c` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x4c775c` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x4c775c` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x4c775c` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x4c775c` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x4c775c` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x4c775c` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x4c775c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x4c775c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x4c775c` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x4c775c` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x4c775c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x4c775c` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x4c775c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x4c775c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x4c775c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x4c775c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x4c775c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x4c775c` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 2592 | `0x4c775c` | **PTRSUB** | `(unique, 0x10000b98, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2593 | `0x4c7764` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2594 | `0x4c7764` | **CBRANCH** | `` | `(ram, 0x4c7a60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2595 | `0x4c77a4` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x100005ac, 8), (unique, 0x10000ba0, 8),...` | Direct function call |
| 2596 | `0x4c77a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2597 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x4c77a4` | **COPY** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8)` | Direct copy/assignment of a value |
| 2599 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x4c77a4` | **COPY** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4)` | Direct copy/assignment of a value |
| 2601 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x4c77a4` | **COPY** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4)` | Direct copy/assignment of a value |
| 2603 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x4c77a4` | **COPY** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4)` | Direct copy/assignment of a value |
| 2605 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x4c77a4` | **COPY** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4)` | Direct copy/assignment of a value |
| 2607 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x4c77a4` | **COPY** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4)` | Direct copy/assignment of a value |
| 2609 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x4c77a4` | **COPY** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4)` | Direct copy/assignment of a value |
| 2611 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x4c77a4` | **COPY** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4)` | Direct copy/assignment of a value |
| 2613 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x4c77a4` | **COPY** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4)` | Direct copy/assignment of a value |
| 2615 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x4c77a4` | **COPY** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4)` | Direct copy/assignment of a value |
| 2617 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x4c77a4` | **COPY** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4)` | Direct copy/assignment of a value |
| 2619 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x4c77a4` | **COPY** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4)` | Direct copy/assignment of a value |
| 2621 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x4c77a4` | **COPY** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4)` | Direct copy/assignment of a value |
| 2623 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x4c77a4` | **COPY** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4)` | Direct copy/assignment of a value |
| 2625 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x4c77a4` | **COPY** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4)` | Direct copy/assignment of a value |
| 2627 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x4c77a4` | **COPY** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4)` | Direct copy/assignment of a value |
| 2629 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x4c77a4` | **COPY** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4)` | Direct copy/assignment of a value |
| 2631 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x4c77a4` | **COPY** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8)` | Direct copy/assignment of a value |
| 2633 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x4c77a4` | **COPY** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4)` | Direct copy/assignment of a value |
| 2635 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x4c77a4` | **COPY** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4)` | Direct copy/assignment of a value |
| 2637 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x4c77a4` | **COPY** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4)` | Direct copy/assignment of a value |
| 2639 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x4c77a4` | **COPY** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1)` | Direct copy/assignment of a value |
| 2641 | `0x4c77a4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x4c77a4` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 2643 | `0x4c77a4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x4c77a4` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2645 | `0x4c77a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x4c77a4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2647 | `0x4c77a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x4c77a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2649 | `0x4c77a4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x4c77a4` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 2651 | `0x4c77a4` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 2652 | `0x4c77a4` | **PTRSUB** | `(unique, 0x10000ba0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2653 | `0x4c77ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2654 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x4c77ac` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x4c77ac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x4c77ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x4c77ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x4c77ac` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x4c77b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3297b0, 8), (register, 0x4000, 8)` | Direct function call |
| 2682 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x4c77b0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x4c77b0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x4c77b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x4c77b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x4c77b0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x4c77b4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2710 | `0x4c77b4` | **CBRANCH** | `` | `(ram, 0x4c77fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2711 | `0x4c77c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa8126c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2712 | `0x4c77c4` | **CBRANCH** | `` | `(ram, 0x4c7844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2713 | `0x4c77ec` | **BRANCHIND** | `` | `(ram, 0xa81260, 4)` | Indirect (computed) branch; target from register/memory |
| 2714 | `0x4c77f4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x81, 2)` | Direct copy/assignment of a value |
| 2715 | `0x4c77f8` | **BRANCH** | `` | `(ram, 0x4c7a38, 1)` | Unconditional jump to target address |
| 2716 | `0x4c7800` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2717 | `0x4c7800` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x4c7800` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x4c7800` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x4c7800` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x4c7800` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x4c7800` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x4c7800` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x4c7800` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x4c7800` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x4c7800` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x4c7800` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x4c7800` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x4c7800` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x4c7800` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x4c7800` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x4c7800` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x4c7800` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x4c7800` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x4c7800` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x4c7800` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x4c7800` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x4c7800` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x4c7800` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x4c7800` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x4c7800` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x4c7800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x4c7800` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x4c7804` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32cf80, 8), (register, 0x4000, 8)` | Direct function call |
| 2745 | `0x4c7804` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x4c7804` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x4c7804` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x4c7804` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x4c7804` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x4c7804` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x4c7804` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x4c7804` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x4c7804` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x4c7804` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x4c7804` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x4c7804` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x4c7804` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x4c7804` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x4c7804` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x4c7804` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x4c7804` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x4c7804` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x4c7804` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x4c7804` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x4c7804` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x4c7804` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x4c7804` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x4c7804` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x4c7804` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x4c7804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x4c7804` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x4c7808` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2773 | `0x4c7808` | **CBRANCH** | `` | `(ram, 0x4c7a60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2774 | `0x4c7818` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa8126c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2775 | `0x4c7818` | **CBRANCH** | `` | `(ram, 0x4c7868, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2776 | `0x4c7828` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81260, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 2777 | `0x4c782c` | **CBRANCH** | `` | `(ram, 0x4c7898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2778 | `0x4c7830` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81260, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 2779 | `0x4c7834` | **CBRANCH** | `` | `(ram, 0x4c78bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2780 | `0x4c783c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xeb, 2)` | Direct copy/assignment of a value |
| 2781 | `0x4c7840` | **BRANCH** | `` | `(ram, 0x4c78a0, 1)` | Unconditional jump to target address |
| 2782 | `0x4c7848` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2783 | `0x4c7848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81258, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2784 | `0x4c784c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 2785 | `0x4c7850` | **CBRANCH** | `` | `(ram, 0x4c785c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2786 | `0x4c7854` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 2787 | `0x4c7858` | **CBRANCH** | `` | `(ram, 0x4c788c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2788 | `0x4c7860` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x83, 2)` | Direct copy/assignment of a value |
| 2789 | `0x4c7864` | **BRANCH** | `` | `(ram, 0x4c7a38, 1)` | Unconditional jump to target address |
| 2790 | `0x4c786c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2791 | `0x4c786c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81258, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2792 | `0x4c7870` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 2793 | `0x4c7874` | **CBRANCH** | `` | `(ram, 0x4c7880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2794 | `0x4c7878` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 2795 | `0x4c787c` | **CBRANCH** | `` | `(ram, 0x4c78e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2796 | `0x4c7884` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x87, 2)` | Direct copy/assignment of a value |
| 2797 | `0x4c7888` | **BRANCH** | `` | `(ram, 0x4c78e8, 1)` | Unconditional jump to target address |
| 2798 | `0x4c7890` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x84, 2)` | Direct copy/assignment of a value |
| 2799 | `0x4c7894` | **BRANCH** | `` | `(ram, 0x4c7a38, 1)` | Unconditional jump to target address |
| 2800 | `0x4c789c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x6a, 2)` | Direct copy/assignment of a value |
| 2801 | `0x4c78a0` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x4c78b4` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x10000be8, 8), (register, 0x4008, 2), (...` | Direct function call |
| 2803 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x4c78b4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x4c78b4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x4c78b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x4c78b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x4c78b4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x4c78b4` | **PTRSUB** | `(unique, 0x10000be8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2831 | `0x4c78b8` | **BRANCH** | `` | `(ram, 0x4c7718, 1)` | Unconditional jump to target address |
| 2832 | `0x4c78c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2833 | `0x4c78c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81258, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2834 | `0x4c78c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 2835 | `0x4c78c8` | **CBRANCH** | `` | `(ram, 0x4c78d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2836 | `0x4c78cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 2837 | `0x4c78d0` | **CBRANCH** | `` | `(ram, 0x4c7b98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2838 | `0x4c78d8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x83, 2)` | Direct copy/assignment of a value |
| 2839 | `0x4c78dc` | **BRANCH** | `` | `(ram, 0x4c7ba0, 1)` | Unconditional jump to target address |
| 2840 | `0x4c78e4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x88, 2)` | Direct copy/assignment of a value |
| 2841 | `0x4c78e8` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x4c78fc` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x10000bb8, 8), (register, 0x4008, 2), (...` | Direct function call |
| 2843 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x4c78fc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x4c78fc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x4c78fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x4c78fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x4c78fc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x4c78fc` | **PTRSUB** | `(unique, 0x10000bb8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2871 | `0x4c7904` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2872 | `0x4c7904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81258, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2873 | `0x4c7908` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 2874 | `0x4c790c` | **CBRANCH** | `` | `(ram, 0x4c7a50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2875 | `0x4c7910` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2876 | `0x4c7910` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x4c7910` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x4c7910` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x4c7910` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x4c7910` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x4c7910` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x4c7910` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x4c7910` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x4c7910` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x4c7910` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x4c7910` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x4c7910` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x4c7910` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x4c7910` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x4c7910` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x4c7910` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x4c7910` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x4c7910` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x4c7910` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x4c7910` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x4c7910` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x4c7910` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x4c7910` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x4c7910` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x4c7910` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x4c7910` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x4c7910` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x4c7924` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2904 | `0x4c7928` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 2905 | `0x4c792c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 2906 | `0x4c7930` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 2907 | `0x4c7934` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2908 | `0x4c793c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x28, 4)` | Signed integer less-than (<) |
| 2909 | `0x4c793c` | **CBRANCH** | `` | `(ram, 0x4c7a50, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2910 | `0x4c7944` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 2911 | `0x4c7944` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x4c7944` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x4c7944` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x4c7944` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x4c7944` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x4c7944` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x4c7944` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x4c7944` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x4c7944` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x4c7944` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x4c7944` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x4c7944` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x4c7944` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x4c7944` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x4c7944` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x4c7944` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x4c7944` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x4c7944` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x4c7944` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x4c7944` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x4c7944` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x4c7944` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x4c7944` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x4c7944` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x4c7944` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x4c7944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x4c7944` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x4c794c` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 2939 | `0x4c794c` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x4c794c` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x4c794c` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x4c794c` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x4c794c` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x4c794c` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x4c794c` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x4c794c` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x4c794c` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x4c794c` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x4c794c` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x4c794c` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x4c794c` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x4c794c` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x4c794c` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x4c794c` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x4c794c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x4c794c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x4c794c` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x4c794c` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x4c794c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x4c794c` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x4c794c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x4c794c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x4c794c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x4c794c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x4c794c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x4c7954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 2967 | `0x4c7954` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x4c7954` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x4c7954` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x4c7954` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x4c7954` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x4c7954` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x4c7954` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x4c7954` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x4c7954` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x4c7954` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x4c7954` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x4c7954` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x4c7954` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x4c7954` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x4c7954` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x4c7954` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x4c7954` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x4c7954` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x4c7954` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x4c7954` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x4c7954` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x4c7954` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x4c7954` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x4c7954` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x4c7954` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x4c7954` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x4c7954` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x4c796c` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const,...` | Direct function call |
| 2995 | `0x4c796c` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x4c796c` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x4c796c` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x4c796c` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x4c796c` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x4c796c` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x4c796c` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x4c796c` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x4c796c` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x4c796c` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x4c796c` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x4c796c` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x4c796c` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x4c796c` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x4c796c` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x4c796c` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x4c796c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x4c796c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x4c796c` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x4c796c` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x4c796c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x4c796c` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x4c796c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x4c796c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x4c796c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x4c796c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x4c796c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x4c7978` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000bc0, 8)` | Direct function call |
| 3023 | `0x4c7978` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x4c7978` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x4c7978` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x4c7978` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x4c7978` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x4c7978` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x4c7978` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x4c7978` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x4c7978` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x4c7978` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x4c7978` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x4c7978` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x4c7978` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x4c7978` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x4c7978` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x4c7978` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x4c7978` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x4c7978` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x4c7978` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x4c7978` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x4c7978` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x4c7978` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x4c7978` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x4c7978` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x4c7978` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x4c7978` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x4c7978` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x4c7978` | **CAST** | `(unique, 0x10000bc0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3051 | `0x4c7980` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 3052 | `0x4c7980` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x4c7980` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x4c7980` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x4c7980` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x4c7980` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x4c7980` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x4c7980` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x4c7980` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x4c7980` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x4c7980` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x4c7980` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x4c7980` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x4c7980` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x4c7980` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x4c7980` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x4c7980` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x4c7980` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x4c7980` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x4c7980` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x4c7980` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x4c7980` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x4c7980` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x4c7980` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x4c7980` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x4c7980` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x4c7980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x4c7980` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x4c79a0` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (unique, 0x10000bc8, 8), (...` | Direct function call |
| 3080 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x4c79a0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x4c79a0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x4c79a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x4c79a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x4c79a0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x4c79a0` | **PTRSUB** | `(unique, 0x10000bc8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3108 | `0x4c79ac` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000bd0, 8)` | Direct function call |
| 3109 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x4c79ac` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x4c79ac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x4c79ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x4c79ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x4c79ac` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x4c79ac` | **CAST** | `(unique, 0x10000bd0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3137 | `0x4c79b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 3138 | `0x4c79c0` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 3139 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x4c79c0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x4c79c0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x4c79c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x4c79c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x4c79c0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x4c79c0` | **CAST** | `(unique, 0x10000bd8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3167 | `0x4c79c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 3168 | `0x4c79d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3169 | `0x4c79d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81258, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3170 | `0x4c79d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 3171 | `0x4c79d8` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000be0, 8), (c...` | Direct function call |
| 3172 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x4c79d8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x4c79d8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x4c79d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x4c79d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x4c79d8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x4c79d8` | **PTRSUB** | `(unique, 0x10000be0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3200 | `0x4c79dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 3201 | `0x4c79e0` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 3202 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x4c79e0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x4c79e0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x4c79e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x4c79e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x4c79e0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x4c79e4` | **BRANCH** | `` | `(ram, 0x4c7a50, 1)` | Unconditional jump to target address |
| 3230 | `0x4c79ec` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x82, 2)` | Direct copy/assignment of a value |
| 3231 | `0x4c79f0` | **BRANCH** | `` | `(ram, 0x4c7a38, 1)` | Unconditional jump to target address |
| 3232 | `0x4c79f8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x86, 2)` | Direct copy/assignment of a value |
| 3233 | `0x4c79fc` | **BRANCH** | `` | `(ram, 0x4c7a38, 1)` | Unconditional jump to target address |
| 3234 | `0x4c7a04` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x89, 2)` | Direct copy/assignment of a value |
| 3235 | `0x4c7a08` | **BRANCH** | `` | `(ram, 0x4c7a38, 1)` | Unconditional jump to target address |
| 3236 | `0x4c7a10` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x8a, 2)` | Direct copy/assignment of a value |
| 3237 | `0x4c7a14` | **BRANCH** | `` | `(ram, 0x4c7a38, 1)` | Unconditional jump to target address |
| 3238 | `0x4c7a1c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x8b, 2)` | Direct copy/assignment of a value |
| 3239 | `0x4c7a20` | **BRANCH** | `` | `(ram, 0x4c7a38, 1)` | Unconditional jump to target address |
| 3240 | `0x4c7a28` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x8c, 2)` | Direct copy/assignment of a value |
| 3241 | `0x4c7a2c` | **BRANCH** | `` | `(ram, 0x4c7a38, 1)` | Unconditional jump to target address |
| 3242 | `0x4c7a34` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xea, 2)` | Direct copy/assignment of a value |
| 3243 | `0x4c7a38` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3244 | `0x4c7a4c` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x10000c28, 8), (register, 0x4008, 2), (...` | Direct function call |
| 3245 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x4c7a4c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x4c7a4c` | **PTRSUB** | `(unique, 0x10000c28, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3273 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (ram, 0xa81270, 8), (ram, 0xa81270, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3274 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (ram, 0xa81278, 4), (ram, 0xa81278, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3275 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (ram, 0xa81090, 4), (ram, 0xa81090, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3276 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (ram, 0xa810b0, 4), (ram, 0xa810b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3277 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (ram, 0xa810d0, 4), (ram, 0xa810d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3278 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (ram, 0xa810f0, 4), (ram, 0xa810f0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3279 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (ram, 0xa81110, 4), (ram, 0xa81110, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3280 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (ram, 0xa81130, 4), (ram, 0xa81130, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3281 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (ram, 0xa81150, 4), (ram, 0xa81150, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3282 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (ram, 0xa81170, 4), (ram, 0xa81170, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3283 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (ram, 0xa81190, 4), (ram, 0xa81190, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3284 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (ram, 0xa811b0, 4), (ram, 0xa811b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3285 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (ram, 0xa811d0, 4), (ram, 0xa811d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3286 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (ram, 0xa811f0, 4), (ram, 0xa811f0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3287 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (ram, 0xa81210, 4), (ram, 0xa81210, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3288 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (ram, 0xa81230, 4), (ram, 0xa81230, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3289 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8), (ram, 0xa81258, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3290 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (ram, 0xa81260, 4), (ram, 0xa81260, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3291 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (ram, 0xa81268, 4), (ram, 0xa81268, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3292 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (ram, 0xa8126c, 1), (ram, 0xa8126c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3293 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3294 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3295 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3296 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3297 | `0x4c7a50` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3298 | `0x4c7a54` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 3299 | `0x4c7a58` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3300 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (ram, 0xa81270, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3301 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (ram, 0xa81278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3302 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (ram, 0xa81090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3303 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (ram, 0xa810b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3304 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (ram, 0xa810d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3305 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (ram, 0xa810f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3306 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (ram, 0xa81110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3307 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (ram, 0xa81130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3308 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (ram, 0xa81150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3309 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (ram, 0xa81170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3310 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (ram, 0xa81190, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3311 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (ram, 0xa811b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3312 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (ram, 0xa811d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3313 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (ram, 0xa811f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3314 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (ram, 0xa81210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3315 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (ram, 0xa81230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3316 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3317 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (ram, 0xa81260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3318 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (ram, 0xa81268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3319 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (ram, 0xa8126c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3320 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3321 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3322 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3323 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3324 | `0x4c7a58` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3325 | `0x4c7a5c` | **COPY** | `(ram, 0xa81264, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3326 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (ram, 0xa81270, 8), (ram, 0xa81270, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (ram, 0xa81278, 4), (ram, 0xa81278, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (ram, 0xa81090, 4), (ram, 0xa81090, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (ram, 0xa810b0, 4), (ram, 0xa810b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (ram, 0xa810d0, 4), (ram, 0xa810d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (ram, 0xa810f0, 4), (ram, 0xa810f0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3332 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (ram, 0xa81110, 4), (ram, 0xa81110, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (ram, 0xa81130, 4), (ram, 0xa81130, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3334 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (ram, 0xa81150, 4), (ram, 0xa81150, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3335 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (ram, 0xa81170, 4), (ram, 0xa81170, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3336 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (ram, 0xa81190, 4), (ram, 0xa81190, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (ram, 0xa811b0, 4), (ram, 0xa811b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3338 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (ram, 0xa811d0, 4), (ram, 0xa811d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3339 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (ram, 0xa811f0, 4), (ram, 0xa811f0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3340 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (ram, 0xa81210, 4), (ram, 0xa81210, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3341 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (ram, 0xa81230, 4), (ram, 0xa81230, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3342 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4), (register, 0x4048, 4), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8), (ram, 0xa81258, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3344 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (ram, 0xa81260, 4), (ram, 0xa81260, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (ram, 0xa81264, 4), (ram, 0xa81264, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (ram, 0xa81268, 4), (ram, 0xa81268, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (ram, 0xa8126c, 1), (ram, 0xa8126c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3352 | `0x4c7a60` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3353 | `0x4c7a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3354 | `0x4c7a8c` | **COPY** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8)` | Direct copy/assignment of a value |
| 3355 | `0x4c7a8c` | **COPY** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4)` | Direct copy/assignment of a value |
| 3356 | `0x4c7a8c` | **COPY** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4)` | Direct copy/assignment of a value |
| 3357 | `0x4c7a8c` | **COPY** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4)` | Direct copy/assignment of a value |
| 3358 | `0x4c7a8c` | **COPY** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4)` | Direct copy/assignment of a value |
| 3359 | `0x4c7a8c` | **COPY** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4)` | Direct copy/assignment of a value |
| 3360 | `0x4c7a8c` | **COPY** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4)` | Direct copy/assignment of a value |
| 3361 | `0x4c7a8c` | **COPY** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4)` | Direct copy/assignment of a value |
| 3362 | `0x4c7a8c` | **COPY** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4)` | Direct copy/assignment of a value |
| 3363 | `0x4c7a8c` | **COPY** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4)` | Direct copy/assignment of a value |
| 3364 | `0x4c7a8c` | **COPY** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4)` | Direct copy/assignment of a value |
| 3365 | `0x4c7a8c` | **COPY** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4)` | Direct copy/assignment of a value |
| 3366 | `0x4c7a8c` | **COPY** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4)` | Direct copy/assignment of a value |
| 3367 | `0x4c7a8c` | **COPY** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4)` | Direct copy/assignment of a value |
| 3368 | `0x4c7a8c` | **COPY** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4)` | Direct copy/assignment of a value |
| 3369 | `0x4c7a8c` | **COPY** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4)` | Direct copy/assignment of a value |
| 3370 | `0x4c7a8c` | **COPY** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4)` | Direct copy/assignment of a value |
| 3371 | `0x4c7a8c` | **COPY** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8)` | Direct copy/assignment of a value |
| 3372 | `0x4c7a8c` | **COPY** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4)` | Direct copy/assignment of a value |
| 3373 | `0x4c7a8c` | **COPY** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4)` | Direct copy/assignment of a value |
| 3374 | `0x4c7a8c` | **COPY** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4)` | Direct copy/assignment of a value |
| 3375 | `0x4c7a8c` | **COPY** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1)` | Direct copy/assignment of a value |
| 3376 | `0x4c7a8c` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 3377 | `0x4c7a8c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 3378 | `0x4c7a8c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3379 | `0x4c7a8c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3380 | `0x4c7a8c` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 3381 | `0x4c7a8c` | **COPY** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8)` | Direct copy/assignment of a value |
| 3382 | `0x4c7a8c` | **COPY** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4)` | Direct copy/assignment of a value |
| 3383 | `0x4c7a8c` | **COPY** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4)` | Direct copy/assignment of a value |
| 3384 | `0x4c7a8c` | **COPY** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4)` | Direct copy/assignment of a value |
| 3385 | `0x4c7a8c` | **COPY** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4)` | Direct copy/assignment of a value |
| 3386 | `0x4c7a8c` | **COPY** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4)` | Direct copy/assignment of a value |
| 3387 | `0x4c7a8c` | **COPY** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4)` | Direct copy/assignment of a value |
| 3388 | `0x4c7a8c` | **COPY** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4)` | Direct copy/assignment of a value |
| 3389 | `0x4c7a8c` | **COPY** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4)` | Direct copy/assignment of a value |
| 3390 | `0x4c7a8c` | **COPY** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4)` | Direct copy/assignment of a value |
| 3391 | `0x4c7a8c` | **COPY** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4)` | Direct copy/assignment of a value |
| 3392 | `0x4c7a8c` | **COPY** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4)` | Direct copy/assignment of a value |
| 3393 | `0x4c7a8c` | **COPY** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4)` | Direct copy/assignment of a value |
| 3394 | `0x4c7a8c` | **COPY** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4)` | Direct copy/assignment of a value |
| 3395 | `0x4c7a8c` | **COPY** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4)` | Direct copy/assignment of a value |
| 3396 | `0x4c7a8c` | **COPY** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4)` | Direct copy/assignment of a value |
| 3397 | `0x4c7a8c` | **COPY** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4)` | Direct copy/assignment of a value |
| 3398 | `0x4c7a8c` | **COPY** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8)` | Direct copy/assignment of a value |
| 3399 | `0x4c7a8c` | **COPY** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4)` | Direct copy/assignment of a value |
| 3400 | `0x4c7a8c` | **COPY** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4)` | Direct copy/assignment of a value |
| 3401 | `0x4c7a8c` | **COPY** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4)` | Direct copy/assignment of a value |
| 3402 | `0x4c7a8c` | **COPY** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1)` | Direct copy/assignment of a value |
| 3403 | `0x4c7a8c` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 3404 | `0x4c7a8c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 3405 | `0x4c7a8c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3406 | `0x4c7a8c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3407 | `0x4c7a8c` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 3408 | `0x4c7a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3409 | `0x4c7a8c` | **COPY** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8)` | Direct copy/assignment of a value |
| 3410 | `0x4c7a8c` | **COPY** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4)` | Direct copy/assignment of a value |
| 3411 | `0x4c7a8c` | **COPY** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4)` | Direct copy/assignment of a value |
| 3412 | `0x4c7a8c` | **COPY** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4)` | Direct copy/assignment of a value |
| 3413 | `0x4c7a8c` | **COPY** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4)` | Direct copy/assignment of a value |
| 3414 | `0x4c7a8c` | **COPY** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4)` | Direct copy/assignment of a value |
| 3415 | `0x4c7a8c` | **COPY** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4)` | Direct copy/assignment of a value |
| 3416 | `0x4c7a8c` | **COPY** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4)` | Direct copy/assignment of a value |
| 3417 | `0x4c7a8c` | **COPY** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4)` | Direct copy/assignment of a value |
| 3418 | `0x4c7a8c` | **COPY** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4)` | Direct copy/assignment of a value |
| 3419 | `0x4c7a8c` | **COPY** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4)` | Direct copy/assignment of a value |
| 3420 | `0x4c7a8c` | **COPY** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4)` | Direct copy/assignment of a value |
| 3421 | `0x4c7a8c` | **COPY** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4)` | Direct copy/assignment of a value |
| 3422 | `0x4c7a8c` | **COPY** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4)` | Direct copy/assignment of a value |
| 3423 | `0x4c7a8c` | **COPY** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4)` | Direct copy/assignment of a value |
| 3424 | `0x4c7a8c` | **COPY** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4)` | Direct copy/assignment of a value |
| 3425 | `0x4c7a8c` | **COPY** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4)` | Direct copy/assignment of a value |
| 3426 | `0x4c7a8c` | **COPY** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8)` | Direct copy/assignment of a value |
| 3427 | `0x4c7a8c` | **COPY** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4)` | Direct copy/assignment of a value |
| 3428 | `0x4c7a8c` | **COPY** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4)` | Direct copy/assignment of a value |
| 3429 | `0x4c7a8c` | **COPY** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4)` | Direct copy/assignment of a value |
| 3430 | `0x4c7a8c` | **COPY** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1)` | Direct copy/assignment of a value |
| 3431 | `0x4c7a8c` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 3432 | `0x4c7a8c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 3433 | `0x4c7a8c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3434 | `0x4c7a8c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3435 | `0x4c7a8c` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 3436 | `0x4c7a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3437 | `0x4c7a8c` | **COPY** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8)` | Direct copy/assignment of a value |
| 3438 | `0x4c7a8c` | **COPY** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4)` | Direct copy/assignment of a value |
| 3439 | `0x4c7a8c` | **COPY** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4)` | Direct copy/assignment of a value |
| 3440 | `0x4c7a8c` | **COPY** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4)` | Direct copy/assignment of a value |
| 3441 | `0x4c7a8c` | **COPY** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4)` | Direct copy/assignment of a value |
| 3442 | `0x4c7a8c` | **COPY** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4)` | Direct copy/assignment of a value |
| 3443 | `0x4c7a8c` | **COPY** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4)` | Direct copy/assignment of a value |
| 3444 | `0x4c7a8c` | **COPY** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4)` | Direct copy/assignment of a value |
| 3445 | `0x4c7a8c` | **COPY** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4)` | Direct copy/assignment of a value |
| 3446 | `0x4c7a8c` | **COPY** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4)` | Direct copy/assignment of a value |
| 3447 | `0x4c7a8c` | **COPY** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4)` | Direct copy/assignment of a value |
| 3448 | `0x4c7a8c` | **COPY** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4)` | Direct copy/assignment of a value |
| 3449 | `0x4c7a8c` | **COPY** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4)` | Direct copy/assignment of a value |
| 3450 | `0x4c7a8c` | **COPY** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4)` | Direct copy/assignment of a value |
| 3451 | `0x4c7a8c` | **COPY** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4)` | Direct copy/assignment of a value |
| 3452 | `0x4c7a8c` | **COPY** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4)` | Direct copy/assignment of a value |
| 3453 | `0x4c7a8c` | **COPY** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4)` | Direct copy/assignment of a value |
| 3454 | `0x4c7a8c` | **COPY** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8)` | Direct copy/assignment of a value |
| 3455 | `0x4c7a8c` | **COPY** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4)` | Direct copy/assignment of a value |
| 3456 | `0x4c7a8c` | **COPY** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4)` | Direct copy/assignment of a value |
| 3457 | `0x4c7a8c` | **COPY** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4)` | Direct copy/assignment of a value |
| 3458 | `0x4c7a8c` | **COPY** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1)` | Direct copy/assignment of a value |
| 3459 | `0x4c7a8c` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 3460 | `0x4c7a8c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 3461 | `0x4c7a8c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3462 | `0x4c7a8c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3463 | `0x4c7a8c` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 3464 | `0x4c7a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3465 | `0x4c7a8c` | **COPY** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8)` | Direct copy/assignment of a value |
| 3466 | `0x4c7a8c` | **COPY** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4)` | Direct copy/assignment of a value |
| 3467 | `0x4c7a8c` | **COPY** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4)` | Direct copy/assignment of a value |
| 3468 | `0x4c7a8c` | **COPY** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4)` | Direct copy/assignment of a value |
| 3469 | `0x4c7a8c` | **COPY** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4)` | Direct copy/assignment of a value |
| 3470 | `0x4c7a8c` | **COPY** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4)` | Direct copy/assignment of a value |
| 3471 | `0x4c7a8c` | **COPY** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4)` | Direct copy/assignment of a value |
| 3472 | `0x4c7a8c` | **COPY** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4)` | Direct copy/assignment of a value |
| 3473 | `0x4c7a8c` | **COPY** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4)` | Direct copy/assignment of a value |
| 3474 | `0x4c7a8c` | **COPY** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4)` | Direct copy/assignment of a value |
| 3475 | `0x4c7a8c` | **COPY** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4)` | Direct copy/assignment of a value |
| 3476 | `0x4c7a8c` | **COPY** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4)` | Direct copy/assignment of a value |
| 3477 | `0x4c7a8c` | **COPY** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4)` | Direct copy/assignment of a value |
| 3478 | `0x4c7a8c` | **COPY** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4)` | Direct copy/assignment of a value |
| 3479 | `0x4c7a8c` | **COPY** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4)` | Direct copy/assignment of a value |
| 3480 | `0x4c7a8c` | **COPY** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4)` | Direct copy/assignment of a value |
| 3481 | `0x4c7a8c` | **COPY** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4)` | Direct copy/assignment of a value |
| 3482 | `0x4c7a8c` | **COPY** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8)` | Direct copy/assignment of a value |
| 3483 | `0x4c7a8c` | **COPY** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4)` | Direct copy/assignment of a value |
| 3484 | `0x4c7a8c` | **COPY** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4)` | Direct copy/assignment of a value |
| 3485 | `0x4c7a8c` | **COPY** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4)` | Direct copy/assignment of a value |
| 3486 | `0x4c7a8c` | **COPY** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1)` | Direct copy/assignment of a value |
| 3487 | `0x4c7a8c` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 3488 | `0x4c7a8c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 3489 | `0x4c7a8c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3490 | `0x4c7a8c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3491 | `0x4c7a8c` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 3492 | `0x4c7a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3493 | `0x4c7a8c` | **COPY** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8)` | Direct copy/assignment of a value |
| 3494 | `0x4c7a8c` | **COPY** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4)` | Direct copy/assignment of a value |
| 3495 | `0x4c7a8c` | **COPY** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4)` | Direct copy/assignment of a value |
| 3496 | `0x4c7a8c` | **COPY** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4)` | Direct copy/assignment of a value |
| 3497 | `0x4c7a8c` | **COPY** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4)` | Direct copy/assignment of a value |
| 3498 | `0x4c7a8c` | **COPY** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4)` | Direct copy/assignment of a value |
| 3499 | `0x4c7a8c` | **COPY** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4)` | Direct copy/assignment of a value |
| 3500 | `0x4c7a8c` | **COPY** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4)` | Direct copy/assignment of a value |
| 3501 | `0x4c7a8c` | **COPY** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4)` | Direct copy/assignment of a value |
| 3502 | `0x4c7a8c` | **COPY** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4)` | Direct copy/assignment of a value |
| 3503 | `0x4c7a8c` | **COPY** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4)` | Direct copy/assignment of a value |
| 3504 | `0x4c7a8c` | **COPY** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4)` | Direct copy/assignment of a value |
| 3505 | `0x4c7a8c` | **COPY** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4)` | Direct copy/assignment of a value |
| 3506 | `0x4c7a8c` | **COPY** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4)` | Direct copy/assignment of a value |
| 3507 | `0x4c7a8c` | **COPY** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4)` | Direct copy/assignment of a value |
| 3508 | `0x4c7a8c` | **COPY** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4)` | Direct copy/assignment of a value |
| 3509 | `0x4c7a8c` | **COPY** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4)` | Direct copy/assignment of a value |
| 3510 | `0x4c7a8c` | **COPY** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8)` | Direct copy/assignment of a value |
| 3511 | `0x4c7a8c` | **COPY** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4)` | Direct copy/assignment of a value |
| 3512 | `0x4c7a8c` | **COPY** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4)` | Direct copy/assignment of a value |
| 3513 | `0x4c7a8c` | **COPY** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4)` | Direct copy/assignment of a value |
| 3514 | `0x4c7a8c` | **COPY** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1)` | Direct copy/assignment of a value |
| 3515 | `0x4c7a8c` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 3516 | `0x4c7a8c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 3517 | `0x4c7a8c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3518 | `0x4c7a8c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3519 | `0x4c7a8c` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 3520 | `0x4c7a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3521 | `0x4c7a8c` | **COPY** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8)` | Direct copy/assignment of a value |
| 3522 | `0x4c7a8c` | **COPY** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4)` | Direct copy/assignment of a value |
| 3523 | `0x4c7a8c` | **COPY** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4)` | Direct copy/assignment of a value |
| 3524 | `0x4c7a8c` | **COPY** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4)` | Direct copy/assignment of a value |
| 3525 | `0x4c7a8c` | **COPY** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4)` | Direct copy/assignment of a value |
| 3526 | `0x4c7a8c` | **COPY** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4)` | Direct copy/assignment of a value |
| 3527 | `0x4c7a8c` | **COPY** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4)` | Direct copy/assignment of a value |
| 3528 | `0x4c7a8c` | **COPY** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4)` | Direct copy/assignment of a value |
| 3529 | `0x4c7a8c` | **COPY** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4)` | Direct copy/assignment of a value |
| 3530 | `0x4c7a8c` | **COPY** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4)` | Direct copy/assignment of a value |
| 3531 | `0x4c7a8c` | **COPY** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4)` | Direct copy/assignment of a value |
| 3532 | `0x4c7a8c` | **COPY** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4)` | Direct copy/assignment of a value |
| 3533 | `0x4c7a8c` | **COPY** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4)` | Direct copy/assignment of a value |
| 3534 | `0x4c7a8c` | **COPY** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4)` | Direct copy/assignment of a value |
| 3535 | `0x4c7a8c` | **COPY** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4)` | Direct copy/assignment of a value |
| 3536 | `0x4c7a8c` | **COPY** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4)` | Direct copy/assignment of a value |
| 3537 | `0x4c7a8c` | **COPY** | `(ram, 0xa81250, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 3538 | `0x4c7a8c` | **COPY** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8)` | Direct copy/assignment of a value |
| 3539 | `0x4c7a8c` | **COPY** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4)` | Direct copy/assignment of a value |
| 3540 | `0x4c7a8c` | **COPY** | `(ram, 0xa81264, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3541 | `0x4c7a8c` | **COPY** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4)` | Direct copy/assignment of a value |
| 3542 | `0x4c7a8c` | **COPY** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1)` | Direct copy/assignment of a value |
| 3543 | `0x4c7a8c` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 3544 | `0x4c7a8c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 3545 | `0x4c7a8c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3546 | `0x4c7a8c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3547 | `0x4c7a8c` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 3548 | `0x4c7a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3549 | `0x4c7a8c` | **COPY** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8)` | Direct copy/assignment of a value |
| 3550 | `0x4c7a8c` | **COPY** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4)` | Direct copy/assignment of a value |
| 3551 | `0x4c7a8c` | **COPY** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4)` | Direct copy/assignment of a value |
| 3552 | `0x4c7a8c` | **COPY** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4)` | Direct copy/assignment of a value |
| 3553 | `0x4c7a8c` | **COPY** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4)` | Direct copy/assignment of a value |
| 3554 | `0x4c7a8c` | **COPY** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4)` | Direct copy/assignment of a value |
| 3555 | `0x4c7a8c` | **COPY** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4)` | Direct copy/assignment of a value |
| 3556 | `0x4c7a8c` | **COPY** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4)` | Direct copy/assignment of a value |
| 3557 | `0x4c7a8c` | **COPY** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4)` | Direct copy/assignment of a value |
| 3558 | `0x4c7a8c` | **COPY** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4)` | Direct copy/assignment of a value |
| 3559 | `0x4c7a8c` | **COPY** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4)` | Direct copy/assignment of a value |
| 3560 | `0x4c7a8c` | **COPY** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4)` | Direct copy/assignment of a value |
| 3561 | `0x4c7a8c` | **COPY** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4)` | Direct copy/assignment of a value |
| 3562 | `0x4c7a8c` | **COPY** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4)` | Direct copy/assignment of a value |
| 3563 | `0x4c7a8c` | **COPY** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4)` | Direct copy/assignment of a value |
| 3564 | `0x4c7a8c` | **COPY** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4)` | Direct copy/assignment of a value |
| 3565 | `0x4c7a8c` | **COPY** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4)` | Direct copy/assignment of a value |
| 3566 | `0x4c7a8c` | **COPY** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8)` | Direct copy/assignment of a value |
| 3567 | `0x4c7a8c` | **COPY** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4)` | Direct copy/assignment of a value |
| 3568 | `0x4c7a8c` | **COPY** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4)` | Direct copy/assignment of a value |
| 3569 | `0x4c7a8c` | **COPY** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4)` | Direct copy/assignment of a value |
| 3570 | `0x4c7a8c` | **COPY** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1)` | Direct copy/assignment of a value |
| 3571 | `0x4c7a8c` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 3572 | `0x4c7a8c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 3573 | `0x4c7a8c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3574 | `0x4c7a8c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3575 | `0x4c7a8c` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 3576 | `0x4c7a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3577 | `0x4c7a8c` | **COPY** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8)` | Direct copy/assignment of a value |
| 3578 | `0x4c7a8c` | **COPY** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4)` | Direct copy/assignment of a value |
| 3579 | `0x4c7a8c` | **COPY** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4)` | Direct copy/assignment of a value |
| 3580 | `0x4c7a8c` | **COPY** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4)` | Direct copy/assignment of a value |
| 3581 | `0x4c7a8c` | **COPY** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4)` | Direct copy/assignment of a value |
| 3582 | `0x4c7a8c` | **COPY** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4)` | Direct copy/assignment of a value |
| 3583 | `0x4c7a8c` | **COPY** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4)` | Direct copy/assignment of a value |
| 3584 | `0x4c7a8c` | **COPY** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4)` | Direct copy/assignment of a value |
| 3585 | `0x4c7a8c` | **COPY** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4)` | Direct copy/assignment of a value |
| 3586 | `0x4c7a8c` | **COPY** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4)` | Direct copy/assignment of a value |
| 3587 | `0x4c7a8c` | **COPY** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4)` | Direct copy/assignment of a value |
| 3588 | `0x4c7a8c` | **COPY** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4)` | Direct copy/assignment of a value |
| 3589 | `0x4c7a8c` | **COPY** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4)` | Direct copy/assignment of a value |
| 3590 | `0x4c7a8c` | **COPY** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4)` | Direct copy/assignment of a value |
| 3591 | `0x4c7a8c` | **COPY** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4)` | Direct copy/assignment of a value |
| 3592 | `0x4c7a8c` | **COPY** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4)` | Direct copy/assignment of a value |
| 3593 | `0x4c7a8c` | **COPY** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4)` | Direct copy/assignment of a value |
| 3594 | `0x4c7a8c` | **COPY** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8)` | Direct copy/assignment of a value |
| 3595 | `0x4c7a8c` | **COPY** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4)` | Direct copy/assignment of a value |
| 3596 | `0x4c7a8c` | **COPY** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4)` | Direct copy/assignment of a value |
| 3597 | `0x4c7a8c` | **COPY** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4)` | Direct copy/assignment of a value |
| 3598 | `0x4c7a8c` | **COPY** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1)` | Direct copy/assignment of a value |
| 3599 | `0x4c7a8c` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 3600 | `0x4c7a8c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 3601 | `0x4c7a8c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3602 | `0x4c7a8c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3603 | `0x4c7a8c` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 3604 | `0x4c7a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3605 | `0x4c7a8c` | **COPY** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8)` | Direct copy/assignment of a value |
| 3606 | `0x4c7a8c` | **COPY** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4)` | Direct copy/assignment of a value |
| 3607 | `0x4c7a8c` | **COPY** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4)` | Direct copy/assignment of a value |
| 3608 | `0x4c7a8c` | **COPY** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4)` | Direct copy/assignment of a value |
| 3609 | `0x4c7a8c` | **COPY** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4)` | Direct copy/assignment of a value |
| 3610 | `0x4c7a8c` | **COPY** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4)` | Direct copy/assignment of a value |
| 3611 | `0x4c7a8c` | **COPY** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4)` | Direct copy/assignment of a value |
| 3612 | `0x4c7a8c` | **COPY** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4)` | Direct copy/assignment of a value |
| 3613 | `0x4c7a8c` | **COPY** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4)` | Direct copy/assignment of a value |
| 3614 | `0x4c7a8c` | **COPY** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4)` | Direct copy/assignment of a value |
| 3615 | `0x4c7a8c` | **COPY** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4)` | Direct copy/assignment of a value |
| 3616 | `0x4c7a8c` | **COPY** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4)` | Direct copy/assignment of a value |
| 3617 | `0x4c7a8c` | **COPY** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4)` | Direct copy/assignment of a value |
| 3618 | `0x4c7a8c` | **COPY** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4)` | Direct copy/assignment of a value |
| 3619 | `0x4c7a8c` | **COPY** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4)` | Direct copy/assignment of a value |
| 3620 | `0x4c7a8c` | **COPY** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4)` | Direct copy/assignment of a value |
| 3621 | `0x4c7a8c` | **COPY** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4)` | Direct copy/assignment of a value |
| 3622 | `0x4c7a8c` | **COPY** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8)` | Direct copy/assignment of a value |
| 3623 | `0x4c7a8c` | **COPY** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4)` | Direct copy/assignment of a value |
| 3624 | `0x4c7a8c` | **COPY** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4)` | Direct copy/assignment of a value |
| 3625 | `0x4c7a8c` | **COPY** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4)` | Direct copy/assignment of a value |
| 3626 | `0x4c7a8c` | **COPY** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1)` | Direct copy/assignment of a value |
| 3627 | `0x4c7a8c` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 3628 | `0x4c7a8c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 3629 | `0x4c7a8c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3630 | `0x4c7a8c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3631 | `0x4c7a8c` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 3632 | `0x4c7a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3633 | `0x4c7a94` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xec, 2)` | Direct copy/assignment of a value |
| 3634 | `0x4c7a98` | **BRANCH** | `` | `(ram, 0x4c7aa4, 1)` | Unconditional jump to target address |
| 3635 | `0x4c7aa0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x6b, 2)` | Direct copy/assignment of a value |
| 3636 | `0x4c7aa4` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3637 | `0x4c7ab8` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x10000bf8, 8), (register, 0x4008, 2), (...` | Direct function call |
| 3638 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x4c7ab8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x4c7ab8` | **PTRSUB** | `(unique, 0x10000bf8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3666 | `0x4c7abc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3667 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x4c7abc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x4c7abc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x4c7abc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x4c7abc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x4c7abc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x4c7ad0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3695 | `0x4c7ad4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 3696 | `0x4c7ad8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 3697 | `0x4c7adc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 3698 | `0x4c7ae0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3699 | `0x4c7ae8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x4b, 4)` | Signed integer less-than (<) |
| 3700 | `0x4c7ae8` | **CBRANCH** | `` | `(ram, 0x4c7b90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3701 | `0x4c7af0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 3702 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x4c7af0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x4c7af0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x4c7af0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x4c7af0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x4c7af0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x4c7af8` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 3730 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x4c7af8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x4c7af8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x4c7af8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x4c7af8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x4c7af8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x4c7b00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 3758 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x4c7b00` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x4c7b00` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x4c7b00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x4c7b00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x4c7b00` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x4c7b18` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const,...` | Direct function call |
| 3786 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x4c7b18` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x4c7b18` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x4c7b18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x4c7b18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x4c7b18` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x4c7b24` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000c00, 8)` | Direct function call |
| 3814 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x4c7b24` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x4c7b24` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x4c7b24` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x4c7b24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x4c7b24` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x4c7b24` | **CAST** | `(unique, 0x10000c00, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3842 | `0x4c7b2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 3843 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x4c7b2c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x4c7b4c` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (unique, 0x10000c08, 8), (...` | Direct function call |
| 3871 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x4c7b4c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x4c7b4c` | **PTRSUB** | `(unique, 0x10000c08, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3899 | `0x4c7b58` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000c10, 8)` | Direct function call |
| 3900 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x4c7b58` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x4c7b58` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x4c7b58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x4c7b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x4c7b58` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x4c7b58` | **CAST** | `(unique, 0x10000c10, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3928 | `0x4c7b5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 3929 | `0x4c7b6c` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 3930 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x4c7b6c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x4c7b6c` | **CAST** | `(unique, 0x10000c18, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3958 | `0x4c7b74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 3959 | `0x4c7b7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3960 | `0x4c7b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81258, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3961 | `0x4c7b80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 3962 | `0x4c7b84` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000c20, 8), (c...` | Direct function call |
| 3963 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x4c7b84` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x4c7b84` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x4c7b84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x4c7b84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x4c7b84` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x4c7b84` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3991 | `0x4c7b88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 3992 | `0x4c7b8c` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 3993 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x4c7b8c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x4c7b90` | **CALL** | `` | `(ram, 0x4c7e78, 8)` | Direct function call |
| 4021 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (ram, 0xa81270, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4023 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (ram, 0xa81278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4025 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (ram, 0xa81090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4027 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (ram, 0xa810b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4029 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (ram, 0xa810d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4031 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (ram, 0xa810f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4033 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (ram, 0xa81110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4035 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (ram, 0xa81130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4037 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (ram, 0xa81150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4039 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (ram, 0xa81170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4041 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (ram, 0xa81190, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4043 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (ram, 0xa811b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4045 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (ram, 0xa811d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4047 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (ram, 0xa811f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4049 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (ram, 0xa81210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4051 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (ram, 0xa81230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4053 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4055 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4057 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (ram, 0xa81260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4059 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (ram, 0xa81264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4061 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (ram, 0xa81268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4063 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (ram, 0xa8126c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4065 | `0x4c7b90` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4067 | `0x4c7b90` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4069 | `0x4c7b90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4071 | `0x4c7b90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4073 | `0x4c7b90` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x4c7b90` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4075 | `0x4c7b9c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x84, 2)` | Direct copy/assignment of a value |
| 4076 | `0x4c7ba0` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4077 | `0x4c7bb4` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x10000bf0, 8), (register, 0x4008, 2), (...` | Direct function call |
| 4078 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x4c7bb4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x4c7bb4` | **PTRSUB** | `(unique, 0x10000bf0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4106 | `0x4c7bbc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 4107 | `0x4c7bc0` | **BRANCH** | `` | `(ram, 0x4c7a58, 1)` | Unconditional jump to target address |
| 4108 | `0x4c7bc8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x58, 2)` | Direct copy/assignment of a value |
| 4109 | `0x4c7bd0` | **BRANCH** | `` | `(ram, 0x4c7630, 1)` | Unconditional jump to target address |
| 4110 | `0x4c7bd8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xfb, 2)` | Direct copy/assignment of a value |
| 4111 | `0x4c7bdc` | **BRANCH** | `` | `(ram, 0x4c7be8, 1)` | Unconditional jump to target address |
| 4112 | `0x4c7be4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xfc, 2)` | Direct copy/assignment of a value |
| 4113 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (ram, 0xa81270, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4114 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (ram, 0xa81278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4115 | `0x4c7be8` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4116 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (ram, 0xa81090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4117 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (ram, 0xa810b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4118 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (ram, 0xa810d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4119 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (ram, 0xa810f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4120 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (ram, 0xa81110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4121 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (ram, 0xa81130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4122 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (ram, 0xa81150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4123 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (ram, 0xa81170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4124 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (ram, 0xa81190, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4125 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (ram, 0xa811b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4126 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (ram, 0xa811d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4127 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (ram, 0xa811f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4128 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (ram, 0xa81210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4129 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (ram, 0xa81230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4130 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4131 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4132 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (ram, 0xa81260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4133 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (ram, 0xa81264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4134 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (ram, 0xa81268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4135 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (ram, 0xa8126c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4136 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4137 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4138 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4139 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4140 | `0x4c7be8` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4141 | `0x4c7c00` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x40a0, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 4142 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x4c7c00` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x4c7c00` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x4c7c00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x4c7c00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x4c7c00` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x4c7c0c` | **COPY** | `(ram, 0xa8126c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4170 | `0x4c7c10` | **BRANCH** | `` | `(ram, 0x4c7dac, 1)` | Unconditional jump to target address |
| 4171 | `0x4c7c24` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x3a, 2)` | Direct copy/assignment of a value |
| 4172 | `0x4c7c28` | **BRANCH** | `` | `(ram, 0x4c7d90, 1)` | Unconditional jump to target address |
| 4173 | `0x4c7c3c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x3c, 2)` | Direct copy/assignment of a value |
| 4174 | `0x4c7c40` | **BRANCH** | `` | `(ram, 0x4c7d90, 1)` | Unconditional jump to target address |
| 4175 | `0x4c7c54` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x3d, 2)` | Direct copy/assignment of a value |
| 4176 | `0x4c7c58` | **BRANCH** | `` | `(ram, 0x4c7d90, 1)` | Unconditional jump to target address |
| 4177 | `0x4c7c6c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x3e, 2)` | Direct copy/assignment of a value |
| 4178 | `0x4c7c70` | **BRANCH** | `` | `(ram, 0x4c7d90, 1)` | Unconditional jump to target address |
| 4179 | `0x4c7c84` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x3b, 2)` | Direct copy/assignment of a value |
| 4180 | `0x4c7c88` | **BRANCH** | `` | `(ram, 0x4c7d90, 1)` | Unconditional jump to target address |
| 4181 | `0x4c7c9c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x3f, 2)` | Direct copy/assignment of a value |
| 4182 | `0x4c7ca0` | **BRANCH** | `` | `(ram, 0x4c7d90, 1)` | Unconditional jump to target address |
| 4183 | `0x4c7cb4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x40, 2)` | Direct copy/assignment of a value |
| 4184 | `0x4c7cb8` | **BRANCH** | `` | `(ram, 0x4c7d90, 1)` | Unconditional jump to target address |
| 4185 | `0x4c7cc8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x31, 2)` | Direct copy/assignment of a value |
| 4186 | `0x4c7ccc` | **COPY** | `(ram, 0xa8126c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4187 | `0x4c7cd0` | **BRANCH** | `` | `(ram, 0x4c7d94, 1)` | Unconditional jump to target address |
| 4188 | `0x4c7ce0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x33, 2)` | Direct copy/assignment of a value |
| 4189 | `0x4c7ce4` | **COPY** | `(ram, 0xa8126c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4190 | `0x4c7ce8` | **BRANCH** | `` | `(ram, 0x4c7d94, 1)` | Unconditional jump to target address |
| 4191 | `0x4c7cf8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x34, 2)` | Direct copy/assignment of a value |
| 4192 | `0x4c7cfc` | **COPY** | `(ram, 0xa8126c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4193 | `0x4c7d00` | **BRANCH** | `` | `(ram, 0x4c7d94, 1)` | Unconditional jump to target address |
| 4194 | `0x4c7d10` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x35, 2)` | Direct copy/assignment of a value |
| 4195 | `0x4c7d14` | **COPY** | `(ram, 0xa8126c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4196 | `0x4c7d18` | **BRANCH** | `` | `(ram, 0x4c7d94, 1)` | Unconditional jump to target address |
| 4197 | `0x4c7d28` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x37, 2)` | Direct copy/assignment of a value |
| 4198 | `0x4c7d2c` | **COPY** | `(ram, 0xa8126c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4199 | `0x4c7d30` | **BRANCH** | `` | `(ram, 0x4c7d94, 1)` | Unconditional jump to target address |
| 4200 | `0x4c7d40` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x32, 2)` | Direct copy/assignment of a value |
| 4201 | `0x4c7d44` | **COPY** | `(ram, 0xa8126c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4202 | `0x4c7d48` | **BRANCH** | `` | `(ram, 0x4c7d94, 1)` | Unconditional jump to target address |
| 4203 | `0x4c7d58` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x30, 2)` | Direct copy/assignment of a value |
| 4204 | `0x4c7d5c` | **COPY** | `(ram, 0xa8126c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4205 | `0x4c7d60` | **BRANCH** | `` | `(ram, 0x4c7d94, 1)` | Unconditional jump to target address |
| 4206 | `0x4c7d70` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x36, 2)` | Direct copy/assignment of a value |
| 4207 | `0x4c7d74` | **COPY** | `(ram, 0xa8126c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4208 | `0x4c7d78` | **BRANCH** | `` | `(ram, 0x4c7d94, 1)` | Unconditional jump to target address |
| 4209 | `0x4c7d8c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x39, 2)` | Direct copy/assignment of a value |
| 4210 | `0x4c7d90` | **COPY** | `(ram, 0xa8126c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4211 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (ram, 0xa81270, 8), (ram, 0xa81270, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4212 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (ram, 0xa81278, 4), (ram, 0xa81278, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4213 | `0x4c7d90` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4214 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (ram, 0xa81090, 4), (ram, 0xa81090, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4215 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (ram, 0xa810b0, 4), (ram, 0xa810b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4216 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (ram, 0xa810d0, 4), (ram, 0xa810d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4217 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (ram, 0xa810f0, 4), (ram, 0xa810f0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4218 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (ram, 0xa81110, 4), (ram, 0xa81110, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4219 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (ram, 0xa81130, 4), (ram, 0xa81130, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4220 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (ram, 0xa81150, 4), (ram, 0xa81150, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4221 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (ram, 0xa81170, 4), (ram, 0xa81170, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4222 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (ram, 0xa81190, 4), (ram, 0xa81190, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4223 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (ram, 0xa811b0, 4), (ram, 0xa811b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4224 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (ram, 0xa811d0, 4), (ram, 0xa811d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4225 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (ram, 0xa811f0, 4), (ram, 0xa811f0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4226 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (ram, 0xa81210, 4), (ram, 0xa81210, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4227 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (ram, 0xa81230, 4), (ram, 0xa81230, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4228 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4), (ram, 0xa81250, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4229 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8), (ram, 0xa81258, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4230 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (ram, 0xa81260, 4), (ram, 0xa81260, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4231 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (ram, 0xa81264, 4), (ram, 0xa81264, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4232 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (ram, 0xa81268, 4), (ram, 0xa81268, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4233 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4234 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4235 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4236 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4237 | `0x4c7d90` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4238 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (ram, 0xa81270, 8), (ram, 0xa81270, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4239 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (ram, 0xa81278, 4), (ram, 0xa81278, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4240 | `0x4c7d94` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4241 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (ram, 0xa81090, 4), (ram, 0xa81090, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4242 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (ram, 0xa810b0, 4), (ram, 0xa810b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4243 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (ram, 0xa810d0, 4), (ram, 0xa810d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4244 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (ram, 0xa810f0, 4), (ram, 0xa810f0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4245 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (ram, 0xa81110, 4), (ram, 0xa81110, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4246 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (ram, 0xa81130, 4), (ram, 0xa81130, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4247 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (ram, 0xa81150, 4), (ram, 0xa81150, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4248 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (ram, 0xa81170, 4), (ram, 0xa81170, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4249 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (ram, 0xa81190, 4), (ram, 0xa81190, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4250 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (ram, 0xa811b0, 4), (ram, 0xa811b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4251 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (ram, 0xa811d0, 4), (ram, 0xa811d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4252 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (ram, 0xa811f0, 4), (ram, 0xa811f0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4253 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (ram, 0xa81210, 4), (ram, 0xa81210, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4254 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (ram, 0xa81230, 4), (ram, 0xa81230, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4255 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4), (ram, 0xa81250, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4256 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8), (ram, 0xa81258, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4257 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (ram, 0xa81260, 4), (ram, 0xa81260, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4258 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (ram, 0xa81264, 4), (ram, 0xa81264, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4259 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (ram, 0xa81268, 4), (ram, 0xa81268, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4260 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (ram, 0xa8126c, 1), (ram, 0xa8126c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4261 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4262 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4263 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4264 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4265 | `0x4c7d94` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4266 | `0x4c7da8` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x40a0, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 4267 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x4c7da8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x4c7da8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x4c7da8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x4c7da8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x4c7da8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (ram, 0xa81270, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4295 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (ram, 0xa81278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4296 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (ram, 0xa81090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4297 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (ram, 0xa810b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4298 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (ram, 0xa810d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4299 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (ram, 0xa810f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4300 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (ram, 0xa81110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4301 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (ram, 0xa81130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4302 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (ram, 0xa81150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4303 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (ram, 0xa81170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4304 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (ram, 0xa81190, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4305 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (ram, 0xa811b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4306 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (ram, 0xa811d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4307 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (ram, 0xa811f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4308 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (ram, 0xa81210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4309 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (ram, 0xa81230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4310 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (ram, 0xa81260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4311 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (ram, 0xa81264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4312 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (ram, 0xa81268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4313 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (ram, 0xa8126c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4314 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4315 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4316 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4317 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4318 | `0x4c7dac` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4319 | `0x4c7dbc` | **COPY** | `(ram, 0xa81250, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 4320 | `0x4c7dc4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000d2b, 8), (unique, 0x10000d33, 8)` | Direct function call |
| 4321 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(unique, 0x10000b80, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x4c7dc4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x4c7dc4` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(const, 0x0, 8), (const, 0xa81258, 8)` | Pointer subtraction or struct field offset access |
| 4349 | `0x4c7dc4` | **COPY** | `(unique, 0x10000b80, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 4350 | `0x4c7dc4` | **CAST** | `(unique, 0x10000d2b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 4351 | `0x4c7dc4` | **CAST** | `(unique, 0x10000d33, 8)` | `(unique, 0x1000056c, 8)` | Type cast without changing bit representation |
| 4352 | `0x4c7ddc` | **COPY** | `(ram, 0xa81268, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4353 | `0x4c7de0` | **COPY** | `(ram, 0xa81264, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4354 | `0x4c7de4` | **CALL** | `` | `(ram, 0x327e40, 8), (register, 0x40a0, 8), (const, 0x0, 2)` | Direct function call |
| 4355 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x4c7de4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x4c7de4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x4c7de4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x4c7de4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x4c7de4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x4c7e34` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100005b4, 8), (unique, 0x1000055c, 8),...` | Direct function call |
| 4383 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x4c7e34` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x4c7e34` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x4c7e34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x4c7e34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x4c7e34` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x4c7e34` | **COPY** | `(unique, 0x1000055c, 8)` | `(const, 0x840234, 8)` | Direct copy/assignment of a value |
| 4411 | `0x4c7e34` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 4412 | `0x4c7e34` | **CAST** | `(unique, 0x10000d3b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4413 | `0x4c7e70` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100005bc, 8), (unique, 0x10000564, 8),...` | Direct function call |
| 4414 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa81270, 8)` | `(ram, 0xa81270, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa81278, 4)` | `(ram, 0xa81278, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa81260, 4)` | `(ram, 0xa81260, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa81264, 4)` | `(ram, 0xa81264, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa8126c, 1)` | `(ram, 0xa8126c, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x4c7e70` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x4c7e70` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x4c7e70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x4c7e70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x4c7e70` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x4c7e70` | **COPY** | `(unique, 0x10000564, 8)` | `(const, 0x840248, 8)` | Direct copy/assignment of a value |
| 4442 | `0x4c7e70` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 4443 | `0x4c7e70` | **PTRSUB** | `(unique, 0x10000d43, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4444 | `0x4c7e70` | **CAST** | `(unique, 0x10000d4b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| BOOL_AND | Boolean AND |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SQRT | Floating-point square root |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar7 | (register, 0x4000, 1) | ? | — | 420 | 423 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 567 | 570 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 585 | 588 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 714 | 717 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 837 | 840 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1298 | 1303 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1467 | 1473 | 6 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1486 | 1492 | 6 |
| bVar8 | (register, 0x4000, 1) | ? | — | 2572 | 2577 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 3066 | 3071 | 5 |
| pCVar5 | (unique, 0x10000b20, 8) | ? | — | 23316 | 24013 | 697 |
| BVar6 | (register, 0x4000, 1) | ? | — | 377 | 380 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 1865 | 1869 | 4 |
| BVar6 | (register, 0x4000, 1) | ? | — | 2290 | 2293 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 2425 | 2428 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 2544 | 2547 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 2491 | 2494 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 2662 | 2665 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 2625 | 2629 | 4 |
| BVar6 | (register, 0x4000, 1) | ? | — | 2768 | 2771 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 2731 | 2735 | 4 |
| BVar6 | (register, 0x4000, 1) | ? | — | 2872 | 2875 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 2837 | 2841 | 4 |
| BVar6 | (register, 0x4000, 1) | ? | — | 3024 | 3027 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 2973 | 2977 | 4 |
| BVar6 | (register, 0x4000, 1) | ? | — | 3169 | 3172 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 3112 | 3116 | 4 |
| BVar6 | (register, 0x4000, 1) | ? | — | 3273 | 3276 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 3238 | 3242 | 4 |
| BVar6 | (register, 0x4000, 1) | ? | — | 3501 | 3504 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 3443 | 3447 | 4 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 68 | 69 | 1 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1207 | 1208 | 1 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1212 | 23311 | 22099 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2566 | 23348 | 20782 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 3058 | 23345 | 20287 |
| uVar9 | (unique, 0x4f200, 4) | ? | — | 3434 | 3467 | 33 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1022 | 1037 | 15 |
| uVar9 | (register, 0x4000, 4) | ? | — | 2081 | 2096 | 15 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1964 | 1971 | 7 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1816 | 1823 | 7 |
| uVar9 | (register, 0x4000, 4) | ? | — | 2579 | 2586 | 7 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1917 | 1918 | 1 |
| pPed | (register, 0x4000, 8) | ? | — | 62 | 24088 | 24026 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1074 | 24038 | 22964 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 2133 | 24046 | 21913 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1080 | 24035 | 22955 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 2139 | 24043 | 21904 |
| this | (unique, 0x10000b68, 8) | ? | — | 5965 | 24022 | 18057 |
| this | (register, 0x4000, 8) | ? | — | 707 | 5965 | 5258 |
| this | (register, 0x40a0, 8) | ? | — | 1445 | 24089 | 22644 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 712 | 714 | 2 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 835 | 837 | 2 |
| iVar17 | (unique, 0x3c500, 4) | ? | — | 4322 | 24024 | 19702 |
| iVar17 | (unique, 0x3c500, 4) | ? | — | 1421 | 4322 | 2901 |
| iVar17 | (unique, 0x3c500, 4) | ? | — | 1423 | 4322 | 2899 |
| iVar17 | (register, 0x4040, 4) | ? | — | 2609 | 2658 | 49 |
| iVar17 | (register, 0x4040, 4) | ? | — | 2715 | 2764 | 49 |
| iVar17 | (register, 0x4040, 4) | ? | — | 2821 | 2868 | 47 |
| iVar17 | (register, 0x4040, 4) | ? | — | 2953 | 3006 | 53 |
| iVar17 | (register, 0x4040, 4) | ? | — | 3096 | 3141 | 45 |
| iVar17 | (register, 0x4040, 4) | ? | — | 3222 | 3269 | 47 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 1521 | 23331 | 21810 |
| pCVar18 | (register, 0x4048, 8) | ? | — | 3301 | 23340 | 20039 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1100 | 24037 | 22937 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 2159 | 24045 | 21886 |
| UVar16 | (register, 0x4008, 2) | ? | — | 707 | 20154 | 19447 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20152 | 20154 | 2 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20153 | 20154 | 1 |
| UVar16 | (register, 0x4008, 2) | ? | — | 1004 | 15485 | 14481 |
| UVar16 | (register, 0x4008, 2) | ? | — | 15483 | 15485 | 2 |
| UVar16 | (register, 0x4008, 2) | ? | — | 15484 | 15485 | 1 |
| UVar16 | (register, 0x4008, 2) | ? | — | 896 | 15473 | 14577 |
| UVar16 | (register, 0x4008, 2) | ? | — | 15471 | 15473 | 2 |
| UVar16 | (register, 0x4008, 2) | ? | — | 15472 | 15473 | 1 |
| UVar16 | (register, 0x4008, 2) | ? | — | 942 | 15570 | 14628 |
| UVar16 | (register, 0x4008, 2) | ? | — | 15568 | 15570 | 2 |
| UVar16 | (register, 0x4008, 2) | ? | — | 15569 | 15570 | 1 |
| UVar16 | (register, 0x4008, 2) | ? | — | 824 | 15525 | 14701 |
| UVar16 | (register, 0x4008, 2) | ? | — | 15515 | 15525 | 10 |
| UVar16 | (register, 0x4008, 2) | ? | — | 15516 | 15525 | 9 |
| UVar16 | (register, 0x4008, 2) | ? | — | 15517 | 15525 | 8 |
| UVar16 | (register, 0x4008, 2) | ? | — | 15518 | 15525 | 7 |
| UVar16 | (register, 0x4008, 2) | ? | — | 15519 | 15525 | 6 |
| UVar16 | (register, 0x4008, 2) | ? | — | 15520 | 15525 | 5 |
| UVar16 | (register, 0x4008, 2) | ? | — | 15521 | 15525 | 4 |
| UVar16 | (register, 0x4008, 2) | ? | — | 15522 | 15525 | 3 |
| UVar16 | (register, 0x4008, 2) | ? | — | 15523 | 15525 | 2 |
| UVar16 | (register, 0x4008, 2) | ? | — | 15524 | 15525 | 1 |
| UVar16 | (register, 0x4008, 2) | ? | — | 2079 | 15540 | 13461 |
| UVar16 | (register, 0x4008, 2) | ? | — | 15538 | 15540 | 2 |
| UVar16 | (register, 0x4008, 2) | ? | — | 15539 | 15540 | 1 |
| UVar16 | (register, 0x4008, 2) | ? | — | 2314 | 20169 | 17855 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20167 | 20169 | 2 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20168 | 20169 | 1 |
| UVar16 | (register, 0x4008, 2) | ? | — | 2520 | 20179 | 17659 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20179 | 20180 | 1 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20171 | 20179 | 8 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20172 | 20179 | 7 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20173 | 20179 | 6 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20174 | 20179 | 5 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20175 | 20179 | 4 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20176 | 20179 | 3 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20177 | 20179 | 2 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20178 | 20179 | 1 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20180 | 20197 | 17 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20180 | 20196 | 16 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20180 | 20195 | 15 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20180 | 20194 | 14 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20180 | 20193 | 13 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20180 | 20192 | 12 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20180 | 20191 | 11 |
| UVar16 | (register, 0x4008, 2) | ? | — | 20180 | 20190 | 10 |
| lVar21 | (register, 0x4050, 8) | ? | — | 3310 | 3344 | 34 |
| lVar21 | (register, 0x40d0, 8) | ? | — | 1496 | 1566 | 70 |
| pauVar22 | (register, 0x40d8, 8) | ? | — | 1442 | 23456 | 22014 |
| iVar19 | (register, 0x40c0, 4) | ? | — | 2922 | 3006 | 84 |
| iVar20 | (unique, 0x22f00, 4) | ? | — | 1938 | 15408 | 13470 |
| iVar20 | (register, 0x40c8, 4) | ? | — | 1938 | 15408 | 13470 |
| iVar20 | (register, 0x40c8, 4) | ? | — | 15408 | 15409 | 1 |
| uVar25 | (register, 0x5004, 4) | ? | — | 24011 | 24081 | 70 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1636 | 15122 | 13486 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1514 | 15122 | 13608 |
| fVar26 | (register, 0x5020, 4) | ? | — | 15122 | 15123 | 1 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1697 | 15168 | 13471 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1669 | 15168 | 13499 |
| fVar26 | (register, 0x5020, 4) | ? | — | 15168 | 15169 | 1 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1756 | 1763 | 7 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1624 | 15114 | 13490 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1508 | 15114 | 13606 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2056 | 15114 | 13058 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1685 | 15160 | 13475 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1663 | 15160 | 13497 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2018 | 15160 | 13142 |
| fVar23 | (register, 0x5004, 4) | ? | — | 3366 | 3371 | 5 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1741 | 1751 | 10 |
| fVar23 | (register, 0x5020, 4) | ? | — | 2912 | 24071 | 21159 |
| fVar23 | (register, 0x5020, 4) | ? | — | 2943 | 24072 | 21129 |
| fVar23 | (register, 0x5100, 4) | ? | — | 2034 | 2056 | 22 |
| fVar23 | (register, 0x5100, 4) | ? | — | 1992 | 2018 | 26 |
| uVar24 | (register, 0x5000, 4) | ? | — | 24010 | 24079 | 69 |
| fVar29 | (register, 0x5160, 4) | ? | — | 1584 | 1675 | 91 |
| fVar30 | (register, 0x5000, 4) | ? | — | 2043 | 2044 | 1 |
| fVar30 | (register, 0x5000, 4) | ? | — | 2003 | 2004 | 1 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1746 | 1761 | 15 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1830 | 1835 | 5 |
| fVar30 | (register, 0x5000, 4) | ? | — | 2684 | 2699 | 15 |
| fVar30 | (register, 0x5000, 4) | ? | — | 2790 | 2805 | 15 |
| fVar30 | (register, 0x5000, 4) | ? | — | 2894 | 2912 | 18 |
| fVar30 | (register, 0x5000, 4) | ? | — | 2925 | 2943 | 18 |
| fVar30 | (register, 0x5000, 4) | ? | — | 3046 | 3086 | 40 |
| fVar30 | (register, 0x5000, 4) | ? | — | 3147 | 15384 | 12237 |
| fVar30 | (register, 0x5000, 4) | ? | — | 3191 | 3206 | 15 |
| fVar30 | (register, 0x5000, 4) | ? | — | 3365 | 3370 | 5 |
| fVar30 | (register, 0x5180, 4) | ? | — | 1634 | 15118 | 13484 |
| fVar30 | (register, 0x5180, 4) | ? | — | 1502 | 15118 | 13616 |
| fVar30 | (register, 0x5180, 4) | ? | — | 2044 | 15118 | 13074 |
| fVar30 | (register, 0x5180, 4) | ? | — | 1695 | 15164 | 13469 |
| fVar30 | (register, 0x5180, 4) | ? | — | 1657 | 15164 | 13507 |
| fVar30 | (register, 0x5180, 4) | ? | — | 2004 | 15164 | 13160 |
| fVar27 | (register, 0x5120, 4) | ? | — | 1596 | 1675 | 79 |
| fVar28 | (register, 0x5140, 4) | ? | — | 1602 | 1690 | 88 |
| fVar33 | (register, 0x51e0, 4) | ? | — | 1590 | 1680 | 90 |
| CVar34 | (VARIABLE, 0x0, 12) | ? | — | 1719 | 3778 | 2059 |
| fVar31 | (register, 0x51a0, 4) | ? | — | 1578 | 1680 | 102 |
| fVar32 | (register, 0x51c0, 4) | ? | — | 1608 | 1690 | 82 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 3051 | 20105 | 17054 |
| bVar4 | (unique, 0x4ab00, 1) | ? | — | 3416 | 24084 | 20668 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4320 | 23326 | 19006 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4314 | 24006 | 19692 |
| pCVar1 | (unique, 0x10000b38, 8) | ? | — | 4314 | 24016 | 19702 |
| pCVar1 | (unique, 0x10000b40, 8) | ? | — | 4314 | 24017 | 19703 |
| pCVar1 | (unique, 0x10000b58, 8) | ? | — | 4320 | 24020 | 19700 |
| pCVar1 | (unique, 0x10000b60, 8) | ? | — | 4320 | 24021 | 19701 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 4319 | 24064 | 19745 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 4310 | 24078 | 19768 |
| puVar2 | (unique, 0x10000b28, 8) | ? | — | 4310 | 24014 | 19704 |
| puVar2 | (unique, 0x10000b30, 8) | ? | — | 4310 | 24015 | 19705 |
| puVar2 | (unique, 0x10000b48, 8) | ? | — | 4319 | 24018 | 19699 |
| puVar2 | (unique, 0x10000b50, 8) | ? | — | 4319 | 24019 | 19700 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4000, 8) | 0x4c7630 | CALL@0x4c766c |
| iVar17 | (unique, 0x3c500, 4) | 0x4c6e88 | INT_SEXT@0x4c6e94, COPY@0x4c6e9c, INT_SEXT@0x4c6e94, INT_SEXT@0x4c6e94, INT_SEXT@0x4c6e... |
| UVar16 | (register, 0x4008, 2) | 0x4c7630 | CALL@0x4c766c |
| UVar16 | (register, 0x4008, 2) | 0x4c78e8 | CALL@0x4c78fc |
| UVar16 | (register, 0x4008, 2) | 0x4c78a0 | CALL@0x4c78b4 |
| UVar16 | (register, 0x4008, 2) | 0x4c7ba0 | CALL@0x4c7bb4 |
| UVar16 | (register, 0x4008, 2) | 0x4c7a38 | CALL@0x4c7a4c |
| UVar16 | (register, 0x4008, 2) | 0x4c7aa4 | CALL@0x4c7ab8 |
| UVar16 | (register, 0x4008, 2) | 0x4c7be8 | CALL@0x4c7c00 |
| UVar16 | (register, 0x4008, 2) | 0x4c7d94 | CALL@0x4c7da8 |
| UVar16 | (register, 0x4008, 2) | 0x4c7d90 | MULTIEQUAL@0x4c7d94 |
| iVar20 | (register, 0x40c8, 4) | 0x4c6e78 | INT_ADD@0x4c7568 |
| fVar26 | (register, 0x5020, 4) | 0x4c6f38 | FLOAT_MULT@0x4c6f90 |
| fVar26 | (register, 0x5020, 4) | 0x4c6fd8 | FLOAT_MULT@0x4c6fec |
| fVar23 | (register, 0x5000, 4) | 0x4c6f38 | FLOAT_MULT@0x4c6f84 |
| fVar23 | (register, 0x5000, 4) | 0x4c6fd8 | FLOAT_MULT@0x4c6fe0 |
| fVar30 | (register, 0x5180, 4) | 0x4c6f38 | FLOAT_MULT@0x4c6f8c |
| fVar30 | (register, 0x5180, 4) | 0x4c6fd8 | FLOAT_MULT@0x4c6fe8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4c6f58 | PTRSUB@0x4c6f68, PTRSUB@0x4c6f68, PTRSUB@0x4c6f70 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4c70f8 | PTRSUB@0x4c7108, PTRSUB@0x4c7108 |
| puVar2 | (unique, 0x3b500, 8) | 0x4c6f64 | CAST@0x4c6f6c, PTRADD@0x4c6f6c, PTRADD@0x4c6f74, CAST@0x4c700c, PTRADD@0x4c700c, PTRADD... |
| puVar2 | (unique, 0x3b500, 8) | 0x4c710c | CAST@0x4c7110 |

### SSA Def-Use Graph

Nodes: 180 | Edges: 491

## Decompiler AST

Nodes: 9067 | Edges: 9066

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c6c88 | — |
| block_1 | BlockNode | B1 | 0x4c6cd4 | — |
| block_2 | BlockNode | B2 | 0x4c6cf0 | — |
| block_3 | BlockNode | B3 | 0x4c76e4 | — |
| block_4 | BlockNode | B4 | 0x4c7708 | — |
| block_5 | BlockNode | B5 | 0x4c7a60 | — |
| block_6 | BlockNode | B6 | 0x4c7670 | — |
| block_7 | BlockNode | B7 | 0x4c7680 | — |
| block_8 | BlockNode | B8 | 0x4c76a4 | — |
| block_9 | BlockNode | B9 | 0x4c76b0 | — |
| block_10 | BlockNode | B10 | 0x4c7a60 | — |
| block_11 | BlockNode | B11 | 0x4c7a60 | — |
| block_12 | BlockNode | B12 | 0x4c7578 | — |
| block_13 | BlockNode | B13 | 0x4c7748 | — |
| block_14 | BlockNode | B14 | 0x4c7768 | — |
| block_15 | BlockNode | B15 | 0x4c7588 | — |
| block_16 | BlockNode | B16 | 0x4c75ac | — |
| block_17 | BlockNode | B17 | 0x4c75d4 | — |
| block_18 | BlockNode | B18 | 0x4c75e8 | — |
| block_19 | BlockNode | B19 | 0x4c7600 | — |
| block_20 | BlockNode | B20 | 0x4c7624 | — |
| block_21 | BlockNode | B21 | 0x4c7a60 | — |
| block_22 | BlockNode | B22 | 0x4c7a60 | — |
| block_23 | BlockNode | B23 | 0x4c77a8 | — |
| block_24 | BlockNode | B24 | 0x4c77fc | — |
| block_25 | BlockNode | B25 | 0x4c7a60 | — |
| block_26 | BlockNode | B26 | 0x4c780c | — |
| block_27 | BlockNode | B27 | 0x4c7868 | — |
| block_28 | BlockNode | B28 | 0x4c7878 | — |
| block_29 | BlockNode | B29 | 0x4c7880 | — |
| block_30 | BlockNode | B30 | 0x4c78e0 | — |
| block_31 | BlockNode | B31 | 0x4c78e8 | — |
| block_32 | BlockNode | B32 | 0x4c7910 | — |
| block_33 | BlockNode | B33 | 0x4c7940 | — |
| block_34 | BlockNode | B34 | 0x4c781c | — |
| block_35 | BlockNode | B35 | 0x4c7898 | — |
| block_36 | BlockNode | B36 | 0x4c7830 | — |
| block_37 | BlockNode | B37 | 0x4c7838 | — |
| block_38 | BlockNode | B38 | 0x4c78a0 | — |
| block_39 | BlockNode | B39 | 0x4c7718 | — |
| block_40 | BlockNode | B40 | 0x4c78bc | — |
| block_41 | BlockNode | B41 | 0x4c78cc | — |
| block_42 | BlockNode | B42 | 0x4c78d4 | — |
| block_43 | BlockNode | B43 | 0x4c7b98 | — |
| block_44 | BlockNode | B44 | 0x4c7ba0 | — |
| block_45 | BlockNode | B45 | 0x4c77b8 | — |
| block_46 | BlockNode | B46 | 0x4c7844 | — |
| block_47 | BlockNode | B47 | 0x4c7854 | — |
| block_48 | BlockNode | B48 | 0x4c785c | — |
| block_49 | BlockNode | B49 | 0x4c788c | — |
| block_50 | BlockNode | B50 | 0x4c77c8 | — |
| block_51 | BlockNode | B51 | 0x4c7a9c | — |
| block_52 | BlockNode | B52 | 0x4c7a90 | — |
| block_53 | BlockNode | B53 | 0x4c7aa4 | — |
| block_54 | BlockNode | B54 | 0x4c7aec | — |
| block_55 | BlockNode | B55 | 0x4c7a60 | — |
| block_56 | BlockNode | B56 | 0x4c7a30 | — |
| block_57 | BlockNode | B57 | 0x4c7a24 | — |
| block_58 | BlockNode | B58 | 0x4c7a18 | — |
| block_59 | BlockNode | B59 | 0x4c7a0c | — |
| block_60 | BlockNode | B60 | 0x4c7a00 | — |
| block_61 | BlockNode | B61 | 0x4c79f4 | — |
| block_62 | BlockNode | B62 | 0x4c79e8 | — |
| block_63 | BlockNode | B63 | 0x4c77f0 | — |
| block_64 | BlockNode | B64 | 0x4c7a38 | — |
| block_65 | BlockNode | B65 | 0x4c7a50 | — |
| block_66 | BlockNode | B66 | 0x4c7a58 | — |
| block_67 | BlockNode | B67 | 0x4c6d18 | — |
| block_68 | BlockNode | B68 | 0x4c6d40 | — |
| block_69 | BlockNode | B69 | 0x4c6d50 | — |
| block_70 | BlockNode | B70 | 0x4c6d68 | — |
| block_71 | BlockNode | B71 | 0x4c6de0 | — |
| block_72 | BlockNode | B72 | 0x4c6df0 | — |
| block_73 | BlockNode | B73 | 0x4c6e00 | — |
| block_74 | BlockNode | B74 | 0x4c6e78 | — |
| block_75 | BlockNode | B75 | 0x4c6e88 | — |
| block_76 | BlockNode | B76 | 0x4c6e88 | — |
| block_77 | BlockNode | B77 | 0x4c6ea0 | — |
| block_78 | BlockNode | B78 | 0x4c6eb0 | — |
| block_79 | BlockNode | B79 | 0x4c6ec0 | — |
| block_80 | BlockNode | B80 | 0x4c6ed4 | — |
| block_81 | BlockNode | B81 | 0x4c6ee0 | — |
| block_82 | BlockNode | B82 | 0x4c6ef0 | — |
| block_83 | BlockNode | B83 | 0x4c6f0c | — |
| block_84 | BlockNode | B84 | 0x4c6f00 | — |
| block_85 | BlockNode | B85 | 0x4c6f38 | — |
| block_86 | BlockNode | B86 | 0x4c6f58 | — |
| block_87 | BlockNode | B87 | 0x4c6f58 | — |
| block_88 | BlockNode | B88 | 0x4c6f64 | — |
| block_89 | BlockNode | B89 | 0x4c6f64 | — |
| block_90 | BlockNode | B90 | 0x4c6f9c | — |
| block_91 | BlockNode | B91 | 0x4c6fac | — |
| block_92 | BlockNode | B92 | 0x4c6fa0 | — |
| block_93 | BlockNode | B93 | 0x4c6fd8 | — |
| block_94 | BlockNode | B94 | 0x4c6ff8 | — |
| block_95 | BlockNode | B95 | 0x4c7038 | — |
| block_96 | BlockNode | B96 | 0x4c7048 | — |
| block_97 | BlockNode | B97 | 0x4c7178 | — |
| block_98 | BlockNode | B98 | 0x4c7060 | — |
| block_99 | BlockNode | B99 | 0x4c7080 | — |
| block_100 | BlockNode | B100 | 0x4c70a8 | — |
| block_101 | BlockNode | B101 | 0x4c7408 | — |
| block_102 | BlockNode | B102 | 0x4c7418 | — |
| block_103 | BlockNode | B103 | 0x4c73f4 | — |
| block_104 | BlockNode | B104 | 0x4c7404 | — |
| block_105 | BlockNode | B105 | 0x4c7be8 | — |
| block_106 | BlockNode | B106 | 0x4c73ac | — |
| block_107 | BlockNode | B107 | 0x4c74a8 | — |
| block_108 | BlockNode | B108 | 0x4c74b8 | — |
| block_109 | BlockNode | B109 | 0x4c74c8 | — |
| block_110 | BlockNode | B110 | 0x4c73c4 | — |
| block_111 | BlockNode | B111 | 0x4c73e0 | — |
| block_112 | BlockNode | B112 | 0x4c73f0 | — |
| block_113 | BlockNode | B113 | 0x4c7354 | — |
| block_114 | BlockNode | B114 | 0x4c736c | — |
| block_115 | BlockNode | B115 | 0x4c7500 | — |
| block_116 | BlockNode | B116 | 0x4c750c | — |
| block_117 | BlockNode | B117 | 0x4c751c | — |
| block_118 | BlockNode | B118 | 0x4c7394 | — |
| block_119 | BlockNode | B119 | 0x4c73a8 | — |
| block_120 | BlockNode | B120 | 0x4c7308 | — |
| block_121 | BlockNode | B121 | 0x4c7488 | — |
| block_122 | BlockNode | B122 | 0x4c7494 | — |
| block_123 | BlockNode | B123 | 0x4c74a4 | — |
| block_124 | BlockNode | B124 | 0x4c733c | — |
| block_125 | BlockNode | B125 | 0x4c7350 | — |
| block_126 | BlockNode | B126 | 0x4c72bc | — |
| block_127 | BlockNode | B127 | 0x4c7468 | — |
| block_128 | BlockNode | B128 | 0x4c7474 | — |
| block_129 | BlockNode | B129 | 0x4c7484 | — |
| block_130 | BlockNode | B130 | 0x4c72f0 | — |
| block_131 | BlockNode | B131 | 0x4c7304 | — |
| block_132 | BlockNode | B132 | 0x4c7250 | — |
| block_133 | BlockNode | B133 | 0x4c729c | — |
| block_134 | BlockNode | B134 | 0x4c743c | — |
| block_135 | BlockNode | B135 | 0x4c7448 | — |
| block_136 | BlockNode | B136 | 0x4c7454 | — |
| block_137 | BlockNode | B137 | 0x4c7464 | — |
| block_138 | BlockNode | B138 | 0x4c72a4 | — |
| block_139 | BlockNode | B139 | 0x4c72b8 | — |
| block_140 | BlockNode | B140 | 0x4c71e4 | — |
| block_141 | BlockNode | B141 | 0x4c7218 | — |
| block_142 | BlockNode | B142 | 0x4c74cc | — |
| block_143 | BlockNode | B143 | 0x4c74d8 | — |
| block_144 | BlockNode | B144 | 0x4c74ec | — |
| block_145 | BlockNode | B145 | 0x4c74fc | — |
| block_146 | BlockNode | B146 | 0x4c7238 | — |
| block_147 | BlockNode | B147 | 0x4c724c | — |
| block_148 | BlockNode | B148 | 0x4c7198 | — |
| block_149 | BlockNode | B149 | 0x4c741c | — |
| block_150 | BlockNode | B150 | 0x4c7428 | — |
| block_151 | BlockNode | B151 | 0x4c7438 | — |
| block_152 | BlockNode | B152 | 0x4c71cc | — |
| block_153 | BlockNode | B153 | 0x4c71e0 | — |
| block_154 | BlockNode | B154 | 0x4c70d4 | — |
| block_155 | BlockNode | B155 | 0x4c70e0 | — |
| block_156 | BlockNode | B156 | 0x4c70f8 | — |
| block_157 | BlockNode | B157 | 0x4c70f8 | — |
| block_158 | BlockNode | B158 | 0x4c710c | — |
| block_159 | BlockNode | B159 | 0x4c710c | — |
| block_160 | BlockNode | B160 | 0x4c7130 | — |
| block_161 | BlockNode | B161 | 0x4c714c | — |
| block_162 | BlockNode | B162 | 0x4c7520 | — |
| block_163 | BlockNode | B163 | 0x4c7530 | — |
| block_164 | BlockNode | B164 | 0x4c7540 | — |
| block_165 | BlockNode | B165 | 0x4c7d7c | — |
| block_166 | BlockNode | B166 | 0x4c7d90 | — |
| block_167 | BlockNode | B167 | 0x4c7160 | — |
| block_168 | BlockNode | B168 | 0x4c7174 | — |
| block_169 | BlockNode | B169 | 0x4c7d94 | — |
| block_170 | BlockNode | B170 | 0x4c7a60 | — |
| block_171 | BlockNode | B171 | 0x4c7550 | — |
| block_172 | BlockNode | B172 | 0x4c7bc4 | — |
| block_173 | BlockNode | B173 | 0x4c7630 | — |
| block_174 | BlockNode | B174 | 0x4c7568 | — |
| block_175 | BlockNode | B175 | 0x4c7a60 | — |
| stmt_0 | StmtNode | call | 0x4c6cbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c6cbc | 1 |
| expr_3 | ExprNode | (ram, 0xa81270, 8) (ram, 0xa81270, 8), (const, 0x3e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c6cbc | 2 |
| expr_5 | ExprNode | (ram, 0xa81278, 4) (ram, 0xa81278, 4), (const, 0x3e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c6cbc | 3 |
| expr_7 | ExprNode | (ram, 0xa81090, 4) (ram, 0xa81090, 4), (const, 0x3e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c6cbc | 4 |
| expr_9 | ExprNode | (ram, 0xa810b0, 4) (ram, 0xa810b0, 4), (const, 0x3e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c6cbc | 5 |
| expr_11 | ExprNode | (ram, 0xa810d0, 4) (ram, 0xa810d0, 4), (const, 0x3e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c6cbc | 6 |
| expr_13 | ExprNode | (ram, 0xa810f0, 4) (ram, 0xa810f0, 4), (const, 0x3e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c6cbc | 7 |
| expr_15 | ExprNode | (ram, 0xa81110, 4) (ram, 0xa81110, 4), (const, 0x3e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c6cbc | 8 |
| expr_17 | ExprNode | (ram, 0xa81130, 4) (ram, 0xa81130, 4), (const, 0x3e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c6cbc | 9 |
| expr_19 | ExprNode | (ram, 0xa81150, 4) (ram, 0xa81150, 4), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c6cbc | 10 |
| expr_21 | ExprNode | (ram, 0xa81170, 4) (ram, 0xa81170, 4), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c6cbc | 11 |
| expr_23 | ExprNode | (ram, 0xa81190, 4) (ram, 0xa81190, 4), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c6cbc | 12 |
| expr_25 | ExprNode | (ram, 0xa811b0, 4) (ram, 0xa811b0, 4), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c6cbc | 13 |
| expr_27 | ExprNode | (ram, 0xa811d0, 4) (ram, 0xa811d0, 4), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c6cbc | 14 |
| expr_29 | ExprNode | (ram, 0xa811f0, 4) (ram, 0xa811f0, 4), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c6cbc | 15 |
| expr_31 | ExprNode | (ram, 0xa81210, 4) (ram, 0xa81210, 4), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c6cbc | 16 |
| expr_33 | ExprNode | (ram, 0xa81230, 4) (ram, 0xa81230, 4), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c6cbc | 17 |
| expr_35 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c6cbc | 18 |
| expr_37 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c6cbc | 19 |
| expr_39 | ExprNode | (ram, 0xa81260, 4) (ram, 0xa81260, 4), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c6cbc | 20 |
| expr_41 | ExprNode | (ram, 0xa81264, 4) (ram, 0xa81264, 4), (const, 0x3e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c6cbc | 21 |
| expr_43 | ExprNode | (ram, 0xa81268, 4) (ram, 0xa81268, 4), (const, 0x3e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c6cbc | 22 |
| expr_45 | ExprNode | (ram, 0xa8126c, 1) (ram, 0xa8126c, 1), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c6cbc | 23 |
| expr_47 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c6cbc | 24 |
| expr_49 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x3e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c6cbc | 25 |
| expr_51 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x3e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c6cbc | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c6cbc | 27 |
| expr_55 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x3e, 4) | — | — |
| stmt_56 | StmtNode | call | 0x4c6ccc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_58 | StmtNode | assignment | 0x4c6ccc | 29 |
| expr_59 | ExprNode | (ram, 0xa81270, 8) (ram, 0xa81270, 8), (const, 0x44, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c6ccc | 30 |
| expr_61 | ExprNode | (ram, 0xa81278, 4) (ram, 0xa81278, 4), (const, 0x44, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c6ccc | 31 |
| expr_63 | ExprNode | (ram, 0xa81090, 4) (ram, 0xa81090, 4), (const, 0x44, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c6ccc | 32 |
| expr_65 | ExprNode | (ram, 0xa810b0, 4) (ram, 0xa810b0, 4), (const, 0x44, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c6ccc | 33 |
| expr_67 | ExprNode | (ram, 0xa810d0, 4) (ram, 0xa810d0, 4), (const, 0x44, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c6ccc | 34 |
| expr_69 | ExprNode | (ram, 0xa810f0, 4) (ram, 0xa810f0, 4), (const, 0x44, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c6ccc | 35 |
| expr_71 | ExprNode | (ram, 0xa81110, 4) (ram, 0xa81110, 4), (const, 0x44, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c6ccc | 36 |
| expr_73 | ExprNode | (ram, 0xa81130, 4) (ram, 0xa81130, 4), (const, 0x44, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c6ccc | 37 |
| expr_75 | ExprNode | (ram, 0xa81150, 4) (ram, 0xa81150, 4), (const, 0x44, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c6ccc | 38 |
| expr_77 | ExprNode | (ram, 0xa81170, 4) (ram, 0xa81170, 4), (const, 0x44, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c6ccc | 39 |
| expr_79 | ExprNode | (ram, 0xa81190, 4) (ram, 0xa81190, 4), (const, 0x44, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c6ccc | 40 |
| expr_81 | ExprNode | (ram, 0xa811b0, 4) (ram, 0xa811b0, 4), (const, 0x44, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c6ccc | 41 |
| expr_83 | ExprNode | (ram, 0xa811d0, 4) (ram, 0xa811d0, 4), (const, 0x44, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c6ccc | 42 |
| expr_85 | ExprNode | (ram, 0xa811f0, 4) (ram, 0xa811f0, 4), (const, 0x44, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c6ccc | 43 |
| expr_87 | ExprNode | (ram, 0xa81210, 4) (ram, 0xa81210, 4), (const, 0x44, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c6ccc | 44 |
| expr_89 | ExprNode | (ram, 0xa81230, 4) (ram, 0xa81230, 4), (const, 0x44, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c6ccc | 45 |
| expr_91 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4), (const, 0x44, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c6ccc | 46 |
| expr_93 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8), (const, 0x44, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c6ccc | 47 |
| expr_95 | ExprNode | (ram, 0xa81260, 4) (ram, 0xa81260, 4), (const, 0x44, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c6ccc | 48 |
| expr_97 | ExprNode | (ram, 0xa81264, 4) (ram, 0xa81264, 4), (const, 0x44, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c6ccc | 49 |
| expr_99 | ExprNode | (ram, 0xa81268, 4) (ram, 0xa81268, 4), (const, 0x44, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c6ccc | 50 |
| expr_101 | ExprNode | (ram, 0xa8126c, 1) (ram, 0xa8126c, 1), (const, 0x44, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c6ccc | 51 |
| expr_103 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x44, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c6ccc | 52 |
| expr_105 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x44, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c6ccc | 53 |
| expr_107 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x44, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c6ccc | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c6ccc | 55 |
| expr_111 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x44, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c6cd0 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x4c6cd0 | 57 |
| expr_115 | ExprNode | None (ram, 0x4c6cf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | call | 0x4c6cdc | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_118 | StmtNode | assignment | 0x4c6cdc | 59 |
| expr_119 | ExprNode | (ram, 0xa81270, 8) (ram, 0xa81270, 8), (const, 0x4b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c6cdc | 60 |
| expr_121 | ExprNode | (ram, 0xa81278, 4) (ram, 0xa81278, 4), (const, 0x4b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c6cdc | 61 |
| expr_123 | ExprNode | (ram, 0xa81090, 4) (ram, 0xa81090, 4), (const, 0x4b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c6cdc | 62 |
| expr_125 | ExprNode | (ram, 0xa810b0, 4) (ram, 0xa810b0, 4), (const, 0x4b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c6cdc | 63 |
| expr_127 | ExprNode | (ram, 0xa810d0, 4) (ram, 0xa810d0, 4), (const, 0x4b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c6cdc | 64 |
| expr_129 | ExprNode | (ram, 0xa810f0, 4) (ram, 0xa810f0, 4), (const, 0x4b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c6cdc | 65 |
| expr_131 | ExprNode | (ram, 0xa81110, 4) (ram, 0xa81110, 4), (const, 0x4b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c6cdc | 66 |
| expr_133 | ExprNode | (ram, 0xa81130, 4) (ram, 0xa81130, 4), (const, 0x4b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c6cdc | 67 |
| expr_135 | ExprNode | (ram, 0xa81150, 4) (ram, 0xa81150, 4), (const, 0x4b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c6cdc | 68 |
| expr_137 | ExprNode | (ram, 0xa81170, 4) (ram, 0xa81170, 4), (const, 0x4b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c6cdc | 69 |
| expr_139 | ExprNode | (ram, 0xa81190, 4) (ram, 0xa81190, 4), (const, 0x4b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c6cdc | 70 |
| expr_141 | ExprNode | (ram, 0xa811b0, 4) (ram, 0xa811b0, 4), (const, 0x4b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c6cdc | 71 |
| expr_143 | ExprNode | (ram, 0xa811d0, 4) (ram, 0xa811d0, 4), (const, 0x4b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c6cdc | 72 |
| expr_145 | ExprNode | (ram, 0xa811f0, 4) (ram, 0xa811f0, 4), (const, 0x4b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c6cdc | 73 |
| expr_147 | ExprNode | (ram, 0xa81210, 4) (ram, 0xa81210, 4), (const, 0x4b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c6cdc | 74 |
| expr_149 | ExprNode | (ram, 0xa81230, 4) (ram, 0xa81230, 4), (const, 0x4b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c6cdc | 75 |
| expr_151 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4), (const, 0x4b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c6cdc | 76 |
| expr_153 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8), (const, 0x4b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c6cdc | 77 |
| expr_155 | ExprNode | (ram, 0xa81260, 4) (ram, 0xa81260, 4), (const, 0x4b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c6cdc | 78 |
| expr_157 | ExprNode | (ram, 0xa81264, 4) (ram, 0xa81264, 4), (const, 0x4b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c6cdc | 79 |
| expr_159 | ExprNode | (ram, 0xa81268, 4) (ram, 0xa81268, 4), (const, 0x4b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c6cdc | 80 |
| expr_161 | ExprNode | (ram, 0xa8126c, 1) (ram, 0xa8126c, 1), (const, 0x4b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c6cdc | 81 |
| expr_163 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x4b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c6cdc | 82 |
| expr_165 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x4b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c6cdc | 83 |
| expr_167 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x4b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c6cdc | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c6cdc | 85 |
| expr_171 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x4b, 4) | — | — |
| stmt_172 | StmtNode | call | 0x4c6cec | 86 |
| expr_173 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000b88, 8), (unique, 0x10000b90, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c6cec | 87 |
| expr_175 | ExprNode | (ram, 0xa81270, 8) (register, 0x4000, 8), (const, 0x57, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c6cec | 88 |
| expr_177 | ExprNode | (ram, 0xa81278, 4) (ram, 0xa81278, 4), (const, 0x57, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c6cec | 89 |
| expr_179 | ExprNode | (ram, 0xa81090, 4) (ram, 0xa81090, 4), (const, 0x57, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c6cec | 90 |
| expr_181 | ExprNode | (ram, 0xa810b0, 4) (ram, 0xa810b0, 4), (const, 0x57, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c6cec | 91 |
| expr_183 | ExprNode | (ram, 0xa810d0, 4) (ram, 0xa810d0, 4), (const, 0x57, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c6cec | 92 |
| expr_185 | ExprNode | (ram, 0xa810f0, 4) (ram, 0xa810f0, 4), (const, 0x57, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c6cec | 93 |
| expr_187 | ExprNode | (ram, 0xa81110, 4) (ram, 0xa81110, 4), (const, 0x57, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c6cec | 94 |
| expr_189 | ExprNode | (ram, 0xa81130, 4) (ram, 0xa81130, 4), (const, 0x57, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c6cec | 95 |
| expr_191 | ExprNode | (ram, 0xa81150, 4) (ram, 0xa81150, 4), (const, 0x57, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c6cec | 96 |
| expr_193 | ExprNode | (ram, 0xa81170, 4) (ram, 0xa81170, 4), (const, 0x57, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c6cec | 97 |
| expr_195 | ExprNode | (ram, 0xa81190, 4) (ram, 0xa81190, 4), (const, 0x57, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c6cec | 98 |
| expr_197 | ExprNode | (ram, 0xa811b0, 4) (ram, 0xa811b0, 4), (const, 0x57, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c6cec | 99 |
| expr_199 | ExprNode | (ram, 0xa811d0, 4) (ram, 0xa811d0, 4), (const, 0x57, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c6cec | 100 |
| expr_201 | ExprNode | (ram, 0xa811f0, 4) (ram, 0xa811f0, 4), (const, 0x57, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c6cec | 101 |
| expr_203 | ExprNode | (ram, 0xa81210, 4) (ram, 0xa81210, 4), (const, 0x57, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c6cec | 102 |
| expr_205 | ExprNode | (ram, 0xa81230, 4) (ram, 0xa81230, 4), (const, 0x57, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c6cec | 103 |
| expr_207 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4), (const, 0x57, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c6cec | 104 |
| expr_209 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8), (const, 0x57, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c6cec | 105 |
| expr_211 | ExprNode | (ram, 0xa81260, 4) (ram, 0xa81260, 4), (const, 0x57, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c6cec | 106 |
| expr_213 | ExprNode | (ram, 0xa81264, 4) (ram, 0xa81264, 4), (const, 0x57, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c6cec | 107 |
| expr_215 | ExprNode | (ram, 0xa81268, 4) (ram, 0xa81268, 4), (const, 0x57, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c6cec | 108 |
| expr_217 | ExprNode | (ram, 0xa8126c, 1) (ram, 0xa8126c, 1), (const, 0x57, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c6cec | 109 |
| expr_219 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x57, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c6cec | 110 |
| expr_221 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x57, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c6cec | 111 |
| expr_223 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x57, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c6cec | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c6cec | 113 |
| expr_227 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x57, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c6cec | 114 |
| expr_229 | ExprNode | (unique, 0x10000574, 8) (const, 0x0, 8), (const, 0xa81270, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c6cec | 115 |
| expr_231 | ExprNode | (unique, 0x10000b88, 8) (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c6cec | 116 |
| expr_233 | ExprNode | (unique, 0x10000b90, 8) (unique, 0x10000574, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c6cf0 | 117 |
| expr_235 | ExprNode | (ram, 0xa81270, 8) (ram, 0xa81270, 8), (ram, 0xa81270, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c6cf0 | 118 |
| expr_237 | ExprNode | (ram, 0xa81278, 4) (ram, 0xa81278, 4), (ram, 0xa81278, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c6cf0 | 119 |
| expr_239 | ExprNode | (ram, 0xa81090, 4) (ram, 0xa81090, 4), (ram, 0xa81090, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c6cf0 | 120 |
| expr_241 | ExprNode | (ram, 0xa810b0, 4) (ram, 0xa810b0, 4), (ram, 0xa810b0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c6cf0 | 121 |
| expr_243 | ExprNode | (ram, 0xa810d0, 4) (ram, 0xa810d0, 4), (ram, 0xa810d0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c6cf0 | 122 |
| expr_245 | ExprNode | (ram, 0xa810f0, 4) (ram, 0xa810f0, 4), (ram, 0xa810f0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c6cf0 | 123 |
| expr_247 | ExprNode | (ram, 0xa81110, 4) (ram, 0xa81110, 4), (ram, 0xa81110, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c6cf0 | 124 |
| expr_249 | ExprNode | (ram, 0xa81130, 4) (ram, 0xa81130, 4), (ram, 0xa81130, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c6cf0 | 125 |
| expr_251 | ExprNode | (ram, 0xa81150, 4) (ram, 0xa81150, 4), (ram, 0xa81150, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c6cf0 | 126 |
| expr_253 | ExprNode | (ram, 0xa81170, 4) (ram, 0xa81170, 4), (ram, 0xa81170, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c6cf0 | 127 |
| expr_255 | ExprNode | (ram, 0xa81190, 4) (ram, 0xa81190, 4), (ram, 0xa81190, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c6cf0 | 128 |
| expr_257 | ExprNode | (ram, 0xa811b0, 4) (ram, 0xa811b0, 4), (ram, 0xa811b0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c6cf0 | 129 |
| expr_259 | ExprNode | (ram, 0xa811d0, 4) (ram, 0xa811d0, 4), (ram, 0xa811d0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c6cf0 | 130 |
| expr_261 | ExprNode | (ram, 0xa811f0, 4) (ram, 0xa811f0, 4), (ram, 0xa811f0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c6cf0 | 131 |
| expr_263 | ExprNode | (ram, 0xa81210, 4) (ram, 0xa81210, 4), (ram, 0xa81210, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c6cf0 | 132 |
| expr_265 | ExprNode | (ram, 0xa81230, 4) (ram, 0xa81230, 4), (ram, 0xa81230, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c6cf0 | 133 |
| expr_267 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4), (ram, 0xa81250, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c6cf0 | 134 |
| expr_269 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8), (ram, 0xa81258, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c6cf0 | 135 |
| expr_271 | ExprNode | (ram, 0xa81260, 4) (ram, 0xa81260, 4), (ram, 0xa81260, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c6cf0 | 136 |
| expr_273 | ExprNode | (ram, 0xa81264, 4) (ram, 0xa81264, 4), (ram, 0xa81264, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c6cf0 | 137 |
| expr_275 | ExprNode | (ram, 0xa81268, 4) (ram, 0xa81268, 4), (ram, 0xa81268, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c6cf0 | 138 |
| expr_277 | ExprNode | (ram, 0xa8126c, 1) (ram, 0xa8126c, 1), (ram, 0xa8126c, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c6cf0 | 139 |
| expr_279 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (ram, 0xa82508, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c6cf0 | 140 |
| expr_281 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c6cf0 | 141 |
| expr_283 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c6cf0 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c6cf0 | 143 |
| expr_287 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (ram, 0xe21728, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x4c6d14 | 144 |
| expr_289 | ExprNode | None (ram, 0xa81250, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c6d34 | 145 |
| expr_291 | ExprNode | (unique, 0x23d00, 4) (ram, 0xa81268, 4), (const, 0x7530, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c6d3c | 146 |
| expr_293 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x4c6d3c | 147 |
| expr_295 | ExprNode | None (ram, 0x4c7a60, 1), (unique, 0x2000, 1) | — | — |
| stmt_296 | StmtNode | call | 0x4c6d48 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_298 | StmtNode | assignment | 0x4c6d48 | 149 |
| expr_299 | ExprNode | (ram, 0xa81270, 8) (ram, 0xa81270, 8), (const, 0x4b7, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c6d48 | 150 |
| expr_301 | ExprNode | (ram, 0xa81278, 4) (ram, 0xa81278, 4), (const, 0x4b7, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c6d48 | 151 |
| expr_303 | ExprNode | (ram, 0xa81090, 4) (ram, 0xa81090, 4), (const, 0x4b7, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c6d48 | 152 |
| expr_305 | ExprNode | (ram, 0xa810b0, 4) (ram, 0xa810b0, 4), (const, 0x4b7, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c6d48 | 153 |
| expr_307 | ExprNode | (ram, 0xa810d0, 4) (ram, 0xa810d0, 4), (const, 0x4b7, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c6d48 | 154 |
| expr_309 | ExprNode | (ram, 0xa810f0, 4) (ram, 0xa810f0, 4), (const, 0x4b7, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c6d48 | 155 |
| expr_311 | ExprNode | (ram, 0xa81110, 4) (ram, 0xa81110, 4), (const, 0x4b7, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4c6d48 | 156 |
| expr_313 | ExprNode | (ram, 0xa81130, 4) (ram, 0xa81130, 4), (const, 0x4b7, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c6d48 | 157 |
| expr_315 | ExprNode | (ram, 0xa81150, 4) (ram, 0xa81150, 4), (const, 0x4b7, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c6d48 | 158 |
| expr_317 | ExprNode | (ram, 0xa81170, 4) (ram, 0xa81170, 4), (const, 0x4b7, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c6d48 | 159 |
| expr_319 | ExprNode | (ram, 0xa81190, 4) (ram, 0xa81190, 4), (const, 0x4b7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c6d48 | 160 |
| expr_321 | ExprNode | (ram, 0xa811b0, 4) (ram, 0xa811b0, 4), (const, 0x4b7, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c6d48 | 161 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c6cbc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4c6cbc | (ram, 0xa81270, 8) = indirect((ram, 0xa81270, 8), (const, 0x3e, 4)) | (ram, 0xa81270, 8) | (ram, 0xa81270, 8), (const, 0x3e, 4) | inferred |
| 2 | 0x4c6cbc | (ram, 0xa81278, 4) = indirect((ram, 0xa81278, 4), (const, 0x3e, 4)) | (ram, 0xa81278, 4) | (ram, 0xa81278, 4), (const, 0x3e, 4) | inferred |
| 3 | 0x4c6cbc | (ram, 0xa81090, 4) = indirect((ram, 0xa81090, 4), (const, 0x3e, 4)) | (ram, 0xa81090, 4) | (ram, 0xa81090, 4), (const, 0x3e, 4) | inferred |
| 4 | 0x4c6cbc | (ram, 0xa810b0, 4) = indirect((ram, 0xa810b0, 4), (const, 0x3e, 4)) | (ram, 0xa810b0, 4) | (ram, 0xa810b0, 4), (const, 0x3e, 4) | inferred |

---

[Next part →](CPedToPlayerConversations_Update_0x4c6c88_2.md)