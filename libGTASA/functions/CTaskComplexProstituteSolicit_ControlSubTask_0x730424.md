# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexProstituteSolicit::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x730424` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexProstituteSolicit * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexProstituteSolicit` |
| **Class** | `CTaskComplexProstituteSolicit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 675 |
| **Body Range** | `0x730424` .. `0x730eaf` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4978
DWARF DIE: fa001d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexProstituteSolicit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x730424
 * Qualified namespace: CTaskComplexProstituteSolicit
 * Class / struct (namespace): CTaskComplexProstituteSolicit
 * Signature: CTask * ControlSubTask(CTaskComplexProstituteSolicit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTaskValid @ 0x72fc0c | CTaskComplexProstituteSolicit
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ConversationYesJustDown @ 0x3297b0 | CPad
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: CreateSubTask @ 0x72febc | CTaskComplexProstituteSolicit
 * CALLEE: ConversationNoJustDown @ 0x32cf80 | CPad
 * CALLEE: SetCJMood @ 0x31fa90 | CAEPedSpeechAudioEntity
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddMessage @ 0x328460 | CMessages
 * CALLEE: SetWantedLevel @ 0x321fb0 | CWanted
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: StartShake @ 0x31e6b0 | CPad
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: AddAudioEvent @ 0x331510 | CAEVehicleAudioEntity
 * CALLEE: GetPlayerInfoForThisPlayerPed @ 0x31e830 | CPlayerPed
 * CALLEE: ClearMessages @ 0x319340 | CMessages
 * CALLEE: AddHealth @ 0x3204b0 | CPlayerInfo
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
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskComplexProstituteSolicit * | CTaskComplexProstituteSolicit
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CWanted * | CWanted
 * TYPE: GxtChar * | GxtChar
 * TYPE: CPad * | CPad
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:4978
   DWARF DIE: fa001d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexProstituteSolicit * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexProstituteSolicit::ControlSubTask(CTaskComplexProstituteSolicit *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  byte bVar3;
  short sVar4;
  undefined1[12] auVar5 [12];
  bool bVar6;
  uint32 uVar7;
  bool bVar8;
  int16 iVar9;
  int iVar10;
  CTask *pCVar11;
  CWanted *pCVar12;
  GxtChar *pGVar13;
  CPad *this_00;
  CPlayerInfo *this_01;
  UInt16 Phrase;
  UInt32 Duration;
  ushort uVar14;
  uint uVar15;
  CVehicle *pCVar16;
  CPedIntelligence *pCVar17;
  CPed *pCVar18;
  CSimpleTransform *pCVar19;
  CMatrix *pCVar20;
  CMatrix *pCVar21;
  char *Label;
  long lVar22;
  CTask **ppCVar23;
  int iVar24;
  CFlags CVar25;
  float fVar26;
  undefined4 uVar27;
  float fVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  float fVar31;
  undefined4 uVar32;
  float fVar33;
  undefined4 uVar34;
  undefined8 uVar35;
  undefined4 uVar36;
  CVector vecOffset;
  CSimpleTransform local_90;
  
                    /* Unresolved local var: int iNewSubTaskType@[???]
                       Unresolved local var: int iTimeDeltaInMs@[???] */
  uVar14 = *(ushort *)&this->field_0x3c;
  if ((uVar14 & 0x102) == 0x100) {
    uVar14 = uVar14 & 0xfeff;
LAB_00730480:
    *(ushort *)&this->field_0x3c = uVar14;
  }
  else if ((uVar14 & 0x102) == 2) {
    uVar14 = uVar14 | 0x100;
    goto LAB_00730480;
  }
  bVar8 = IsTaskValid(pPed,this->m_pPunterPed);
  uVar15 = (uint)*(ushort *)&this->field_0x3c;
  if (!bVar8) {
    uVar15 = *(ushort *)&this->field_0x3c & 0xfefb | 4;
    *(short *)&this->field_0x3c = (short)uVar15;
  }
                    /* Begin: inline float GetTimeStepInSeconds(void) */
  iVar24 = (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
  if ((uVar15 >> 2 & 1) != 0) {
    if ((ushort)this->m_iShagTimeLeft == 0) {
      ppCVar23 = &(this->super_CTaskComplex).m_pSubTask;
      iVar24 = (*(*ppCVar23)->_vptr_CTask[5])();
      if ((iVar24 != 0x2c0) &&
         (pCVar11 = *ppCVar23, uVar15 = (*pCVar11->_vptr_CTask[7])(pCVar11,pPed,1,0),
         (uVar15 & 1) != 0)) {
        pCVar11 = CreateSubTask(this,0x2c0,pPed);
        return pCVar11;
      }
    }
    else {
      iVar24 = (uint)(ushort)this->m_iShagTimeLeft - iVar24;
      this->m_iShagTimeLeft = (int16)iVar24;
      if (0 < iVar24 * 0x10000) {
        return (this->super_CTaskComplex).m_pSubTask;
      }
      CAEPedSpeechAudioEntity::SetCJMood(9,120000,-1,-1,-1);
      CPed::Say(this->m_pPunterPed,0xb,0,1.0,'\0','\0','\0');
      this->m_iShagTimeLeft = 0;
    }
    goto LAB_00730e84;
  }
  ppCVar23 = &(this->super_CTaskComplex).m_pSubTask;
  iVar10 = (*(*ppCVar23)->_vptr_CTask[5])();
  if (iVar10 == 0xcb) {
    bVar8 = CPad::ConversationYesJustDown(Pads);
    if (bVar8) {
      *(ushort *)&this->field_0x3c = *(ushort *)&this->field_0x3c | 0x400;
      if (this->m_pPunterPed != (CPed *)0x0) {
        CPed::Say(this->m_pPunterPed,0xc4,0,1.0,'\0','\0','\0');
      }
                    /* WARNING: Could not recover jumptable at 0x00730564. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar15 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[10])(this,pPed);
      return (CTask *)(ulong)uVar15;
    }
    bVar8 = CPad::ConversationNoJustDown(Pads);
    if (!bVar8) goto LAB_00730e84;
    if (this->m_pPunterPed != (CPed *)0x0) {
      CPed::Say(this->m_pPunterPed,0xc3,0,1.0,'\0','\0','\0');
    }
  }
  else {
    iVar10 = (*(*ppCVar23)->_vptr_CTask[5])();
    if ((iVar10 != 0x38b) && (iVar10 = (*(*ppCVar23)->_vptr_CTask[5])(), iVar10 != 700)) {
      iVar10 = (*(*ppCVar23)->_vptr_CTask[5])();
      uVar7 = CTimer::m_snTimeInMilliseconds;
      if (iVar10 != 0x2d5) goto LAB_00730e84;
                    /* Begin: lexical_block_2
                       Unresolved local var: uint32 iTimeInMs@[???]
                       Unresolved local var: float fVelSqr@[???]
                       Unresolved local var: CWanted * pWanted@[???]
                       Unresolved local var: CVector vSpeedPerSec@[???]
                       Unresolved local var: bool bCarIsStopped@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (TheCamera.WhoIsInControlOfTheCamera == 1) {
        pCVar11 = (this->super_CTaskComplex).m_pSubTask;
        this->m_iLastTimeCarMoving = CTimer::m_snTimeInMilliseconds;
        *(ushort *)&this->field_0x3c = *(ushort *)&this->field_0x3c & 0xf67f | 0x880;
        this->m_iShagTimeLeft = 8000;
        return pCVar11;
      }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      pCVar16 = this->m_pPunterPed->m_pMyVehicle;
      uVar29 = (pCVar16->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      uVar32 = (pCVar16->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      fVar26 = (pCVar16->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * 50.0;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar26 = (float)uVar29 * 50.0 * (float)uVar29 * 50.0 + fVar26 * fVar26 +
               (float)uVar32 * 50.0 * (float)uVar32 * 50.0;
      if ((0.5625 <= fVar26) || ((*(ushort *)&this->field_0x3c >> 7 & 1) != 0)) {
        this->m_iLastTimeCarMoving = CTimer::m_snTimeInMilliseconds;
        *(ushort *)&this->field_0x3c = *(ushort *)&this->field_0x3c & 0xff7f;
      }
      pCVar12 = FindPlayerWanted(-1);
      if (this->m_iNextTimeToScanForPeds < uVar7) {
                    /* Begin: lexical_block_2_3
                       Unresolved local var: CPedIntelligence * pPedAI@[???] */
        this->m_iNextTimeToScanForPeds = uVar7 + 1000;
        *(ushort *)&this->field_0x3c = *(ushort *)&this->field_0x3c & 0xffc7;
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
        pCVar17 = pPed->m_pPedIntelligence;
        lVar22 = 0;
                    /* Begin: lexical_block_2_3_1
                       Unresolved local var: int i@[???] */
        do {
                    /* Begin: lexical_block_2_3_1_0
                       Unresolved local var: CPed * pNearbyPed@[???]
                       Unresolved local var: float fDistSqr@[???]
                       Unresolved local var: CVector vDiff@[???] */
          pCVar18 = *(CPed **)((long)(pCVar17->m_pedScanner).super_CEntityScanner.m_entities +
                              lVar22);
          if (((pCVar18 != (CPed *)0x0) && (pCVar18 != this->m_pPunterPed)) &&
             (pCVar18->m_nPedType != 0x16)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar20 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar21 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pCVar2 = &(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            pCVar19 = pCVar2;
            if (pCVar20 != (CMatrix *)0x0) {
              pCVar19 = (CSimpleTransform *)&pCVar20->tx;
            }
            pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar21 != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&pCVar21->tx;
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            uVar35 = *(undefined8 *)&(pCVar19->m_translate).super_RwV3d.y;
            uVar34 = (pCVar1->m_translate).super_RwV3d.y;
            uVar36 = (pCVar1->m_translate).super_RwV3d.z;
            fVar31 = (float)uVar35 - (float)uVar34;
            fVar33 = (float)((ulong)uVar35 >> 0x20) - (float)uVar36;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
            fVar28 = (pCVar19->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
            fVar28 = fVar31 * fVar31 + fVar28 * fVar28 + fVar33 * fVar33;
            if (fVar28 < 56.25) {
              *(ushort *)&this->field_0x3c = *(ushort *)&this->field_0x3c | 0x10;
            }
            if (fVar28 < 400.0) {
              *(ushort *)&this->field_0x3c = *(ushort *)&this->field_0x3c | 8;
            }
            if (((pCVar18->m_nPedType == 6) && (pCVar12 != (CWanted *)0x0)) &&
               (((*(ushort *)&this->field_0x3c >> 1 & 1) != 0 && ((int)pCVar12->m_WantedLevel < 1)))
               ) {
                    /* Begin: lexical_block_2_3_1_0_7
                       Unresolved local var: bool bUsesCol@[???]
                       Unresolved local var: bool bLOS@[???] */
              pCVar16 = this->m_pPunterPed->m_pMyVehicle;
              CVar25 = (pCVar16->super_CPhysical).super_CEntity.m_nFlags;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
              (pCVar16->super_CPhysical).super_CEntity.m_nFlags =
                   (CFlags)((ulong)CVar25 & 0xfffffffffffffffe);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar20 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar21 = (this->m_pPunterPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              if (pCVar20 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&pCVar20->tx;
              }
              pCVar19 = &(this->m_pPunterPed->super_CPhysical).super_CEntity.super_CPlaceable.
                         m_transform;
              if (pCVar21 != (CMatrix *)0x0) {
                pCVar19 = (CSimpleTransform *)&pCVar21->tx;
              }
              bVar8 = CWorld::GetIsLineOfSightClear
                                (&pCVar2->m_translate,&pCVar19->m_translate,true,true,false,true,
                                 false,true,false);
              pCVar16 = this->m_pPunterPed->m_pMyVehicle;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
              (pCVar16->super_CPhysical).super_CEntity.m_nFlags =
                   (CFlags)((ulong)(pCVar16->super_CPhysical).super_CEntity.m_nFlags &
                            0xfffffffffffffffe | (ulong)CVar25 & 1);
              if (bVar8) {
                *(ushort *)&this->field_0x3c = *(ushort *)&this->field_0x3c | 0x20;
              }
            }
          }
          lVar22 = lVar22 + 8;
        } while (lVar22 != 0x80);
      }
      uVar14 = *(ushort *)&this->field_0x3c;
      if ((uVar14 & 1) != 0) {
        if ((0.5625 <= fVar26) || (uVar7 - this->m_iLastTimeCarMoving < 0xfa1)) goto LAB_00730e84;
        if ((uVar14 >> 3 & 1) != 0) {
          if ((uVar14 >> 0xc & 1) == 0) {
                    /* Begin: lexical_block_2_6
                       Unresolved local var: GxtChar * pString@[???] */
            pGVar13 = CText::Get(&TheText,"PROS_01");
            CMessages::AddMessage("PROS_01",pGVar13,3000,1,true);
            *(ushort *)&this->field_0x3c = *(ushort *)&this->field_0x3c | 0x1000;
          }
          goto LAB_00730e84;
        }
                    /* Begin: lexical_block_2_5
                       Unresolved local var: GxtChar * pString@[???] */
        *(ushort *)&this->field_0x3c = uVar14 & 0xfffc | 2;
        this->m_iSecondsCounter = uVar7;
        Label = "PROS_02";
        pGVar13 = CText::Get(&TheText,"PROS_02");
        Duration = 2000;
LAB_00730af4:
        CMessages::AddMessage(Label,pGVar13,Duration,1,true);
        goto LAB_00730e84;
      }
      if ((uVar14 >> 1 & 1) == 0) goto LAB_00730e84;
                    /* Begin: lexical_block_2_4 - Disjoint
                       Unresolved local var: bool bInterrupted@[???]
                       Unresolved local var: uint32 iRand@[???]
                       Unresolved local var: bool bPadQuitPressed@[???] */
      if ((uVar14 >> 6 & 1) != 0) {
        *(ushort *)&this->field_0x3c = uVar14 & 0xffbf;
        this->m_iShagTimeLeft = 15000;
        CStats::IncrementStat(0xbe,1.0);
      }
      iVar9 = CPad::GetAccelerate(Pads);
      if (iVar9 == 0) {
        iVar9 = CPad::GetBrake(Pads);
        bVar8 = iVar9 != 0;
      }
      else {
        bVar8 = true;
      }
                    /* Begin: inline int32 GetRandomNumber(void) */
      uVar15 = rand();
      uVar14 = *(ushort *)&this->field_0x3c;
      bVar6 = false;
      if ((pCVar12 == (CWanted *)0x0) || ((uVar14 >> 5 & 1) == 0)) {
LAB_00730a90:
        if (!bVar8) goto LAB_00730b08;
LAB_00730a94:
        this->m_iLastTimeCarMoving = uVar7;
        *(ushort *)&this->field_0x3c = uVar14 & 0xf7fc | 0x801;
        if ((uVar15 < 0x1fffffff) || (this->m_iShagTimeLeft < 3000)) {
                    /* Begin: lexical_block_2_4_2
                       Unresolved local var: GxtChar * pString@[???] */
          *(ushort *)&this->field_0x3c = uVar14 & 0xf7fc | 0x805;
          this->m_iShagTimeLeft = 0;
          Label = "PROS_09";
          pGVar13 = CText::Get(&TheText,"PROS_09");
          Duration = 3000;
          goto LAB_00730af4;
        }
      }
      else {
        if ((int)pCVar12->m_WantedLevel < 1) {
          pCVar12 = FindPlayerWanted(-1);
          bVar6 = true;
          CWanted::SetWantedLevel(pCVar12,1);
          uVar14 = *(ushort *)&this->field_0x3c;
          goto LAB_00730a90;
        }
        bVar6 = false;
        if (bVar8) goto LAB_00730a94;
LAB_00730b08:
        if (!bVar6 && (uVar14 & 0x10) == 0) {
          iVar10 = (uint)(ushort)this->m_iShaggingFreq - iVar24;
          this->m_iShaggingFreq = (int16)iVar10;
          if (iVar10 * 0x10000 < 0x10000) {
                    /* Begin: lexical_block_2_4_4 - Disjoint
                       Unresolved local var: float fRand@[???]
                       Unresolved local var: CVector vVehiclePos@[???]
                       Unresolved local var: float fVehicleMass@[???]
                       Unresolved local var: float fPunterMass@[???]
                       Unresolved local var: float fForceVal@[???]
                       Unresolved local var: CVector vPedPos@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
            iVar10 = rand();
            sVar4 = this->m_iShagTimeLeft;
            fVar26 = (float)iVar10 * -4.656613e-10 * 0.39999998 + -0.5;
            if (sVar4 < 0x2711) {
              if (sVar4 < 0x1389) {
                if (sVar4 < 0x3e9) {
                  this->m_iShaggingFreq = 0x352;
                  fVar26 = fVar26 * 0.5;
                  this_00 = CPad::GetPad(0);
                  CPad::StartShake(this_00,1000,'x',0);
                }
                else {
                  this->m_iShaggingFreq = 0x78;
                }
              }
              else {
                this->m_iShaggingFreq = 0x1c2;
              }
            }
            else {
              this->m_iShaggingFreq = 0x352;
            }
            pCVar18 = this->m_pPunterPed;
            pCVar16 = pCVar18->m_pMyVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar21 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar20 = (pCVar16->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pCVar2 = &(pCVar16->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar20 != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&pCVar20->tx;
            }
            pCVar19 = &(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar21 != (CMatrix *)0x0) {
              pCVar19 = (CSimpleTransform *)&pCVar21->tx;
            }
            local_90.m_translate.super_RwV3d.z = (pCVar19->m_translate).super_RwV3d.z;
            local_90.m_translate.super_RwV3d.x = (pCVar19->m_translate).super_RwV3d.x;
            local_90.m_translate.super_RwV3d.y = (pCVar19->m_translate).super_RwV3d.y;
                    /* Begin: inline float Min(float v1, float v2) */
            fVar31 = (pCVar18->super_CPhysical).m_fMass;
            fVar28 = (float)NEON_fminnm((pCVar16->super_CPhysical).m_fMass / 15.0,0x43160000);
            if (fVar28 <= fVar31) {
              fVar28 = fVar31;
            }
            if ((uVar15 & 1) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar20 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              pCVar19 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
              if (pCVar20 != (CMatrix *)0x0) {
                pCVar19 = (CSimpleTransform *)&pCVar20->tx;
              }
            }
            else {
              pCVar19 = &local_90;
            }
                    /* Begin: inline void ApplyTurnForce(CPhysical * this, float xd, float yd, float
                       zd, float xo, float yo, float zo) */
            vecOffset.super_RwV3d.x =
                 (pCVar19->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
            vecOffset.super_RwV3d.y =
                 (pCVar19->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
            auVar5._4_8_ = 0;
            auVar5._0_4_ = fVar26 * fVar28;
            vecOffset.super_RwV3d.z = 0.0;
            CPhysical::ApplyTurnForce(&pCVar16->super_CPhysical,(CVector)(auVar5 << 0x40),vecOffset)
            ;
            CAEVehicleAudioEntity::AddAudioEvent
                      (&this->m_pPunterPed->m_pMyVehicle->m_VehicleAudioEntity,0x6c,0.0);
            if ((uVar15 >> 0x1c != 0) && ((*(ushort *)&this->field_0x3c >> 9 & 1) != 0)) {
              if ((uVar15 & 0xffff) < 0xff) {
                Phrase = 0x70;
              }
              else {
                Phrase = 0x74;
              }
              CPed::Say(pPed,Phrase,0,0.5,'\0','\0','\0');
            }
          }
          iVar24 = (uint)(ushort)this->m_iShagTimeLeft - iVar24;
          this->m_iShagTimeLeft = (int16)iVar24;
          if (iVar24 * 0x10000 < 0x10000) {
            this->m_iShagTimeLeft = 3000;
            *(ushort *)&this->field_0x3c = *(ushort *)&this->field_0x3c & 0xfff9 | 4;
          }
          if (1000 < uVar7 - this->m_iSecondsCounter) {
                    /* Begin: lexical_block_2_4_5
                       Unresolved local var: CPlayerInfo * pPlayerInfo@[???] */
            this->m_iSecondsCounter = uVar7;
            this_01 = CPlayerPed::GetPlayerInfoForThisPlayerPed((CPlayerPed *)this->m_pPunterPed);
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
            iVar24 = this_01->Score;
            if (CCheat::m_aCheatsActive[0x62] == '\0') {
              if (iVar24 < 2) {
                    /* Begin: lexical_block_2_4_5_1
                       Unresolved local var: GxtChar * pString@[???] */
                this_01->Score = 0;
                this->m_iShagTimeLeft = 0;
                *(ushort *)&this->field_0x3c = *(ushort *)&this->field_0x3c & 0xfff9 | 4;
                CMessages::ClearMessages('\0');
                pGVar13 = CText::Get(&TheText,"PROS_06");
                CMessages::AddMessage("PROS_06",pGVar13,2000,1,true);
                pGVar13 = CText::Get(&TheText,"PROS_09");
                CMessages::AddMessage("PROS_09",pGVar13,3000,1,true);
                bVar3 = this->field_0x3d;
              }
              else {
                this_01->Score = iVar24 + -2;
                CStats::IncrementStat(0x21,2.0);
                pPed->m_MoneyCarried = pPed->m_MoneyCarried + 1;
                bVar3 = this->field_0x3d;
              }
            }
            else {
              this_01->Score = iVar24 + 2;
              bVar3 = this->field_0x3d;
            }
            if ((bVar3 >> 3 & 1) == 0) {
              CPlayerInfo::AddHealth(this_01,2);
            }
          }
          goto LAB_00730e84;
        }
        this->m_iLastTimeCarMoving = uVar7;
        *(ushort *)&this->field_0x3c = uVar14 & 0xf7fc | 0x801;
        if (this->m_iShagTimeLeft < 3000) {
          *(ushort *)&this->field_0x3c = uVar14 & 0xf7fc | 0x805;
          this->m_iShagTimeLeft = 0;
          goto LAB_00730e84;
        }
                    /* Begin: lexical_block_2_4_3
                       Unresolved local var: GxtChar * pString@[???] */
        pGVar13 = CText::Get(&TheText,"PROS_01");
        CMessages::AddMessage("PROS_01",pGVar13,3000,1,true);
      }
      this->m_iShagTimeLeft = 8000;
      goto LAB_00730e84;
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: float fDistSqr@[???]
                       Unresolved local var: CVector vDiff@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar27 = (this->m_InitialVehiclePos).super_RwV3d.y;
    uVar30 = (this->m_InitialVehiclePos).super_RwV3d.z;
    pCVar16 = this->m_pPunterPed->m_pMyVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar20 = (pCVar16->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar16->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar20 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar20->tx;
    }
    uVar35 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    fVar28 = (float)uVar35 - (float)uVar27;
    fVar31 = (float)((ulong)uVar35 >> 0x20) - (float)uVar30;
    fVar26 = (pCVar2->m_translate).super_RwV3d.x - (this->m_InitialVehiclePos).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (fVar28 * fVar28 + fVar26 * fVar26 + fVar31 * fVar31 <= 16.0) goto LAB_00730e84;
  }
  *(ushort *)&this->field_0x3c = *(ushort *)&this->field_0x3c | 4;
LAB_00730e84:
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x730450` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001077, 8)` | Load value from memory address |
| 1 | `0x730450` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x730450` | **CAST** | `(unique, 0x10001077, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 3 | `0x73045c` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0x102, 2)` | Bitwise AND |
| 4 | `0x730460` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 2), (const, 0x100, 2)` | Integer equality comparison (==) |
| 5 | `0x730464` | **CBRANCH** | `` | `(ram, 0x730478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x730468` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 7 | `0x73046c` | **CBRANCH** | `` | `(ram, 0x730484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x730470` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x100, 2)` | Bitwise OR |
| 9 | `0x730474` | **BRANCH** | `` | `(ram, 0x730480, 1)` | Unconditional jump to target address |
| 10 | `0x73047c` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfeff, 2)` | Bitwise AND |
| 11 | `0x730480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000107f, 8), (register, 0x4040, 2)` | Store value to memory address |
| 12 | `0x730480` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x59b00, 2), (unique, 0x24900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x730480` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x730480` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x730480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x730480` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x730480` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x730480` | **CAST** | `(unique, 0x1000107f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 19 | `0x730484` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x730484` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x730484` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x730484` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x730484` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x730484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73048c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x72fc0c, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 26 | `0x73048c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x73048c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x73048c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x73048c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x73048c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x73048c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x730490` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001087, 8)` | Load value from memory address |
| 33 | `0x730490` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x730490` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x730490` | **CAST** | `(unique, 0x10001087, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 36 | `0x730494` | **CBRANCH** | `` | `(ram, 0x7304a8, 1), (unique, 0x1000030b, 1)` | Conditional branch based on boolean condition |
| 37 | `0x730494` | **BOOL_NEGATE** | `(unique, 0x1000030b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 38 | `0x73049c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4040, 4), (const, 0xfefb, 4)` | Bitwise AND |
| 39 | `0x73049c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 40 | `0x7304a0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24900, 4), (const, 0x4, 4)` | Bitwise OR |
| 41 | `0x7304a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000108f, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 42 | `0x7304a4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x59b00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x7304a4` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7304a4` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7304a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7304a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7304a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7304a4` | **CAST** | `(unique, 0x1000108f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 49 | `0x7304a8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7304a8` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7304a8` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7304a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7304a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7304c4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 55 | `0x7304c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 56 | `0x7304cc` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 57 | `0x7304d0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x7304d0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 59 | `0x7304d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x7304d0` | **CBRANCH** | `` | `(ram, 0x730568, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7304d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 62 | `0x7304d8` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7304d8` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x1000040f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7304dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000427, 8)` | Load value from memory address |
| 65 | `0x7304dc` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7304e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x7304e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x7304e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 69 | `0x7304e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7304e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7304e4` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7304e4` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7304e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7304e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7304e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 76 | `0x7304ec` | **CBRANCH** | `` | `(ram, 0x73058c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7304f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3297b0, 8), (unique, 0x10000397, 8)` | Direct function call |
| 78 | `0x7304f8` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7304f8` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7304f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7304f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7304f8` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7304fc` | **CBRANCH** | `` | `(ram, 0x730680, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 84 | `0x730500` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000126d, 8)` | Load value from memory address |
| 85 | `0x730500` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x730500` | **CAST** | `(unique, 0x1000126d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 87 | `0x730504` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x730504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x730508` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x400, 2)` | Bitwise OR |
| 90 | `0x73050c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001275, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 91 | `0x73050c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x73050c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x73050c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x73050c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x73050c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x73050c` | **CAST** | `(unique, 0x10001275, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 97 | `0x730510` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x730510` | **CBRANCH** | `` | `(ram, 0x730530, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x73052c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0xc4, 2), (const, ...` | Direct function call |
| 100 | `0x73052c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x73052c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x73052c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x73052c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x730530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ea6, 8)` | Load value from memory address |
| 105 | `0x730530` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x730530` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x730530` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x730530` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x730530` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x730530` | **PTRSUB** | `(unique, 0x10000e34, 8)` | `(unique, 0x10000447, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x730530` | **PTRSUB** | `(unique, 0x10000ea6, 8)` | `(unique, 0x10000e34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x730540` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x730540` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x730564` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 115 | `0x730564` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 116 | `0x730564` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 117 | `0x730564` | **INT_ZEXT** | `(unique, 0x1000127d, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x730564` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x730564` | **COPY** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1)` | Direct copy/assignment of a value |
| 120 | `0x730564` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x730564` | **COPY** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4)` | Direct copy/assignment of a value |
| 122 | `0x730564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x730564` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 124 | `0x730564` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x730564` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 126 | `0x730564` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000127d, 8)` | Type cast without changing bit representation |
| 127 | `0x730568` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 128 | `0x730568` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x73056c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 130 | `0x73056c` | **CBRANCH** | `` | `(ram, 0x730610, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x73056c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10001097, 2)` | Zero-extend integer to a larger bit-width |
| 132 | `0x73056c` | **CAST** | `(unique, 0x10001097, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 133 | `0x730570` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x40c0, 4)` | Integer subtraction |
| 134 | `0x730574` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x79a00, 4), (const, 0x10000, 4)` | Integer multiplication |
| 135 | `0x73057c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 136 | `0x73057c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x73057c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x73057c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x73057c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x73057c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x73057c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x730580` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4fd00, 4)` | Signed integer less-than (<) |
| 143 | `0x730580` | **CBRANCH** | `` | `(ram, 0x7306c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 144 | `0x730584` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x730584` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x730584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000045f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x73058c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 148 | `0x730590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000477, 8)` | Load value from memory address |
| 149 | `0x730590` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x730594` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x730594` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x730598` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 153 | `0x730598` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x730598` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x730598` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x730598` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x730598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x730598` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x73059c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer inequality comparison (!=) |
| 160 | `0x7305a0` | **CBRANCH** | `` | `(ram, 0x7305bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x7305a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 162 | `0x7305a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000047f, 8)` | Load value from memory address |
| 163 | `0x7305a8` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7305ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x7305ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x7305b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 167 | `0x7305b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7305b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7305b0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7305b0` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7305b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7305b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7305b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bc, 4)` | Integer inequality comparison (!=) |
| 174 | `0x7305b8` | **CBRANCH** | `` | `(ram, 0x73070c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x7305bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x7305bc` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7305bc` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7305bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7305bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7305bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7305c0` | **PTRSUB** | `(unique, 0x10000f03, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7305c0` | **PTRSUB** | `(unique, 0x10000f0b, 8)` | `(unique, 0x10000f03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7305c0` | **PTRSUB** | `(unique, 0x10000f13, 8)` | `(unique, 0x10000f0b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7305c0` | **PTRSUB** | `(unique, 0x10000f1b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7305c0` | **PTRSUB** | `(unique, 0x10000f23, 8)` | `(unique, 0x10000f1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7305c0` | **PTRSUB** | `(unique, 0x10000f2b, 8)` | `(unique, 0x10000f23, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7305c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f13, 8)` | Load value from memory address |
| 188 | `0x7305c0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f2b, 8)` | Load value from memory address |
| 189 | `0x7305c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e4c, 8)` | Load value from memory address |
| 190 | `0x7305c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7305c4` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7305c4` | **PTRSUB** | `(unique, 0x10000e4c, 8)` | `(unique, 0x100004bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7305c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x7305c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7305cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x7305cc` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7305cc` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x100004cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7305cc` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x100004df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7305cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7305d0` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7305d0` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x10000507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7305d0` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x10000517, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7305d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000527, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7305d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7305d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 206 | `0x7305dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x7305dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001047, 8), (unique, 0x1000104f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7305dc` | **COPY** | `(unique, 0x10001047, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 209 | `0x7305dc` | **COPY** | `(unique, 0x1000104f, 8)` | `(unique, 0x10001099, 8)` | Direct copy/assignment of a value |
| 210 | `0x7305dc` | **CAST** | `(unique, 0x10001099, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 211 | `0x7305e0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100010a1, 8)` | Load value from memory address |
| 212 | `0x7305e0` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7305e0` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x10000547, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7305e0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000557, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7305e0` | **CAST** | `(unique, 0x100010a1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 216 | `0x7305e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000eae, 8)` | Load value from memory address |
| 217 | `0x7305e4` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7305e4` | **PTRSUB** | `(unique, 0x10000e54, 8)` | `(unique, 0x1000056f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7305e4` | **PTRSUB** | `(unique, 0x10000eae, 8)` | `(unique, 0x10000e54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7305e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x100010a9, 4)` | Floating-point subtraction |
| 221 | `0x7305e8` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (unique, 0x100010b5, 4)` | Floating-point subtraction |
| 222 | `0x7305e8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x7305e8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000f33, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 224 | `0x7305e8` | **INT_RIGHT** | `(unique, 0x10000f33, 8)` | `(unique, 0x100010ad, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 225 | `0x7305e8` | **CAST** | `(unique, 0x100010a9, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 226 | `0x7305e8` | **CAST** | `(unique, 0x100010ad, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 227 | `0x7305e8` | **CAST** | `(unique, 0x100010b5, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 228 | `0x7305ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 229 | `0x7305f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 230 | `0x7305f0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 231 | `0x7305f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 232 | `0x7305f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 233 | `0x7305fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 234 | `0x730608` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x41800000, 4)` | Floating-point less-than-or-equal |
| 235 | `0x730608` | **CBRANCH** | `` | `(ram, 0x7306b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 236 | `0x730614` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 237 | `0x730614` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x730614` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000577, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x730618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000058f, 8)` | Load value from memory address |
| 240 | `0x730618` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x73061c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x73061c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x730620` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 244 | `0x730620` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x730620` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x730620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x730620` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x730624` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| 249 | `0x730628` | **CBRANCH** | `` | `(ram, 0x730e84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 250 | `0x73062c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 251 | `0x73063c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000597, 8)` | Load value from memory address |
| 252 | `0x73063c` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x730640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x730640` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x730644` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 256 | `0x730644` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x730644` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x730644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x730644` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x730648` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 261 | `0x730648` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 262 | `0x730648` | **CBRANCH** | `` | `(ram, 0x730e84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 263 | `0x73067c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x72febc, 8), (register, 0x4000, 8), (const, 0x2c0, 4), (regist...` | Direct function call |
| 264 | `0x73067c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 265 | `0x73067c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x73067c` | **COPY** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1)` | Direct copy/assignment of a value |
| 267 | `0x73067c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x73067c` | **COPY** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4)` | Direct copy/assignment of a value |
| 269 | `0x73067c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x73067c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 271 | `0x73067c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x73067c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 273 | `0x730688` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32cf80, 8), (unique, 0x1000039f, 8)` | Direct function call |
| 274 | `0x730688` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x730688` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x730688` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x730688` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x730688` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x73068c` | **CBRANCH** | `` | `(ram, 0x730e84, 1), (unique, 0x10000efe, 1)` | Conditional branch based on boolean condition |
| 280 | `0x73068c` | **BOOL_NEGATE** | `(unique, 0x10000efe, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 281 | `0x730690` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x730690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x730694` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 284 | `0x730694` | **CBRANCH** | `` | `(ram, 0x7306b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 285 | `0x7306b0` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0xc3, 2), (const, ...` | Direct function call |
| 286 | `0x7306b0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7306b0` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7306b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7306b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7306b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001285, 8)` | Load value from memory address |
| 291 | `0x7306b4` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7306b4` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7306b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7306b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7306b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7306b4` | **CAST** | `(unique, 0x10001285, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 297 | `0x7306b8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 298 | `0x7306bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000128d, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 299 | `0x7306bc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7306bc` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7306bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7306bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7306bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7306bc` | **CAST** | `(unique, 0x1000128d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 305 | `0x7306c0` | **BRANCH** | `` | `(ram, 0x730e84, 1)` | Unconditional jump to target address |
| 306 | `0x7306dc` | **CALL** | `` | `(ram, 0x31fa90, 8), (const, 0x9, 2), (const, 0x1d4c0, 4), (const, 0xf...` | Direct function call |
| 307 | `0x7306dc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7306dc` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7306dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7306dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7306e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 312 | `0x7306e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7306fc` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0xb, 2), (const, 0...` | Direct function call |
| 314 | `0x7306fc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7306fc` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7306fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7306fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x730704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 319 | `0x730704` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x730704` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x730704` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x730704` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x730704` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x730708` | **BRANCH** | `` | `(ram, 0x730e84, 1)` | Unconditional jump to target address |
| 325 | `0x73070c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 326 | `0x730710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005c7, 8)` | Load value from memory address |
| 327 | `0x730710` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x730714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x730714` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x730718` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 331 | `0x730718` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x730718` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x730718` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x730718` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x730718` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x730718` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x730718` | **COPY** | `(unique, 0x10000fe3, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 338 | `0x73071c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2d5, 4)` | Integer inequality comparison (!=) |
| 339 | `0x730720` | **CBRANCH** | `` | `(ram, 0x730e84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 340 | `0x730738` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba984, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 341 | `0x730740` | **CBRANCH** | `` | `(ram, 0x730770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 342 | `0x730744` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100010b9, 8)` | Load value from memory address |
| 343 | `0x730744` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x730744` | **CAST** | `(unique, 0x100010b9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 345 | `0x73074c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 346 | `0x73074c` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x73074c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x730754` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xf67f, 2)` | Bitwise AND |
| 349 | `0x73075c` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x24900, 2), (const, 0x880, 2)` | Bitwise OR |
| 350 | `0x730760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 351 | `0x730760` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x730760` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x730760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x730760` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x730760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x730764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010c1, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 357 | `0x730764` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x730764` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x730764` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x730764` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x730764` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x730764` | **CAST** | `(unique, 0x100010c1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 363 | `0x730768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1f40, 2)` | Store value to memory address |
| 364 | `0x730768` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x730768` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x730768` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x730768` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x730768` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x730770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 370 | `0x730770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x730780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 372 | `0x730780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x730784` | **PTRSUB** | `(unique, 0x10000f3b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x730784` | **PTRSUB** | `(unique, 0x10000f43, 8)` | `(unique, 0x10000f3b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x730784` | **PTRSUB** | `(unique, 0x10000f4b, 8)` | `(unique, 0x10000f43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x730784` | **PTRSUB** | `(unique, 0x10000f53, 8)` | `(unique, 0x10000f4b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x730784` | **PTRSUB** | `(unique, 0x10000f5b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x730784` | **PTRSUB** | `(unique, 0x10000f63, 8)` | `(unique, 0x10000f5b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x730784` | **PTRSUB** | `(unique, 0x10000f6b, 8)` | `(unique, 0x10000f63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x730784` | **PTRSUB** | `(unique, 0x10000f73, 8)` | `(unique, 0x10000f6b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x730784` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f53, 8)` | Load value from memory address |
| 382 | `0x730784` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f73, 8)` | Load value from memory address |
| 383 | `0x730788` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e74, 8)` | Load value from memory address |
| 384 | `0x730788` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x730788` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x730788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000064f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x730788` | **PTRSUB** | `(unique, 0x10000e74, 8)` | `(unique, 0x1000065f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x73078c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100010c9, 8)` | Load value from memory address |
| 389 | `0x73078c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x73078c` | **CAST** | `(unique, 0x100010c9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 391 | `0x730790` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100010d1, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 392 | `0x730790` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100010d5, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 393 | `0x730790` | **CAST** | `(unique, 0x100010d1, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 394 | `0x730790` | **CAST** | `(unique, 0x100010d5, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 395 | `0x730794` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 396 | `0x730798` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 397 | `0x730798` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 398 | `0x73079c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 399 | `0x73079c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 400 | `0x7307a4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 401 | `0x7307a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f100000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 402 | `0x7307ac` | **CBRANCH** | `` | `(ram, 0x7307b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 403 | `0x7307b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ba, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 404 | `0x7307b0` | **CBRANCH** | `` | `(ram, 0x7307c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 405 | `0x7307b0` | **INT_RIGHT** | `(unique, 0x100002b8, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 406 | `0x7307b0` | **INT_AND** | `(unique, 0x100002ba, 2)` | `(unique, 0x100002b8, 2), (const, 0x1, 2)` | Bitwise AND |
| 407 | `0x7307b8` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xff7f, 2)` | Bitwise AND |
| 408 | `0x7307bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 409 | `0x7307bc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7307bc` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7307bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7307bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7307bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7307c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010d9, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 415 | `0x7307c0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7307c0` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7307c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7307c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7307c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x7307c0` | **CAST** | `(unique, 0x100010d9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 421 | `0x7307c4` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x7307c4` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x7307c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7307c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7307c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 426 | `0x7307c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7307c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7307c8` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7307c8` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7307c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7307c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7307cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 433 | `0x7307cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7307d8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x10000fe3, 4)` | Unsigned integer less-than (<) |
| 435 | `0x7307d8` | **CBRANCH** | `` | `(ram, 0x730954, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 436 | `0x7307dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100010e1, 8)` | Load value from memory address |
| 437 | `0x7307dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x7307dc` | **CAST** | `(unique, 0x100010e1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 439 | `0x7307e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000fe3, 4), (const, 0x3e8, 4)` | Integer addition |
| 440 | `0x7307e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 441 | `0x7307e8` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7307e8` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7307e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7307e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7307e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7307ec` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xffc7, 2)` | Bitwise AND |
| 447 | `0x7307f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010e9, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 448 | `0x7307f0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7307f0` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7307f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7307f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7307f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7307f0` | **CAST** | `(unique, 0x100010e9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 454 | `0x7307f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 455 | `0x7307f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x730808` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 457 | `0x73080c` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x73080c` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0x100006af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x73080c` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0x100006bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x73080c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x730814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 462 | `0x730814` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x730814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x730814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x730814` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x730814` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x730814` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x730814` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x730814` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x730814` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(unique, 0x100006f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x730814` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(unique, 0x10000707, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x730814` | **INT_ADD** | `(unique, 0x100010f9, 8)` | `(unique, 0x100010f1, 8), (register, 0x40a8, 8)` | Integer addition |
| 473 | `0x730814` | **CAST** | `(unique, 0x100010f1, 8)` | `(unique, 0x1000071f, 8)` | Type cast without changing bit representation |
| 474 | `0x730814` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100010f9, 8)` | Type cast without changing bit representation |
| 475 | `0x730818` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 476 | `0x730818` | **CBRANCH** | `` | `(ram, 0x730948, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 477 | `0x73081c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 478 | `0x73081c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x730820` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 480 | `0x730824` | **CBRANCH** | `` | `(ram, 0x730948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 481 | `0x730828` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 482 | `0x730828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x73082c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| 484 | `0x730830` | **CBRANCH** | `` | `(ram, 0x730948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 485 | `0x730834` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 486 | `0x730834` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x730834` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0x1000073f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x730834` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(unique, 0x1000074f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x730834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000075f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x730838` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 491 | `0x730838` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x730838` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(unique, 0x10000777, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x730838` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(unique, 0x10000787, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x730838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000797, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x73083c` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x73083c` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(unique, 0x100007af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x73083c` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(unique, 0x100007bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x73083c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x730840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x730844` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 501 | `0x730848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x73084c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 503 | `0x73084c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001037, 8), (unique, 0x1000103f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x73084c` | **COPY** | `(unique, 0x10001037, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 505 | `0x73084c` | **COPY** | `(unique, 0x1000103f, 8)` | `(unique, 0x10001101, 8)` | Direct copy/assignment of a value |
| 506 | `0x73084c` | **CAST** | `(unique, 0x10001101, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 507 | `0x730850` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 508 | `0x730854` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 509 | `0x730854` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001027, 8), (unique, 0x1000102f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x730854` | **COPY** | `(unique, 0x10001027, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 511 | `0x730854` | **COPY** | `(unique, 0x1000102f, 8)` | `(unique, 0x10001109, 8)` | Direct copy/assignment of a value |
| 512 | `0x730854` | **CAST** | `(unique, 0x10001109, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 513 | `0x730858` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10001111, 8)` | Load value from memory address |
| 514 | `0x730858` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x730858` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(unique, 0x100007f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x730858` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000807, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x730858` | **CAST** | `(unique, 0x10001111, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 518 | `0x73085c` | **PTRSUB** | `(unique, 0x10000f7b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x73085c` | **PTRSUB** | `(unique, 0x10000f83, 8)` | `(unique, 0x10000f7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x73085c` | **PTRSUB** | `(unique, 0x10000f8b, 8)` | `(unique, 0x10000f83, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x73085c` | **PTRSUB** | `(unique, 0x10000f93, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x73085c` | **PTRSUB** | `(unique, 0x10000f9b, 8)` | `(unique, 0x10000f93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x73085c` | **PTRSUB** | `(unique, 0x10000fa3, 8)` | `(unique, 0x10000f9b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x73085c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f8b, 8)` | Load value from memory address |
| 525 | `0x73085c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fa3, 8)` | Load value from memory address |
| 526 | `0x730860` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000eb6, 8)` | Load value from memory address |
| 527 | `0x730860` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x730860` | **PTRSUB** | `(unique, 0x10000e7c, 8)` | `(unique, 0x10000847, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x730860` | **PTRSUB** | `(unique, 0x10000eb6, 8)` | `(unique, 0x10000e7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x730864` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ebe, 8)` | Load value from memory address |
| 531 | `0x730864` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x730864` | **PTRSUB** | `(unique, 0x10000e84, 8)` | `(unique, 0x1000084f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x730864` | **PTRSUB** | `(unique, 0x10000ebe, 8)` | `(unique, 0x10000e84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x730868` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10001121, 4)` | Floating-point subtraction |
| 535 | `0x730868` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x10001125, 4)` | Floating-point subtraction |
| 536 | `0x730868` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 537 | `0x730868` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000fab, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 538 | `0x730868` | **INT_RIGHT** | `(unique, 0x10000fab, 8)` | `(unique, 0x10001119, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 539 | `0x730868` | **CAST** | `(unique, 0x10001119, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 540 | `0x730868` | **CAST** | `(unique, 0x10001121, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 541 | `0x730868` | **CAST** | `(unique, 0x10001125, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 542 | `0x73086c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 543 | `0x73086c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 544 | `0x730870` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 545 | `0x730874` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 546 | `0x730874` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 547 | `0x73087c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 548 | `0x730880` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42610000, 4)` | Floating-point less-than |
| 549 | `0x730884` | **CBRANCH** | `` | `(ram, 0x730894, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 550 | `0x730888` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001129, 8)` | Load value from memory address |
| 551 | `0x730888` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x730888` | **CAST** | `(unique, 0x10001129, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 553 | `0x73088c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Bitwise OR |
| 554 | `0x730890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001131, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 555 | `0x730890` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x730890` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x730890` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x730890` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x730890` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x730890` | **CAST** | `(unique, 0x10001131, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 561 | `0x730894` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point less-than |
| 562 | `0x730894` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x730894` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x730894` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x730894` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x730898` | **CBRANCH** | `` | `(ram, 0x7308a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 567 | `0x73089c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001139, 8)` | Load value from memory address |
| 568 | `0x73089c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x73089c` | **CAST** | `(unique, 0x10001139, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 570 | `0x7308a0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 571 | `0x7308a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001141, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 572 | `0x7308a4` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7308a4` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7308a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7308a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7308a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x7308a4` | **CAST** | `(unique, 0x10001141, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 578 | `0x7308a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 579 | `0x7308a8` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x7308a8` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x7308a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x7308a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x7308a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x7308ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 585 | `0x7308b0` | **CBRANCH** | `` | `(ram, 0x730948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 586 | `0x7308b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 587 | `0x7308b4` | **CBRANCH** | `` | `(ram, 0x730948, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 588 | `0x7308b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001149, 8)` | Load value from memory address |
| 589 | `0x7308b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x7308b8` | **CAST** | `(unique, 0x10001149, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 591 | `0x7308bc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002be, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 592 | `0x7308bc` | **CBRANCH** | `` | `(ram, 0x730948, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 593 | `0x7308bc` | **INT_RIGHT** | `(unique, 0x100002bc, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 594 | `0x7308bc` | **INT_AND** | `(unique, 0x100002be, 2)` | `(unique, 0x100002bc, 2), (const, 0x1, 2)` | Bitwise AND |
| 595 | `0x7308c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 596 | `0x7308c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x7308c8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10001151, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 598 | `0x7308c8` | **CBRANCH** | `` | `(ram, 0x730948, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 599 | `0x7308c8` | **CAST** | `(unique, 0x10001151, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 600 | `0x7308cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 601 | `0x7308cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x7308dc` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 603 | `0x7308dc` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x7308dc` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(unique, 0x10000897, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x7308dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x7308ec` | **INT_AND** | `(register, 0x4058, 8)` | `(unique, 0x10001155, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 607 | `0x7308ec` | **CAST** | `(unique, 0x10001155, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 608 | `0x7308f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000115d, 8)` | Store value to memory address |
| 609 | `0x7308f0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7308f0` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7308f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7308f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7308f0` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x7308f0` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(unique, 0x100008bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x7308f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008cf, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x7308f0` | **CAST** | `(unique, 0x1000115d, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 617 | `0x7308f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 618 | `0x7308f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x7308f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 620 | `0x7308f8` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x7308f8` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(unique, 0x100008ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x7308f8` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x100008ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7308f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000090f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x7308fc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 625 | `0x7308fc` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x7308fc` | **PTRSUB** | `(unique, 0x10000937, 8)` | `(unique, 0x10000927, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x7308fc` | **PTRSUB** | `(unique, 0x10000947, 8)` | `(unique, 0x10000937, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x7308fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000947, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x730900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x730904` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 631 | `0x730908` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x730908` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(unique, 0x10000967, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x730908` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(unique, 0x10000977, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x730908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000987, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x73090c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 636 | `0x73090c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ff7, 8), (unique, 0x10000fff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x73090c` | **COPY** | `(unique, 0x10000ff7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 638 | `0x73090c` | **COPY** | `(unique, 0x10000fff, 8)` | `(unique, 0x10001165, 8)` | Direct copy/assignment of a value |
| 639 | `0x73090c` | **CAST** | `(unique, 0x10001165, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 640 | `0x730910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x730914` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 642 | `0x730918` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 643 | `0x730918` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fe7, 8), (unique, 0x10000fef, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x730918` | **COPY** | `(unique, 0x10000fe7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 645 | `0x730918` | **COPY** | `(unique, 0x10000fef, 8)` | `(unique, 0x1000116d, 8)` | Direct copy/assignment of a value |
| 646 | `0x730918` | **CAST** | `(unique, 0x1000116d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 647 | `0x730920` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10001175, 8), (unique, 0x1000117d, 8),...` | Direct function call |
| 648 | `0x730920` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x730920` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x730920` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x730920` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x730920` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x730920` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x730920` | **PTRSUB** | `(unique, 0x10001175, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 655 | `0x730920` | **PTRSUB** | `(unique, 0x1000117d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 656 | `0x730924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 657 | `0x730924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x730928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 659 | `0x730928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x73092c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 661 | `0x73092c` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x73092c` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(unique, 0x100009b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x73092c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009c7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x730930` | **INT_AND** | `(unique, 0x2b000, 8)` | `(unique, 0x10001185, 8), (const, 0x1, 8)` | Bitwise AND |
| 665 | `0x730930` | **INT_AND** | `(unique, 0x2b200, 8)` | `(unique, 0x1000118d, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 666 | `0x730930` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x2b200, 8), (unique, 0x2b000, 8)` | Bitwise OR |
| 667 | `0x730930` | **CAST** | `(unique, 0x10001185, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 668 | `0x730930` | **CAST** | `(unique, 0x1000118d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 669 | `0x730934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001195, 8)` | Store value to memory address |
| 670 | `0x730934` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x730934` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x730934` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x730934` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x730934` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x730934` | **PTRSUB** | `(unique, 0x100009ef, 8)` | `(unique, 0x100009df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x730934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ef, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x730934` | **CAST** | `(unique, 0x10001195, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 678 | `0x730938` | **CBRANCH** | `` | `(ram, 0x730948, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 679 | `0x73093c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000119d, 8)` | Load value from memory address |
| 680 | `0x73093c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x73093c` | **CAST** | `(unique, 0x1000119d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 682 | `0x730940` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Bitwise OR |
| 683 | `0x730944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011a5, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 684 | `0x730944` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x730944` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x730944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x730944` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x730944` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x730944` | **CAST** | `(unique, 0x100011a5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 690 | `0x730948` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 691 | `0x730948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x730948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x730948` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x730948` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x730948` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x730948` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x73094c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 698 | `0x730950` | **CBRANCH** | `` | `(ram, 0x730814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 699 | `0x730954` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100011ad, 8)` | Load value from memory address |
| 700 | `0x730954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x730954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x730954` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x730954` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x730954` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x730954` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x730954` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x730954` | **CAST** | `(unique, 0x100011ad, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 708 | `0x730958` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 709 | `0x730958` | **CBRANCH** | `` | `(ram, 0x7309a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 710 | `0x730958` | **INT_AND** | `(unique, 0x100002c0, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 711 | `0x73095c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 712 | `0x73095c` | **CBRANCH** | `` | `(ram, 0x730e84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 713 | `0x73095c` | **INT_RIGHT** | `(unique, 0x100002c2, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 714 | `0x73095c` | **INT_AND** | `(unique, 0x100002c4, 2)` | `(unique, 0x100002c2, 2), (const, 0x1, 2)` | Bitwise AND |
| 715 | `0x730960` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000245, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 716 | `0x730960` | **CBRANCH** | `` | `(ram, 0x730984, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 717 | `0x730960` | **INT_RIGHT** | `(unique, 0x10000243, 2)` | `(unique, 0x4a500, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 718 | `0x730960` | **INT_AND** | `(unique, 0x10000245, 2)` | `(unique, 0x10000243, 2), (const, 0x1, 2)` | Bitwise AND |
| 719 | `0x73096c` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xffbf, 2)` | Bitwise AND |
| 720 | `0x730978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011cd, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 721 | `0x730978` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x730978` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x730978` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x730978` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x730978` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x730978` | **CAST** | `(unique, 0x100011cd, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 727 | `0x73097c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3a98, 2)` | Store value to memory address |
| 728 | `0x73097c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x73097c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x73097c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x73097c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x73097c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x730980` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xbe, 2), (const, 0x3f800000, 4)` | Direct function call |
| 734 | `0x730980` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x730980` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x730980` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x730980` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x730980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x730980` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x730984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x730984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x730984` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x730984` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x730984` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x730984` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x73098c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (unique, 0x100003a7, 8)` | Direct function call |
| 747 | `0x73098c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x73098c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x73098c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x73098c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x73098c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x73098c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x73098c` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x730994` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 755 | `0x730994` | **CBRANCH** | `` | `(ram, 0x7309f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 756 | `0x730998` | **COPY** | `(unique, 0x10000336, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 757 | `0x73099c` | **BRANCH** | `` | `(ram, 0x730a04, 1)` | Unconditional jump to target address |
| 758 | `0x7309a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f100000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 759 | `0x7309a4` | **CBRANCH** | `` | `(ram, 0x730e84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 760 | `0x7309a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 761 | `0x7309a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x7309ac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000fe3, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 763 | `0x7309b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0xfa1, 4)` | Unsigned integer less-than (<) |
| 764 | `0x7309b4` | **CBRANCH** | `` | `(ram, 0x730e84, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 765 | `0x7309b8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000250, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 766 | `0x7309b8` | **CBRANCH** | `` | `(ram, 0x730a34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 767 | `0x7309b8` | **INT_RIGHT** | `(unique, 0x1000024e, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 768 | `0x7309b8` | **INT_AND** | `(unique, 0x10000250, 2)` | `(unique, 0x1000024e, 2), (const, 0x1, 2)` | Bitwise AND |
| 769 | `0x7309bc` | **INT_AND** | `(unique, 0x100002e0, 2)` | `(unique, 0x4a500, 2), (const, 0xfffc, 2)` | Bitwise AND |
| 770 | `0x7309c0` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100002e0, 2), (const, 0x2, 2)` | Bitwise OR |
| 771 | `0x7309c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011c5, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 772 | `0x7309c4` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7309c4` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7309c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7309c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7309c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x7309c4` | **CAST** | `(unique, 0x100011c5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 778 | `0x7309c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000fe3, 4)` | Store value to memory address |
| 779 | `0x7309c8` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7309c8` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7309c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7309c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7309c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x7309d8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x860958, 8)` | Direct copy/assignment of a value |
| 785 | `0x7309e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003b7, 8), (unique, 0x1000036f, 8)` | Direct function call |
| 786 | `0x7309e0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7309e0` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7309e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7309e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7309e0` | **COPY** | `(unique, 0x1000036f, 8)` | `(const, 0x860958, 8)` | Direct copy/assignment of a value |
| 791 | `0x7309e0` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x7309e8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x7d0, 4)` | Direct copy/assignment of a value |
| 793 | `0x7309ec` | **BRANCH** | `` | `(ram, 0x730af4, 1)` | Unconditional jump to target address |
| 794 | `0x7309f8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (unique, 0x100003af, 8)` | Direct function call |
| 795 | `0x7309f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7309f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7309f8` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7309f8` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7309f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7309f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7309f8` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x7309fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 803 | `0x730a04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 804 | `0x730a04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x730a04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x730a04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x730a04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x730a04` | **MULTIEQUAL** | `(unique, 0x10000334, 1)` | `(unique, 0x10000336, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x730a04` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x730a04` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x730a04` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x730a04` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x730a04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x730a04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x730a04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x730a04` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x730a08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100011d5, 8)` | Load value from memory address |
| 818 | `0x730a08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x730a08` | **CAST** | `(unique, 0x100011d5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 820 | `0x730a10` | **COPY** | `(unique, 0x1000033c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 821 | `0x730a14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 822 | `0x730a14` | **CBRANCH** | `` | `(ram, 0x730a90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 823 | `0x730a18` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 824 | `0x730a18` | **CBRANCH** | `` | `(ram, 0x730a90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 825 | `0x730a18` | **INT_RIGHT** | `(unique, 0x100002c6, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 826 | `0x730a18` | **INT_AND** | `(unique, 0x100002c8, 2)` | `(unique, 0x100002c6, 2), (const, 0x1, 2)` | Bitwise AND |
| 827 | `0x730a1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 828 | `0x730a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x730a24` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100011dd, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 830 | `0x730a24` | **CBRANCH** | `` | `(ram, 0x730a78, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 831 | `0x730a24` | **CAST** | `(unique, 0x100011dd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 832 | `0x730a28` | **COPY** | `(unique, 0x1000033d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 833 | `0x730a2c` | **CBRANCH** | `` | `(ram, 0x730a94, 1), (unique, 0x10000334, 1)` | Conditional branch based on boolean condition |
| 834 | `0x730a34` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000025a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 835 | `0x730a34` | **CBRANCH** | `` | `(ram, 0x730e84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 836 | `0x730a34` | **INT_RIGHT** | `(unique, 0x10000258, 2)` | `(unique, 0x4a500, 2), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 837 | `0x730a34` | **INT_AND** | `(unique, 0x1000025a, 2)` | `(unique, 0x10000258, 2), (const, 0x1, 2)` | Bitwise AND |
| 838 | `0x730a4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003bf, 8), (unique, 0x10000377, 8)` | Direct function call |
| 839 | `0x730a4c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x730a4c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x730a4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x730a4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x730a4c` | **COPY** | `(unique, 0x10000377, 8)` | `(const, 0x860960, 8)` | Direct copy/assignment of a value |
| 844 | `0x730a4c` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x730a64` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x1000037f, 8), (register, 0x4000, 8), (...` | Direct function call |
| 846 | `0x730a64` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x730a64` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x730a64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x730a64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x730a64` | **COPY** | `(unique, 0x1000037f, 8)` | `(const, 0x860960, 8)` | Direct copy/assignment of a value |
| 851 | `0x730a68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100011b5, 8)` | Load value from memory address |
| 852 | `0x730a68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x730a68` | **CAST** | `(unique, 0x100011b5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 854 | `0x730a6c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1000, 2)` | Bitwise OR |
| 855 | `0x730a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011bd, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 856 | `0x730a70` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x730a70` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x730a70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x730a70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x730a70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x730a70` | **CAST** | `(unique, 0x100011bd, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 862 | `0x730a74` | **BRANCH** | `` | `(ram, 0x730e84, 1)` | Unconditional jump to target address |
| 863 | `0x730a7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 864 | `0x730a7c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x730a7c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x730a7c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x730a7c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x730a7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x730a7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x730a84` | **COPY** | `(unique, 0x1000033b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 871 | `0x730a88` | **CALL** | `` | `(ram, 0x321fb0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 872 | `0x730a88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x730a88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x730a88` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x730a88` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x730a88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x730a88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x730a8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100011e1, 8)` | Load value from memory address |
| 879 | `0x730a8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x730a8c` | **CAST** | `(unique, 0x100011e1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 881 | `0x730a90` | **CBRANCH** | `` | `(ram, 0x730b08, 1), (unique, 0x10000335, 1)` | Conditional branch based on boolean condition |
| 882 | `0x730a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x730a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x730a90` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x730a90` | **BOOL_NEGATE** | `(unique, 0x10000335, 1)` | `(unique, 0x10000334, 1)` | Boolean NOT (logical negation) |
| 886 | `0x730a90` | **MULTIEQUAL** | `(unique, 0x1000033a, 1)` | `(unique, 0x1000033c, 1), (unique, 0x1000033c, 1), (unique, 0x1000033b...` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x730a90` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x730a90` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x730a90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x730a90` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x730a94` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x730a94` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x730a94` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x730a94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x730a94` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x730aa0` | **INT_AND** | `(unique, 0x24900, 2)` | `(register, 0x4040, 2), (const, 0xf7fc, 2)` | Bitwise AND |
| 897 | `0x730aa4` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x24900, 2), (const, 0x801, 2)` | Bitwise OR |
| 898 | `0x730aa8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (const, 0x1fffffff, 4)` | Unsigned integer less-than (<) |
| 899 | `0x730aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000fe3, 4)` | Store value to memory address |
| 900 | `0x730aac` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x730aac` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x730aac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x730aac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x730aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x730ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011e9, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 906 | `0x730ab0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x730ab0` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x730ab0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x730ab0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x730ab0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x730ab0` | **CAST** | `(unique, 0x100011e9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 912 | `0x730ab4` | **CBRANCH** | `` | `(ram, 0x730ac4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 913 | `0x730ab8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 914 | `0x730ab8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x730ac0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0xbb8, 2)` | Signed integer less-than (<) |
| 916 | `0x730ac0` | **CBRANCH** | `` | `(ram, 0x730bd8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 917 | `0x730ac8` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x24900, 2), (const, 0x805, 2)` | Bitwise OR |
| 918 | `0x730acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011f1, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 919 | `0x730acc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x730acc` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x730acc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x730acc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x730acc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x730acc` | **CAST** | `(unique, 0x100011f1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 925 | `0x730ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 926 | `0x730ad0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x730ad0` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x730ad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x730ad0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x730ad0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x730ae0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x860950, 8)` | Direct copy/assignment of a value |
| 932 | `0x730ae8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003c7, 8), (unique, 0x10000357, 8)` | Direct function call |
| 933 | `0x730ae8` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x730ae8` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x730ae8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x730ae8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x730ae8` | **COPY** | `(unique, 0x10000357, 8)` | `(const, 0x860950, 8)` | Direct copy/assignment of a value |
| 938 | `0x730ae8` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x730af0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xbb8, 4)` | Direct copy/assignment of a value |
| 940 | `0x730af4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x730af4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x730af4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x730af4` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x730af4` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x730af4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x730af4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x730b00` | **CALL** | `` | `(ram, 0x328460, 8), (register, 0x4098, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 948 | `0x730b00` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x730b00` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x730b00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x730b00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x730b04` | **BRANCH** | `` | `(ram, 0x730e84, 1)` | Unconditional jump to target address |
| 953 | `0x730b08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x730b08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x730b08` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x730b08` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4040, 2), (const, 0x10, 2)` | Bitwise AND |
| 957 | `0x730b08` | **MULTIEQUAL** | `(unique, 0x10000338, 1)` | `(unique, 0x1000033a, 1), (unique, 0x1000033d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x730b08` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x730b08` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x730b08` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x730b08` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x730b10` | **BOOL_AND** | `(unique, 0x30c00, 1)` | `(unique, 0x10000339, 1), (unique, 0x100002fd, 1)` | Boolean AND |
| 963 | `0x730b10` | **CBRANCH** | `` | `(ram, 0x730b4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 964 | `0x730b10` | **INT_EQUAL** | `(unique, 0x100002fd, 1)` | `(unique, 0x24300, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 965 | `0x730b10` | **BOOL_NEGATE** | `(unique, 0x10000339, 1)` | `(unique, 0x10000338, 1)` | Boolean NOT (logical negation) |
| 966 | `0x730b18` | **INT_AND** | `(unique, 0x24900, 2)` | `(register, 0x4040, 2), (const, 0xf7fc, 2)` | Bitwise AND |
| 967 | `0x730b20` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x24900, 2), (const, 0x801, 2)` | Bitwise OR |
| 968 | `0x730b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000fe3, 4)` | Store value to memory address |
| 969 | `0x730b24` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x730b24` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x730b24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x730b24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x730b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x730b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000125d, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 975 | `0x730b28` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x730b28` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x730b28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x730b28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x730b28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x730b28` | **CAST** | `(unique, 0x1000125d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 981 | `0x730b2c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 982 | `0x730b2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x730b34` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0xbb8, 2)` | Signed integer less-than (<) |
| 984 | `0x730b34` | **CBRANCH** | `` | `(ram, 0x730ba8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 985 | `0x730b3c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x24900, 2), (const, 0x805, 2)` | Bitwise OR |
| 986 | `0x730b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001265, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 987 | `0x730b40` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x730b40` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x730b40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x730b40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x730b40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x730b40` | **CAST** | `(unique, 0x10001265, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 993 | `0x730b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 994 | `0x730b44` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x730b44` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x730b44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x730b44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x730b44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x730b48` | **BRANCH** | `` | `(ram, 0x730e84, 1)` | Unconditional jump to target address |
| 1000 | `0x730b4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1001 | `0x730b4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x730b50` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x40c0, 4)` | Integer subtraction |
| 1003 | `0x730b50` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100011f9, 2)` | Zero-extend integer to a larger bit-width |
| 1004 | `0x730b50` | **CAST** | `(unique, 0x100011f9, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 1005 | `0x730b54` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x79a00, 4), (const, 0x10000, 4)` | Integer multiplication |
| 1006 | `0x730b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1007 | `0x730b5c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1008 | `0x730b5c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x730b5c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x730b5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x730b5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x730b5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x730b60` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4fd00, 4), (const, 0x10000, 4)` | Signed integer less-than (<) |
| 1014 | `0x730b60` | **CBRANCH** | `` | `(ram, 0x730be4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1015 | `0x730b64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1016 | `0x730b64` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x730b64` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x730b64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x730b64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x730b78` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1021 | `0x730b78` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x730b80` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1023 | `0x730b8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xb0000000, 4)` | Floating-point multiplication |
| 1024 | `0x730b94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccc, 4)` | Floating-point multiplication |
| 1025 | `0x730b94` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 1026 | `0x730b98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bf00, 2), (const, 0x2711, 2)` | Signed integer less-than (<) |
| 1027 | `0x730b98` | **CBRANCH** | `` | `(ram, 0x730bec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1028 | `0x730ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x352, 2)` | Store value to memory address |
| 1029 | `0x730ba0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x730ba0` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x730ba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x730ba0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x730ba0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x730ba4` | **BRANCH** | `` | `(ram, 0x730c40, 1)` | Unconditional jump to target address |
| 1035 | `0x730bbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003cf, 8), (unique, 0x10000387, 8)` | Direct function call |
| 1036 | `0x730bbc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x730bbc` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x730bbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x730bbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x730bbc` | **COPY** | `(unique, 0x10000387, 8)` | `(const, 0x860960, 8)` | Direct copy/assignment of a value |
| 1041 | `0x730bbc` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x730bd4` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x1000038f, 8), (register, 0x4000, 8), (...` | Direct function call |
| 1043 | `0x730bd4` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x730bd4` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x730bd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x730bd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x730bd4` | **COPY** | `(unique, 0x1000038f, 8)` | `(const, 0x860960, 8)` | Direct copy/assignment of a value |
| 1048 | `0x730bd8` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x730bd8` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x730bd8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x730bd8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x730bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1f40, 2)` | Store value to memory address |
| 1053 | `0x730bdc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x730bdc` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x730bdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x730bdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x730bdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x730be0` | **BRANCH** | `` | `(ram, 0x730e84, 1)` | Unconditional jump to target address |
| 1059 | `0x730bf4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bf00, 2), (const, 0x1389, 2)` | Signed integer less-than (<) |
| 1060 | `0x730bf4` | **CBRANCH** | `` | `(ram, 0x730c04, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1061 | `0x730bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1c2, 2)` | Store value to memory address |
| 1062 | `0x730bfc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x730bfc` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x730bfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x730bfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x730bfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x730c00` | **BRANCH** | `` | `(ram, 0x730c40, 1)` | Unconditional jump to target address |
| 1068 | `0x730c08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bf00, 2), (const, 0x3e9, 2)` | Signed integer less-than (<) |
| 1069 | `0x730c08` | **CBRANCH** | `` | `(ram, 0x730c18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1070 | `0x730c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x78, 2)` | Store value to memory address |
| 1071 | `0x730c10` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x730c10` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x730c10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x730c10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x730c10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x730c14` | **BRANCH** | `` | `(ram, 0x730c40, 1)` | Unconditional jump to target address |
| 1077 | `0x730c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x352, 2)` | Store value to memory address |
| 1078 | `0x730c24` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x730c24` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x730c24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x730c24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x730c24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x730c28` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1084 | `0x730c2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1085 | `0x730c2c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x730c2c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x730c2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x730c2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x730c3c` | **CALL** | `` | `(ram, 0x31e6b0, 8), (register, 0x4000, 8), (const, 0x3e8, 2), (const,...` | Direct function call |
| 1090 | `0x730c3c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x730c3c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x730c3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x730c3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x730c40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1095 | `0x730c40` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x730c40` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x730c40` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x730c40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x730c40` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x730c40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x730c48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1102 | `0x730c48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x730c4c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1104 | `0x730c4c` | **PTRSUB** | `(unique, 0x10000b0f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x730c4c` | **PTRSUB** | `(unique, 0x10000b1f, 8)` | `(unique, 0x10000b0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x730c4c` | **PTRSUB** | `(unique, 0x10000b2f, 8)` | `(unique, 0x10000b1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x730c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b2f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x730c50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1109 | `0x730c50` | **PTRSUB** | `(unique, 0x10000b47, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x730c50` | **PTRSUB** | `(unique, 0x10000b57, 8)` | `(unique, 0x10000b47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x730c50` | **PTRSUB** | `(unique, 0x10000b67, 8)` | `(unique, 0x10000b57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x730c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b67, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x730c54` | **PTRSUB** | `(unique, 0x10000b7f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x730c54` | **PTRSUB** | `(unique, 0x10000b8f, 8)` | `(unique, 0x10000b7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x730c54` | **PTRSUB** | `(unique, 0x10000b9f, 8)` | `(unique, 0x10000b8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x730c54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b9f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x730c58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1118 | `0x730c5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x730c60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1120 | `0x730c60` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001017, 8), (unique, 0x1000101f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x730c60` | **COPY** | `(unique, 0x10001017, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1122 | `0x730c60` | **COPY** | `(unique, 0x1000101f, 8)` | `(unique, 0x100011fb, 8)` | Direct copy/assignment of a value |
| 1123 | `0x730c60` | **CAST** | `(unique, 0x100011fb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1124 | `0x730c64` | **PTRSUB** | `(unique, 0x10000bbf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x730c64` | **PTRSUB** | `(unique, 0x10000bcf, 8)` | `(unique, 0x10000bbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x730c64` | **PTRSUB** | `(unique, 0x10000bdf, 8)` | `(unique, 0x10000bcf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x730c64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000bdf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x730c68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1129 | `0x730c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x730c70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1131 | `0x730c70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001007, 8), (unique, 0x1000100f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x730c70` | **COPY** | `(unique, 0x10001007, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1133 | `0x730c70` | **COPY** | `(unique, 0x1000100f, 8)` | `(unique, 0x10001203, 8)` | Direct copy/assignment of a value |
| 1134 | `0x730c70` | **CAST** | `(unique, 0x10001203, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1135 | `0x730c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1136 | `0x730c74` | **PTRSUB** | `(unique, 0x10000bff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x730c74` | **PTRSUB** | `(unique, 0x10000c0f, 8)` | `(unique, 0x10000bff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x730c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c0f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x730c78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ec6, 8)` | Load value from memory address |
| 1140 | `0x730c78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1141 | `0x730c78` | **PTRSUB** | `(unique, 0x10000c27, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x730c78` | **PTRSUB** | `(unique, 0x10000c2f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x730c78` | **PTRSUB** | `(unique, 0x10000c3f, 8)` | `(unique, 0x10000c2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x730c78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c3f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x730c78` | **PTRSUB** | `(unique, 0x10000e8c, 8)` | `(unique, 0x10000c27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x730c78` | **PTRSUB** | `(unique, 0x10000ec6, 8)` | `(unique, 0x10000e8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x730c7c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1148 | `0x730c80` | **PTRSUB** | `(unique, 0x10000fb3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x730c80` | **PTRSUB** | `(unique, 0x10000fbb, 8)` | `(unique, 0x10000fb3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x730c80` | **PTRSUB** | `(unique, 0x10000fc3, 8)` | `(unique, 0x10000fbb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x730c80` | **PTRSUB** | `(unique, 0x10000fcb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x730c80` | **PTRSUB** | `(unique, 0x10000fd3, 8)` | `(unique, 0x10000fcb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x730c80` | **PTRSUB** | `(unique, 0x10000fdb, 8)` | `(unique, 0x10000fd3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x730c84` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1155 | `0x730c84` | **LOAD** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fc3, 8)` | Load value from memory address |
| 1156 | `0x730c84` | **LOAD** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fdb, 8)` | Load value from memory address |
| 1157 | `0x730c88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1158 | `0x730c88` | **PTRSUB** | `(unique, 0x10000c5f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x730c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c5f, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x730c94` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1161 | `0x730c94` | **PTRSUB** | `(unique, 0x10000c77, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x730c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c77, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x730c98` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41700000, 4)` | Floating-point division |
| 1164 | `0x730c9c` | **CALLOTHER** | `(unique, 0x1000120b, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x43160000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1165 | `0x730c9c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000120b, 4)` | Type cast without changing bit representation |
| 1166 | `0x730ca0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 1167 | `0x730ca0` | **CBRANCH** | `` | `(ram, 0x730ca4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1168 | `0x730ca0` | **COPY** | `(unique, 0x1000106f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1169 | `0x730ca0` | **COPY** | `(unique, 0x10001073, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1170 | `0x730ca4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1171 | `0x730ca4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000106f, 4), (unique, 0x10001073, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x730ca8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ca, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1173 | `0x730ca8` | **CBRANCH** | `` | `(ram, 0x730cc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1174 | `0x730ca8` | **INT_AND** | `(unique, 0x100002ca, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1175 | `0x730cac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1176 | `0x730cac` | **PTRSUB** | `(unique, 0x10000c8f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x730cac` | **PTRSUB** | `(unique, 0x10000c9f, 8)` | `(unique, 0x10000c8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x730cac` | **PTRSUB** | `(unique, 0x10000caf, 8)` | `(unique, 0x10000c9f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x730cac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000caf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x730cb0` | **PTRSUB** | `(unique, 0x10000cc7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x730cb0` | **PTRSUB** | `(unique, 0x10000cd7, 8)` | `(unique, 0x10000cc7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x730cb0` | **PTRSUB** | `(unique, 0x10000ce7, 8)` | `(unique, 0x10000cd7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x730cb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ce7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x730cb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x730cb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1186 | `0x730cbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1187 | `0x730cbc` | **COPY** | `(unique, 0x1000105f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1188 | `0x730cbc` | **COPY** | `(unique, 0x10001067, 8)` | `(unique, 0x1000120f, 8)` | Direct copy/assignment of a value |
| 1189 | `0x730cbc` | **CAST** | `(unique, 0x1000120f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1190 | `0x730cc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x730cc4` | **COPY** | `(unique, 0x10001057, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1192 | `0x730cc8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ece, 8)` | Load value from memory address |
| 1193 | `0x730cc8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1194 | `0x730cc8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001057, 8), (unique, 0x1000105f, 8), (unique, 0x10001067...` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x730cc8` | **PTRSUB** | `(unique, 0x10000d0f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x730cc8` | **PTRSUB** | `(unique, 0x10000d17, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x730cc8` | **PTRSUB** | `(unique, 0x10000d27, 8)` | `(unique, 0x10000d17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x730cc8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d27, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x730cc8` | **PTRSUB** | `(unique, 0x10000e9c, 8)` | `(unique, 0x10000d0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x730cc8` | **PTRSUB** | `(unique, 0x10000ece, 8)` | `(unique, 0x10000e9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x730cd0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1202 | `0x730cd4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1203 | `0x730ce0` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10001217, 8), (unique, 0x1000121f, 12)...` | Direct function call |
| 1204 | `0x730ce0` | **INT_LEFT** | `(VARIABLE, 0x10, 12)` | `(unique, 0x100002fe, 12), (const, 0x40, 4)` | Left bit shift |
| 1205 | `0x730ce0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1206 | `0x730ce0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 1207 | `0x730ce0` | **PIECE** | `(unique, 0x100002fe, 12)` | `(unique, 0x10000302, 8), (unique, 0x100002fe, 4)` | Concatenate two values into a larger one |
| 1208 | `0x730ce0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x730ce0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x730ce0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x730ce0` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x730ce0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x730ce0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x730ce0` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1215 | `0x730ce0` | **COPY** | `(unique, 0x10000302, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1216 | `0x730ce0` | **COPY** | `(unique, 0x100002fe, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1217 | `0x730ce0` | **PTRSUB** | `(unique, 0x10001217, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1218 | `0x730ce0` | **CAST** | `(unique, 0x1000121f, 12)` | `(VARIABLE, 0x10, 12)` | Type cast without changing bit representation |
| 1219 | `0x730ce4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1220 | `0x730ce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x730cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1222 | `0x730cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x730cf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x730cf8` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x6c, 4), (const, 0...` | Direct function call |
| 1225 | `0x730cf8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x730cf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x730cf8` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x730cf8` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x730cf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x730cf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x730cfc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4000, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| 1232 | `0x730d00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1233 | `0x730d00` | **CBRANCH** | `` | `(ram, 0x730d40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1234 | `0x730d04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000122b, 8)` | Load value from memory address |
| 1235 | `0x730d04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x730d04` | **CAST** | `(unique, 0x1000122b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1237 | `0x730d08` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002d0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1238 | `0x730d08` | **CBRANCH** | `` | `(ram, 0x730d40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1239 | `0x730d08` | **INT_RIGHT** | `(unique, 0x100002ce, 2)` | `(unique, 0x4a500, 2), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 1240 | `0x730d08` | **INT_AND** | `(unique, 0x100002d0, 2)` | `(unique, 0x100002ce, 2), (const, 0x1, 2)` | Bitwise AND |
| 1241 | `0x730d0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1242 | `0x730d18` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0xff, 4)` | Unsigned integer less-than (<) |
| 1243 | `0x730d18` | **CBRANCH** | `` | `(ram, 0x730d24, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1244 | `0x730d1c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x70, 2)` | Direct copy/assignment of a value |
| 1245 | `0x730d20` | **BRANCH** | `` | `(ram, 0x730d28, 1)` | Unconditional jump to target address |
| 1246 | `0x730d24` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x74, 2)` | Direct copy/assignment of a value |
| 1247 | `0x730d28` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x730d3c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 1249 | `0x730d3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x730d3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x730d3c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x730d3c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x730d3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x730d3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x730d40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1256 | `0x730d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x730d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x730d40` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x730d40` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x730d40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x730d40` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x730d40` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x730d44` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x40c0, 4)` | Integer subtraction |
| 1264 | `0x730d44` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10001233, 2)` | Zero-extend integer to a larger bit-width |
| 1265 | `0x730d44` | **CAST** | `(unique, 0x10001233, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 1266 | `0x730d48` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x79a00, 4), (const, 0x10000, 4)` | Integer multiplication |
| 1267 | `0x730d50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1268 | `0x730d50` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1269 | `0x730d50` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x730d50` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x730d50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x730d50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x730d54` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4fd00, 4), (const, 0x10000, 4)` | Signed integer less-than (<) |
| 1274 | `0x730d54` | **CBRANCH** | `` | `(ram, 0x730d74, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1275 | `0x730d58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001235, 8)` | Load value from memory address |
| 1276 | `0x730d58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x730d58` | **CAST** | `(unique, 0x10001235, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1278 | `0x730d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xbb8, 2)` | Store value to memory address |
| 1279 | `0x730d60` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x730d60` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x730d60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x730d60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x730d60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x730d68` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff9, 2)` | Bitwise AND |
| 1285 | `0x730d6c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24900, 2), (const, 0x4, 2)` | Bitwise OR |
| 1286 | `0x730d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000123d, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 1287 | `0x730d70` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x730d70` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x730d70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x730d70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x730d70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x730d70` | **CAST** | `(unique, 0x1000123d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1293 | `0x730d74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1294 | `0x730d74` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x730d74` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x730d74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x730d74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x730d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x730d78` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000fe3, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 1300 | `0x730d7c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3e8, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 1301 | `0x730d80` | **CBRANCH** | `` | `(ram, 0x730e84, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1302 | `0x730d84` | **LOAD** | `(unique, 0x10001245, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1303 | `0x730d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x730d84` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001245, 8)` | Type cast without changing bit representation |
| 1305 | `0x730d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000fe3, 4)` | Store value to memory address |
| 1306 | `0x730d88` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x730d88` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x730d88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x730d88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x730d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x730d8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e830, 8), (register, 0x4000, 8)` | Direct function call |
| 1312 | `0x730d8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x730d8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x730d8c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x730d8c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x730d8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x730d8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x730da0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1319 | `0x730da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x730da4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76942, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1321 | `0x730da4` | **CBRANCH** | `` | `(ram, 0x730dbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1322 | `0x730da8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 1323 | `0x730dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1324 | `0x730dac` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x730dac` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x730dac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x730dac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x730dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x730db0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1330 | `0x730db0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x730dbc` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 1332 | `0x730dc0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1333 | `0x730dc0` | **CBRANCH** | `` | `(ram, 0x730dec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1334 | `0x730dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 1335 | `0x730dcc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x730dcc` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x730dcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x730dcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x730dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x730dd0` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x21, 2), (const, 0x40000000, 4)` | Direct function call |
| 1341 | `0x730dd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x730dd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x730dd0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x730dd0` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x730dd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x730dd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x730dd4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1348 | `0x730dd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x932, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x730dd8` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 1350 | `0x730ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 1351 | `0x730ddc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x730ddc` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x730ddc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x730ddc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x730ddc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x932, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x730de0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1357 | `0x730de0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x730de4` | **INT_EQUAL** | `(unique, 0x10000ed6, 1)` | `(unique, 0x10000ef0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1359 | `0x730de4` | **CBRANCH** | `` | `(ram, 0x730e78, 1), (unique, 0x10000ed6, 1)` | Conditional branch based on boolean condition |
| 1360 | `0x730de4` | **INT_RIGHT** | `(unique, 0x10000ef1, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1361 | `0x730de4` | **INT_AND** | `(unique, 0x10000ef0, 1)` | `(unique, 0x10000ef1, 1), (const, 0x1, 1)` | Bitwise AND |
| 1362 | `0x730de4` | **MULTIEQUAL** | `(unique, 0x10000ed7, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x730de4` | **MULTIEQUAL** | `(unique, 0x10000edf, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x730de4` | **MULTIEQUAL** | `(unique, 0x10000ee3, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x730de4` | **MULTIEQUAL** | `(unique, 0x10000ee4, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x730de4` | **MULTIEQUAL** | `(unique, 0x10000ee8, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x730de4` | **MULTIEQUAL** | `(unique, 0x10000eec, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x730de4` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x730dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1370 | `0x730dec` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x730dec` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x730dec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x730dec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x730dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x730df0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000124d, 8)` | Load value from memory address |
| 1376 | `0x730df0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x730df0` | **CAST** | `(unique, 0x1000124d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1378 | `0x730dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 1379 | `0x730dfc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x730dfc` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x730dfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x730dfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x730dfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x730e00` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff9, 2)` | Bitwise AND |
| 1385 | `0x730e04` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24900, 2), (const, 0x4, 2)` | Bitwise OR |
| 1386 | `0x730e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001255, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 1387 | `0x730e08` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x730e08` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x730e08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x730e08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x730e08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x730e08` | **CAST** | `(unique, 0x10001255, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1393 | `0x730e0c` | **CALL** | `` | `(ram, 0x319340, 8), (const, 0x0, 1)` | Direct function call |
| 1394 | `0x730e0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x730e0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x730e0c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x730e0c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x730e0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x730e0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x730e28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003d7, 8), (unique, 0x10000347, 8)` | Direct function call |
| 1401 | `0x730e28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x730e28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x730e28` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x730e28` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x730e28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x730e28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x730e28` | **COPY** | `(unique, 0x10000347, 8)` | `(const, 0x860948, 8)` | Direct copy/assignment of a value |
| 1408 | `0x730e28` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x730e40` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x1000034f, 8), (register, 0x4000, 8), (...` | Direct function call |
| 1410 | `0x730e40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x730e40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x730e40` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x730e40` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x730e40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x730e40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x730e40` | **COPY** | `(unique, 0x1000034f, 8)` | `(const, 0x860948, 8)` | Direct copy/assignment of a value |
| 1417 | `0x730e54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003df, 8), (unique, 0x1000035f, 8)` | Direct function call |
| 1418 | `0x730e54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x730e54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x730e54` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x730e54` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x730e54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x730e54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x730e54` | **COPY** | `(unique, 0x1000035f, 8)` | `(const, 0x860950, 8)` | Direct copy/assignment of a value |
| 1425 | `0x730e54` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x730e6c` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x10000367, 8), (register, 0x4000, 8), (...` | Direct function call |
| 1427 | `0x730e6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x730e6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x730e6c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x730e6c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x730e6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x730e6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x730e6c` | **COPY** | `(unique, 0x10000367, 8)` | `(const, 0x860950, 8)` | Direct copy/assignment of a value |
| 1434 | `0x730e70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1435 | `0x730e70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x730e80` | **CALL** | `` | `(ram, 0x3204b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 1437 | `0x730e80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000ed7, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x730e80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000edf, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x730e80` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(unique, 0x10000ee3, 1), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x730e80` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(unique, 0x10000ee4, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x730e80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000ee8, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x730e80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000eec, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x730e84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1444 | `0x730e84` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x730e84` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x730e84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x730e84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x730e84` | **PTRSUB** | `(unique, 0x10000df7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x730e84` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000df7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x730e88` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1451 | `0x730e88` | **COPY** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1)` | Direct copy/assignment of a value |
| 1452 | `0x730e88` | **COPY** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4)` | Direct copy/assignment of a value |
| 1453 | `0x730e88` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1454 | `0x730e88` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1455 | `0x730e88` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1456 | `0x730e88` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1457 | `0x730eac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1458 | `0x730eac` | **COPY** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1)` | Direct copy/assignment of a value |
| 1459 | `0x730eac` | **COPY** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4)` | Direct copy/assignment of a value |
| 1460 | `0x730eac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1461 | `0x730eac` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1462 | `0x730eac` | **COPY** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1)` | Direct copy/assignment of a value |
| 1463 | `0x730eac` | **COPY** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4)` | Direct copy/assignment of a value |
| 1464 | `0x730eac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1465 | `0x730eac` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1466 | `0x730eac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1467 | `0x730eac` | **COPY** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1)` | Direct copy/assignment of a value |
| 1468 | `0x730eac` | **COPY** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4)` | Direct copy/assignment of a value |
| 1469 | `0x730eac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1470 | `0x730eac` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1471 | `0x730eac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| INT2FLOAT | P-code operation |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecOffset | (VARIABLE, 0x0, 12) | ? | — | 1541 | 2394 | 853 |
| uVar35 | (register, 0x5020, 8) | ? | — | 837 | 10237 | 9400 |
| uVar35 | (register, 0x5060, 8) | ? | — | 474 | 10222 | 9748 |
| uVar36 | (register, 0x5064, 4) | ? | — | 10180 | 10239 | 59 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2830 | 10175 | 7345 |
| pCVar1 | (unique, 0x10001027, 8) | ? | — | 2830 | 10203 | 7373 |
| pCVar1 | (unique, 0x1000102f, 8) | ? | — | 2830 | 10204 | 7374 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 9879 | 10205 | 326 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2834 | 9801 | 6967 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2823 | 10250 | 7427 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2828 | 10017 | 7189 |
| pCVar2 | (unique, 0x10000ff7, 8) | ? | — | 2823 | 10197 | 7374 |
| pCVar2 | (unique, 0x10000fff, 8) | ? | — | 2823 | 10198 | 7375 |
| pCVar2 | (unique, 0x10001017, 8) | ? | — | 2828 | 10201 | 7373 |
| pCVar2 | (unique, 0x1000101f, 8) | ? | — | 2828 | 10202 | 7374 |
| pCVar2 | (unique, 0x10001047, 8) | ? | — | 2834 | 10207 | 7373 |
| pCVar2 | (unique, 0x1000104f, 8) | ? | — | 2834 | 10208 | 7374 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 7935 | 10120 | 2185 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 1741 | 10120 | 8379 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 1813 | 10120 | 8307 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 1692 | 10120 | 8428 |
| sVar4 | (unique, 0x4bf00, 2) | ? | — | 1290 | 1855 | 565 |
| auVar5 | (unique, 0x100002fe, 12) | ? | — | 2388 | 7964 | 5576 |
| pPed | (register, 0x4008, 8) | ? | — | 93 | 10067 | 9974 |
| bVar6 | (unique, 0x10000338, 1) | ? | — | 9242 | 9243 | 1 |
| bVar6 | (unique, 0x1000033a, 1) | ? | — | 9242 | 9244 | 2 |
| bVar6 | (unique, 0x1000033b, 1) | ? | — | 9244 | 9245 | 1 |
| bVar6 | (unique, 0x1000033c, 1) | ? | — | 9244 | 9246 | 2 |
| bVar6 | (unique, 0x1000033d, 1) | ? | — | 9242 | 9247 | 5 |
| uVar7 | (unique, 0x10000fe3, 4) | ? | — | 699 | 10194 | 9495 |
| bVar8 | (unique, 0x10000334, 1) | ? | — | 1178 | 9239 | 8061 |
| bVar8 | (unique, 0x10000336, 1) | ? | — | 9238 | 9240 | 2 |
| bVar8 | (register, 0x108, 1) | ? | — | 1994 | 9238 | 7244 |
| bVar8 | (register, 0x4000, 1) | ? | — | 93 | 9188 | 9095 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1046 | 1066 | 20 |
| bVar8 | (register, 0x4000, 1) | ? | — | 176 | 181 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 285 | 10146 | 9861 |
| this | (register, 0x4000, 8) | ? | — | 280 | 10154 | 9874 |
| iVar9 | (register, 0x4000, 2) | ? | — | 1134 | 1137 | 3 |
| iVar9 | (register, 0x4000, 2) | ? | — | 1991 | 1994 | 3 |
| iVar10 | (unique, 0x79a00, 4) | ? | — | 1258 | 2925 | 1667 |
| iVar10 | (register, 0x4000, 4) | ? | — | 159 | 165 | 6 |
| iVar10 | (register, 0x4000, 4) | ? | — | 395 | 401 | 6 |
| iVar10 | (register, 0x4000, 4) | ? | — | 415 | 421 | 6 |
| iVar10 | (register, 0x4000, 4) | ? | — | 541 | 547 | 6 |
| iVar10 | (register, 0x4000, 4) | ? | — | 1279 | 1298 | 19 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2193 | 9806 | 7613 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2275 | 2276 | 1 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 583 | 10137 | 9554 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 684 | 9957 | 9273 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1974 | 1978 | 4 |
| pGVar13 | (register, 0x4000, 8) | ? | — | 2081 | 2088 | 7 |
| pGVar13 | (register, 0x4000, 8) | ? | — | 1963 | 3813 | 1850 |
| pGVar13 | (register, 0x4000, 8) | ? | — | 2059 | 3813 | 1754 |
| pGVar13 | (register, 0x4000, 8) | ? | — | 1785 | 1792 | 7 |
| pGVar13 | (register, 0x4000, 8) | ? | — | 1804 | 1811 | 7 |
| pGVar13 | (register, 0x4000, 8) | ? | — | 1242 | 1249 | 7 |
| pGVar13 | (register, 0x4008, 8) | ? | — | 1970 | 3813 | 1843 |
| this_00 | (register, 0x4000, 8) | ? | — | 1881 | 1889 | 8 |
| this_01 | (register, 0x4000, 8) | ? | — | 1669 | 10069 | 8400 |
| Phrase | (register, 0x4008, 2) | ? | — | 1608 | 9256 | 7648 |
| Phrase | (register, 0x4008, 2) | ? | — | 9254 | 9256 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 9255 | 9256 | 1 |
| Duration | (register, 0x4010, 4) | ? | — | 1970 | 7799 | 5829 |
| Duration | (register, 0x4010, 4) | ? | — | 7797 | 7799 | 2 |
| Duration | (register, 0x4010, 4) | ? | — | 7798 | 7799 | 1 |
| uVar14 | (unique, 0x24900, 2) | ? | — | 2278 | 7941 | 5663 |
| uVar14 | (unique, 0x4a500, 2) | ? | — | 54 | 9186 | 9132 |
| uVar14 | (unique, 0x4a500, 2) | ? | — | 1095 | 7919 | 6824 |
| uVar14 | (unique, 0x4a500, 2) | ? | — | 1144 | 9231 | 8087 |
| uVar14 | (unique, 0x4a500, 2) | ? | — | 1980 | 9229 | 7249 |
| uVar14 | (unique, 0x59b00, 2) | ? | — | 7941 | 7959 | 18 |
| uVar14 | (register, 0x4040, 2) | ? | — | 88 | 7941 | 7853 |
| uVar14 | (register, 0x4040, 2) | ? | — | 9231 | 9233 | 2 |
| uVar14 | (register, 0x4040, 2) | ? | — | 9230 | 9235 | 5 |
| uVar14 | (register, 0x4040, 2) | ? | — | 9229 | 9231 | 2 |
| uVar15 | (unique, 0x59b00, 4) | ? | — | 105 | 7576 | 7471 |
| uVar15 | (register, 0x4000, 4) | ? | — | 2203 | 2205 | 2 |
| uVar15 | (register, 0x4000, 4) | ? | — | 1142 | 7930 | 6788 |
| uVar15 | (register, 0x4000, 4) | ? | — | 280 | 3684 | 3404 |
| uVar15 | (register, 0x4040, 4) | ? | — | 145 | 7576 | 7431 |
| uVar15 | (register, 0x4040, 4) | ? | — | 96 | 7576 | 7480 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1340 | 10272 | 8932 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 442 | 9788 | 9346 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 613 | 10165 | 9552 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1050 | 9943 | 8893 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 972 | 9907 | 8935 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 721 | 9850 | 9129 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 754 | 9913 | 9159 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 1333 | 10026 | 8693 |
| pCVar19 | (unique, 0x3b500, 8) | ? | — | 2831 | 9892 | 7061 |
| pCVar19 | (unique, 0x3b500, 8) | ? | — | 2821 | 10251 | 7430 |
| pCVar19 | (unique, 0x3b500, 8) | ? | — | 2827 | 10185 | 7358 |
| pCVar19 | (unique, 0x10000fe7, 8) | ? | — | 2821 | 10195 | 7374 |
| pCVar19 | (unique, 0x10000fef, 8) | ? | — | 2821 | 10196 | 7375 |
| pCVar19 | (unique, 0x10001007, 8) | ? | — | 2827 | 10199 | 7372 |
| pCVar19 | (unique, 0x1000100f, 8) | ? | — | 2827 | 10200 | 7373 |
| pCVar19 | (unique, 0x10001037, 8) | ? | — | 2831 | 10205 | 7374 |
| pCVar19 | (unique, 0x1000103f, 8) | ? | — | 2831 | 10206 | 7375 |
| pCVar19 | (unique, 0x10001057, 8) | ? | — | 4389 | 10209 | 5820 |
| pCVar19 | (unique, 0x1000105f, 8) | ? | — | 4389 | 10210 | 5821 |
| pCVar19 | (unique, 0x10001067, 8) | ? | — | 4389 | 10211 | 5822 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 4389 | 10046 | 5657 |
| pCVar20 | (register, 0x4040, 8) | ? | — | 989 | 9927 | 8938 |
| pCVar20 | (register, 0x4040, 8) | ? | — | 1470 | 10043 | 8573 |
| pCVar20 | (register, 0x4048, 8) | ? | — | 444 | 9795 | 9351 |
| pCVar20 | (register, 0x4048, 8) | ? | — | 1344 | 10002 | 8658 |
| pCVar20 | (register, 0x4058, 8) | ? | — | 784 | 9880 | 9096 |
| pCVar21 | (register, 0x4050, 8) | ? | — | 1342 | 10010 | 8668 |
| pCVar21 | (register, 0x4060, 8) | ? | — | 786 | 9881 | 9095 |
| pCVar21 | (register, 0x4060, 8) | ? | — | 991 | 9935 | 8944 |
| Label | (unique, 0x23700, 8) | ? | — | 1957 | 4810 | 2853 |
| Label | (unique, 0x23700, 8) | ? | — | 2053 | 4810 | 2757 |
| Label | (register, 0x4098, 8) | ? | — | 1970 | 4810 | 2840 |
| lVar22 | (unique, 0x23700, 8) | ? | — | 1078 | 4826 | 3748 |
| lVar22 | (register, 0x40a8, 8) | ? | — | 1078 | 9856 | 8778 |
| lVar22 | (register, 0x40a8, 8) | ? | — | 735 | 4826 | 4091 |
| ppCVar23 | (register, 0x40b8, 8) | ? | — | 2173 | 9804 | 7631 |
| ppCVar23 | (register, 0x40b8, 8) | ? | — | 152 | 9759 | 9607 |
| iVar24 | (unique, 0x48f00, 4) | ? | — | 1678 | 1715 | 37 |
| iVar24 | (unique, 0x79a00, 4) | ? | — | 2103 | 2941 | 838 |
| iVar24 | (unique, 0x79a00, 4) | ? | — | 1612 | 2927 | 1315 |
| iVar24 | (register, 0x4000, 4) | ? | — | 2180 | 2186 | 6 |
| iVar24 | (register, 0x40c0, 4) | ? | — | 143 | 2103 | 1960 |
| CVar25 | (register, 0x40e0, 8) | ? | — | 977 | 10252 | 9275 |
| fVar26 | (register, 0x5000, 4) | ? | — | 489 | 499 | 10 |
| fVar26 | (register, 0x5000, 4) | ? | — | 633 | 643 | 10 |
| fVar26 | (register, 0x5100, 4) | ? | — | 650 | 7750 | 7100 |
| fVar26 | (register, 0x5100, 4) | ? | — | 1459 | 7818 | 6359 |
| fVar26 | (register, 0x5100, 4) | ? | — | 1324 | 7818 | 6494 |
| fVar26 | (register, 0x5100, 4) | ? | — | 1875 | 7818 | 5943 |
| uVar27 | (register, 0x5020, 4) | ? | — | 10158 | 10221 | 63 |
| fVar28 | (unique, 0x1000106f, 4) | ? | — | 5595 | 10212 | 4617 |
| fVar28 | (unique, 0x10001073, 4) | ? | — | 5595 | 10213 | 4618 |
| fVar28 | (register, 0x5000, 4) | ? | — | 868 | 873 | 5 |
| fVar28 | (register, 0x5000, 4) | ? | — | 880 | 7713 | 6833 |
| fVar28 | (register, 0x5020, 4) | ? | — | 484 | 494 | 10 |
| fVar28 | (register, 0x5040, 4) | ? | — | 1459 | 5595 | 4136 |
| fVar28 | (register, 0x5040, 4) | ? | — | 1452 | 10270 | 8818 |
| uVar29 | (register, 0x5020, 4) | ? | — | 10170 | 10227 | 57 |
| uVar30 | (register, 0x5024, 4) | ? | — | 10159 | 10223 | 64 |
| fVar31 | (register, 0x5020, 4) | ? | — | 858 | 863 | 5 |
| fVar31 | (register, 0x5024, 4) | ? | — | 485 | 495 | 10 |
| fVar31 | (register, 0x5080, 4) | ? | — | 1436 | 10213 | 8777 |
| local_90 | (unique, 0x10000ed7, 8) | ? | — | 8069 | 10112 | 2043 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8033 | 8033 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8033 | 8039 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8039 | 8040 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8040 | 8041 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8041 | 8042 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8042 | 8043 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8043 | 8092 | 49 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8044 | 8092 | 48 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8044 | 8079 | 35 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8079 | 8092 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8048 | 8091 | 43 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8048 | 8090 | 42 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8049 | 8090 | 41 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8049 | 8089 | 40 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8050 | 8089 | 39 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8051 | 8088 | 37 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8051 | 8089 | 38 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8052 | 8053 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8053 | 8085 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8085 | 8088 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8080 | 8088 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8059 | 10188 | 2129 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8059 | 8060 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8060 | 8080 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8061 | 8080 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8062 | 8080 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8062 | 10112 | 2050 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8068 | 10112 | 2044 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8063 | 8064 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8064 | 8065 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8065 | 8066 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8066 | 8067 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8067 | 10112 | 2045 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8069 | 8069 | 0 |
| uVar32 | (register, 0x5024, 4) | ? | — | 10171 | 10228 | 57 |
| fVar33 | (register, 0x5024, 4) | ? | — | 859 | 864 | 5 |
| uVar34 | (register, 0x5060, 4) | ? | — | 10179 | 10238 | 59 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexProstituteSolicit * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexProstituteSolicit * | (register, 0x4000, 8) |
| pCVar11 | CTask * | (register, 0x4000, 8) |
| pCVar11 | CTask * | (register, 0x4000, 8) |
| pCVar11 | CTask * | (register, 0x4000, 8) |
| pCVar12 | CWanted * | (register, 0x4000, 8) |
| pCVar12 | CWanted * | (register, 0x4000, 8) |
| pGVar13 | GxtChar * | (register, 0x4000, 8) |
| pGVar13 | GxtChar * | (register, 0x4000, 8) |
| pGVar13 | GxtChar * | (register, 0x4000, 8) |
| pGVar13 | GxtChar * | (register, 0x4000, 8) |
| pGVar13 | GxtChar * | (register, 0x4000, 8) |
| pGVar13 | GxtChar * | (register, 0x4000, 8) |
| this_00 | CPad * | (register, 0x4000, 8) |
| this_01 | CPlayerInfo * | (register, 0x4000, 8) |
| pCVar16 | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x730854 | PTRSUB@0x73085c, PTRSUB@0x73085c, PTRSUB@0x730864 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7305dc | PTRSUB@0x7305e0, PTRSUB@0x7305e4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x73090c | PTRSUB@0x730920 |
| pCVar2 | (unique, 0x3b500, 8) | 0x730c60 | PTRSUB@0x730c78, PTRSUB@0x730c78 |
| bVar3 | (unique, 0x4a100, 1) | 0x730de4 | INT_RIGHT@0x730de4 |
| bVar6 | (unique, 0x10000338, 1) | 0x730b08 | BOOL_NEGATE@0x730b10 |
| bVar6 | (unique, 0x1000033a, 1) | 0x730a90 | MULTIEQUAL@0x730b08 |
| bVar8 | (unique, 0x10000334, 1) | 0x730a04 | BOOL_NEGATE@0x730a90, CBRANCH@0x730a2c |
| pGVar13 | (register, 0x4008, 8) | 0x730af4 | CALL@0x730b00 |
| Phrase | (register, 0x4008, 2) | 0x730d28 | CALL@0x730d3c |
| Duration | (register, 0x4010, 4) | 0x730af4 | CALL@0x730b00 |
| uVar14 | (register, 0x4040, 2) | 0x730480 | STORE@0x730480 |
| uVar14 | (register, 0x4040, 2) | 0x730b08 | INT_AND@0x730b08, INT_AND@0x730b18 |
| uVar14 | (register, 0x4040, 2) | 0x730a94 | INT_AND@0x730aa0 |
| uVar14 | (register, 0x4040, 2) | 0x730a90 | MULTIEQUAL@0x730a94, MULTIEQUAL@0x730b08 |
| uVar15 | (register, 0x4040, 4) | 0x7304a8 | INT_RIGHT@0x7304d0 |
| pCVar19 | (unique, 0x3b500, 8) | 0x73084c | PTRSUB@0x730858, PTRSUB@0x730860 |
| pCVar19 | (unique, 0x3b500, 8) | 0x730918 | PTRSUB@0x730920 |
| pCVar19 | (unique, 0x3b500, 8) | 0x730c70 | PTRSUB@0x730c74, PTRSUB@0x730c80, PTRSUB@0x730c80 |
| pCVar19 | (register, 0x4040, 8) | 0x730cc8 | PTRSUB@0x730cc8, PTRSUB@0x730cc8 |
| Label | (register, 0x4098, 8) | 0x730af4 | CALL@0x730b00 |
| lVar22 | (register, 0x40a8, 8) | 0x730814 | INT_ADD@0x730814, INT_ADD@0x730948 |
| fVar26 | (register, 0x5100, 4) | 0x730c40 | FLOAT_MULT@0x730ca4 |
| fVar28 | (register, 0x5040, 4) | 0x730ca4 | FLOAT_MULT@0x730ca4 |
| local_90 | (unique, 0x10000ed7, 8) | 0x730de4 | INDIRECT@0x730e80 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x730814 | INDIRECT@0x730920, MULTIEQUAL@0x730948, MULTIEQUAL@0x730948, MULTIEQUAL@0x730948, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x730948 | MULTIEQUAL@0x730814, MULTIEQUAL@0x730954 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x730954 | INDIRECT@0x730980, MULTIEQUAL@0x730984 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x730984 | INDIRECT@0x73098c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x730a04 | INDIRECT@0x730a04 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x730a90 | MULTIEQUAL@0x730b08 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x730b08 | MULTIEQUAL@0x730d40 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x730d40 | INDIRECT@0x730d8c |

### SSA Def-Use Graph

Nodes: 182 | Edges: 583

## Decompiler AST

Nodes: 3067 | Edges: 3066

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x730424 | — |
| block_1 | BlockNode | B1 | 0x730478 | — |
| block_2 | BlockNode | B2 | 0x730468 | — |
| block_3 | BlockNode | B3 | 0x730470 | — |
| block_4 | BlockNode | B4 | 0x730480 | — |
| block_5 | BlockNode | B5 | 0x730484 | — |
| block_6 | BlockNode | B6 | 0x730498 | — |
| block_7 | BlockNode | B7 | 0x7304a8 | — |
| block_8 | BlockNode | B8 | 0x730568 | — |
| block_9 | BlockNode | B9 | 0x730610 | — |
| block_10 | BlockNode | B10 | 0x73062c | — |
| block_11 | BlockNode | B11 | 0x73064c | — |
| block_12 | BlockNode | B12 | 0x730570 | — |
| block_13 | BlockNode | B13 | 0x730584 | — |
| block_14 | BlockNode | B14 | 0x7306c4 | — |
| block_15 | BlockNode | B15 | 0x7304d4 | — |
| block_16 | BlockNode | B16 | 0x73058c | — |
| block_17 | BlockNode | B17 | 0x7305a4 | — |
| block_18 | BlockNode | B18 | 0x7305bc | — |
| block_19 | BlockNode | B19 | 0x7305dc | — |
| block_20 | BlockNode | B20 | 0x7305dc | — |
| block_21 | BlockNode | B21 | 0x73070c | — |
| block_22 | BlockNode | B22 | 0x730724 | — |
| block_23 | BlockNode | B23 | 0x730744 | — |
| block_24 | BlockNode | B24 | 0x730770 | — |
| block_25 | BlockNode | B25 | 0x7307b0 | — |
| block_26 | BlockNode | B26 | 0x7307b4 | — |
| block_27 | BlockNode | B27 | 0x7307c4 | — |
| block_28 | BlockNode | B28 | 0x7307dc | — |
| block_29 | BlockNode | B29 | 0x730814 | — |
| block_30 | BlockNode | B30 | 0x73081c | — |
| block_31 | BlockNode | B31 | 0x730828 | — |
| block_32 | BlockNode | B32 | 0x730834 | — |
| block_33 | BlockNode | B33 | 0x73084c | — |
| block_34 | BlockNode | B34 | 0x73084c | — |
| block_35 | BlockNode | B35 | 0x730854 | — |
| block_36 | BlockNode | B36 | 0x730854 | — |
| block_37 | BlockNode | B37 | 0x730888 | — |
| block_38 | BlockNode | B38 | 0x730894 | — |
| block_39 | BlockNode | B39 | 0x73089c | — |
| block_40 | BlockNode | B40 | 0x7308a8 | — |
| block_41 | BlockNode | B41 | 0x7308b4 | — |
| block_42 | BlockNode | B42 | 0x7308b8 | — |
| block_43 | BlockNode | B43 | 0x7308c0 | — |
| block_44 | BlockNode | B44 | 0x7308cc | — |
| block_45 | BlockNode | B45 | 0x73090c | — |
| block_46 | BlockNode | B46 | 0x73090c | — |
| block_47 | BlockNode | B47 | 0x730918 | — |
| block_48 | BlockNode | B48 | 0x730918 | — |
| block_49 | BlockNode | B49 | 0x73093c | — |
| block_50 | BlockNode | B50 | 0x730948 | — |
| block_51 | BlockNode | B51 | 0x730954 | — |
| block_52 | BlockNode | B52 | 0x7309a0 | — |
| block_53 | BlockNode | B53 | 0x7309a8 | — |
| block_54 | BlockNode | B54 | 0x7309b8 | — |
| block_55 | BlockNode | B55 | 0x730a34 | — |
| block_56 | BlockNode | B56 | 0x730a38 | — |
| block_57 | BlockNode | B57 | 0x7309bc | — |
| block_58 | BlockNode | B58 | 0x73095c | — |
| block_59 | BlockNode | B59 | 0x730960 | — |
| block_60 | BlockNode | B60 | 0x730964 | — |
| block_61 | BlockNode | B61 | 0x730984 | — |
| block_62 | BlockNode | B62 | 0x7309f0 | — |
| block_63 | BlockNode | B63 | 0x730998 | — |
| block_64 | BlockNode | B64 | 0x730a04 | — |
| block_65 | BlockNode | B65 | 0x730a18 | — |
| block_66 | BlockNode | B66 | 0x730a1c | — |
| block_67 | BlockNode | B67 | 0x730a78 | — |
| block_68 | BlockNode | B68 | 0x730a90 | — |
| block_69 | BlockNode | B69 | 0x730a28 | — |
| block_70 | BlockNode | B70 | 0x730a94 | — |
| block_71 | BlockNode | B71 | 0x730ab8 | — |
| block_72 | BlockNode | B72 | 0x730ac4 | — |
| block_73 | BlockNode | B73 | 0x730af4 | — |
| block_74 | BlockNode | B74 | 0x730b08 | — |
| block_75 | BlockNode | B75 | 0x730b4c | — |
| block_76 | BlockNode | B76 | 0x730b64 | — |
| block_77 | BlockNode | B77 | 0x730bec | — |
| block_78 | BlockNode | B78 | 0x730c04 | — |
| block_79 | BlockNode | B79 | 0x730c18 | — |
| block_80 | BlockNode | B80 | 0x730c0c | — |
| block_81 | BlockNode | B81 | 0x730bf8 | — |
| block_82 | BlockNode | B82 | 0x730b9c | — |
| block_83 | BlockNode | B83 | 0x730c40 | — |
| block_84 | BlockNode | B84 | 0x730c60 | — |
| block_85 | BlockNode | B85 | 0x730c60 | — |
| block_86 | BlockNode | B86 | 0x730c70 | — |
| block_87 | BlockNode | B87 | 0x730c70 | — |
| block_88 | BlockNode | B88 | 0x730ca0 | — |
| block_89 | BlockNode | B89 | 0x730ca4 | — |
| block_90 | BlockNode | B90 | 0x730cc4 | — |
| block_91 | BlockNode | B91 | 0x730cac | — |
| block_92 | BlockNode | B92 | 0x730cbc | — |
| block_93 | BlockNode | B93 | 0x730cc8 | — |
| block_94 | BlockNode | B94 | 0x730d04 | — |
| block_95 | BlockNode | B95 | 0x730d0c | — |
| block_96 | BlockNode | B96 | 0x730d24 | — |
| block_97 | BlockNode | B97 | 0x730d1c | — |
| block_98 | BlockNode | B98 | 0x730d28 | — |
| block_99 | BlockNode | B99 | 0x730d40 | — |
| block_100 | BlockNode | B100 | 0x730d58 | — |
| block_101 | BlockNode | B101 | 0x730d74 | — |
| block_102 | BlockNode | B102 | 0x730d84 | — |
| block_103 | BlockNode | B103 | 0x730dbc | — |
| block_104 | BlockNode | B104 | 0x730dec | — |
| block_105 | BlockNode | B105 | 0x730dc4 | — |
| block_106 | BlockNode | B106 | 0x730da8 | — |
| block_107 | BlockNode | B107 | 0x730de4 | — |
| block_108 | BlockNode | B108 | 0x730e78 | — |
| block_109 | BlockNode | B109 | 0x730b14 | — |
| block_110 | BlockNode | B110 | 0x730ba8 | — |
| block_111 | BlockNode | B111 | 0x730bd8 | — |
| block_112 | BlockNode | B112 | 0x730b38 | — |
| block_113 | BlockNode | B113 | 0x7304f0 | — |
| block_114 | BlockNode | B114 | 0x730500 | — |
| block_115 | BlockNode | B115 | 0x730514 | — |
| block_116 | BlockNode | B116 | 0x730530 | — |
| block_117 | BlockNode | B117 | 0x730680 | — |
| block_118 | BlockNode | B118 | 0x730690 | — |
| block_119 | BlockNode | B119 | 0x730698 | — |
| block_120 | BlockNode | B120 | 0x7306b4 | — |
| block_121 | BlockNode | B121 | 0x730e84 | — |
| stmt_0 | StmtNode | load | 0x730450 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10001077, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x730450 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x730450 | 2 |
| expr_5 | ExprNode | (unique, 0x10001077, 8) (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73045c | 3 |
| expr_7 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0x102, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x730460 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 2), (const, 0x100, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x730464 | 5 |
| expr_11 | ExprNode | None (ram, 0x730478, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x730468 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 2), (const, 0x2, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x73046c | 7 |
| expr_15 | ExprNode | None (ram, 0x730484, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x730470 | 8 |
| expr_17 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x100, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x730474 | 9 |
| expr_19 | ExprNode | None (ram, 0x730480, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x73047c | 10 |
| expr_21 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfeff, 2) | — | — |
| stmt_22 | StmtNode | store | 0x730480 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000107f, 8), (register, 0x4040, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x730480 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 2) (unique, 0x59b00, 2), (unique, 0x24900, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x730480 | 13 |
| expr_27 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x58, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x730480 | 14 |
| expr_29 | ExprNode | (ram, 0xcba984, 4) (ram, 0xcba984, 4), (const, 0x58, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x730480 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x730480 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x58, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x730480 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x730480 | 18 |
| expr_37 | ExprNode | (unique, 0x1000107f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x730484 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x730484 | 20 |
| expr_41 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (ram, 0xa76942, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x730484 | 21 |
| expr_43 | ExprNode | (ram, 0xcba984, 4) (ram, 0xcba984, 4), (ram, 0xcba984, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x730484 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x730484 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x730484 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | call | 0x73048c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x72fc0c, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x73048c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x5d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x73048c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x5d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x73048c | 28 |
| expr_57 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x5d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x73048c | 29 |
| expr_59 | ExprNode | (ram, 0xcba984, 4) (ram, 0xcba984, 4), (const, 0x5d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x73048c | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x73048c | 31 |
| expr_63 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5d, 4) | — | — |
| stmt_64 | StmtNode | load | 0x730490 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10001087, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x730490 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x730490 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x730490 | 35 |
| expr_71 | ExprNode | (unique, 0x10001087, 8) (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x730494 | 36 |
| expr_73 | ExprNode | None (ram, 0x7304a8, 1), (unique, 0x1000030b, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x730494 | 37 |
| expr_75 | ExprNode | (unique, 0x1000030b, 1) (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x73049c | 38 |
| expr_77 | ExprNode | (unique, 0x24900, 4) (register, 0x4040, 4), (const, 0xfefb, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x73049c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x7304a0 | 40 |
| expr_81 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24900, 4), (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | store | 0x7304a4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000108f, 8), (unique, 0x74a00, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x7304a4 | 42 |
| expr_85 | ExprNode | (unique, 0x74a00, 2) (unique, 0x59b00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7304a4 | 43 |
| expr_87 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x6d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7304a4 | 44 |
| expr_89 | ExprNode | (ram, 0xcba984, 4) (ram, 0xcba984, 4), (const, 0x6d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7304a4 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7304a4 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7304a4 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7304a4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000108f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7304a8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x59b00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7304a8 | 50 |
| expr_101 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (ram, 0xa76942, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7304a8 | 51 |
| expr_103 | ExprNode | (ram, 0xcba984, 4) (ram, 0xcba984, 4), (ram, 0xcba984, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7304a8 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7304a8 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7304c4 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7304c8 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7304cc | 56 |
| expr_113 | ExprNode | (register, 0x40c0, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7304d0 | 57 |
| expr_115 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7304d0 | 58 |
| expr_117 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7304d0 | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x7304d0 | 60 |
| expr_121 | ExprNode | None (ram, 0x730568, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | load | 0x7304d8 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7304d8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000040f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7304d8 | 63 |
| expr_127 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000040f, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7304dc | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000427, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7304dc | 65 |
| expr_131 | ExprNode | (unique, 0x10000427, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7304e0 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7304e0 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x7304e4 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7304e4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x9f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7304e4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x9f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7304e4 | 71 |
| expr_143 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x9f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7304e4 | 72 |
| expr_145 | ExprNode | (ram, 0xcba984, 4) (ram, 0xcba984, 4), (const, 0x9f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7304e4 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7304e4 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7304e8 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7304ec | 76 |
| expr_153 | ExprNode | None (ram, 0x73058c, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | call | 0x7304f8 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (ram, 0x3297b0, 8), (unique, 0x10000397, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7304f8 | 78 |
| expr_157 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0xb0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7304f8 | 79 |
| expr_159 | ExprNode | (ram, 0xcba984, 4) (ram, 0xcba984, 4), (const, 0xb0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7304f8 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7304f8 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7304f8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000397, 8) (const, 0x0, 8), (const, 0xcc29e0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x7304fc | 83 |
| expr_167 | ExprNode | None (ram, 0x730680, 1), (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | load | 0x730500 | 84 |
| expr_169 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000126d, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x730500 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x730500 | 86 |
| expr_173 | ExprNode | (unique, 0x1000126d, 8) (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | load | 0x730504 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x730504 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x730508 | 89 |
| expr_179 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x400, 2) | — | — |
| stmt_180 | StmtNode | store | 0x73050c | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001275, 8), (unique, 0x59b00, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x73050c | 91 |
| expr_183 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0xbf, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x73050c | 92 |
| expr_185 | ExprNode | (ram, 0xcba984, 4) (ram, 0xcba984, 4), (const, 0xbf, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x73050c | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbf, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x73050c | 94 |
| expr_189 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbf, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x73050c | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73050c | 96 |
| expr_193 | ExprNode | (unique, 0x10001275, 8) (unique, 0xbe00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x730510 | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x730510 | 98 |
| expr_197 | ExprNode | None (ram, 0x730530, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | call | 0x73052c | 99 |
| expr_199 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0xc4, 2), (const, 0x0... | — | — |
| stmt_200 | StmtNode | assignment | 0x73052c | 100 |
| expr_201 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0xd1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x73052c | 101 |
| expr_203 | ExprNode | (ram, 0xcba984, 4) (ram, 0xcba984, 4), (const, 0xd1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x73052c | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x73052c | 103 |
| expr_207 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd1, 4) | — | — |
| stmt_208 | StmtNode | load | 0x730530 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000ea6, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x730530 | 105 |
| expr_211 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (ram, 0xa76942, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x730530 | 106 |
| expr_213 | ExprNode | (ram, 0xcba984, 4) (ram, 0xcba984, 4), (ram, 0xcba984, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x730530 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x730530 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x730530 | 109 |
| expr_219 | ExprNode | (unique, 0x10000447, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x730530 | 110 |
| expr_221 | ExprNode | (unique, 0x10000e34, 8) (unique, 0x10000447, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x730530 | 111 |
| expr_223 | ExprNode | (unique, 0x10000ea6, 8) (unique, 0x10000e34, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x730540 | 112 |
| expr_225 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x730540 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | call | 0x730564 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_230 | StmtNode | return | 0x730564 | 115 |
| expr_231 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x730564 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x730564 | 117 |
| expr_235 | ExprNode | (unique, 0x1000127d, 8) (register, 0x4000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x730564 | 118 |
| expr_237 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x118, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x730564 | 119 |
| expr_239 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x730564 | 120 |
| expr_241 | ExprNode | (ram, 0xcba984, 4) (ram, 0xcba984, 4), (const, 0x118, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x730564 | 121 |
| expr_243 | ExprNode | (ram, 0xcba984, 4) (ram, 0xcba984, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x730564 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x118, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x730564 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x730564 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x118, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x730564 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x730564 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (unique, 0x1000127d, 8) | — | — |
| stmt_254 | StmtNode | load | 0x730568 | 127 |
| expr_255 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x730568 | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x73056c | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x73056c | 130 |
| expr_261 | ExprNode | None (ram, 0x730610, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x73056c | 131 |
| expr_263 | ExprNode | (register, 0x4040, 4) (unique, 0x10001097, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x73056c | 132 |
| expr_265 | ExprNode | (unique, 0x10001097, 2) (unique, 0x4a500, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x730570 | 133 |
| expr_267 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x40c0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x730574 | 134 |
| expr_269 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x79a00, 4), (const, 0x10000, 4) | — | — |
| stmt_270 | StmtNode | store | 0x73057c | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x73057c | 136 |
| expr_273 | ExprNode | (unique, 0x74a00, 2) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x73057c | 137 |
| expr_275 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x847, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x73057c | 138 |
| expr_277 | ExprNode | (ram, 0xcba984, 4) (ram, 0xcba984, 4), (const, 0x847, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x73057c | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x847, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x73057c | 140 |
| expr_281 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x847, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x73057c | 141 |
| expr_283 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x730580 | 142 |
| expr_285 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x730580 | 143 |
| expr_287 | ExprNode | None (ram, 0x7306c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_288 | StmtNode | load | 0x730584 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x730584 | 145 |
| expr_291 | ExprNode | (unique, 0x1000045f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x730584 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000045f, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | load | 0x73058c | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_296 | StmtNode | load | 0x730590 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000477, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x730590 | 149 |
| expr_299 | ExprNode | (unique, 0x10000477, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x730594 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x730594 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | call | 0x730598 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x730598 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x18b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x730598 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x18b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x730598 | 155 |
| expr_311 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x18b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x730598 | 156 |
| expr_313 | ExprNode | (ram, 0xcba984, 4) (ram, 0xcba984, 4), (const, 0x18b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x730598 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x730598 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x18b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x73059c | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x7305a0 | 160 |
| expr_321 | ExprNode | None (ram, 0x7305bc, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | load | 0x7305a4 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_324 | StmtNode | load | 0x7305a8 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000047f, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7305a8 | 163 |
| expr_327 | ExprNode | (unique, 0x1000047f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | load | 0x7305ac | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7305ac | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | call | 0x7305b0 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7305b0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x19f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7305b0 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x19f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7305b0 | 169 |
| expr_339 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x19f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7305b0 | 170 |
| expr_341 | ExprNode | (ram, 0xcba984, 4) (ram, 0xcba984, 4), (const, 0x19f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7305b0 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7305b0 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x19f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7305b4 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bc, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x7305b8 | 174 |
| expr_349 | ExprNode | None (ram, 0x73070c, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | load | 0x7305bc | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7305bc | 176 |
| expr_353 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (ram, 0xa76942, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7305bc | 177 |
| expr_355 | ExprNode | (ram, 0xcba984, 4) (ram, 0xcba984, 4), (ram, 0xcba984, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7305bc | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7305bc | 179 |
| expr_359 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7305bc | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7305c0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000f03, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7305c0 | 182 |
| expr_365 | ExprNode | (unique, 0x10000f0b, 8) (unique, 0x10000f03, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7305c0 | 183 |
| expr_367 | ExprNode | (unique, 0x10000f13, 8) (unique, 0x10000f0b, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7305c0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000f1b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7305c0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000f23, 8) (unique, 0x10000f1b, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7305c0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000f2b, 8) (unique, 0x10000f23, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | load | 0x7305c0 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000f13, 8) | — | — |
| stmt_376 | StmtNode | load | 0x7305c0 | 188 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x730450 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10001077, 8) | exact |
| 1 | 0x730450 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 2 | 0x730450 | (unique, 0x10001077, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10001077, 8) | (unique, 0xbe00, 8) | inferred |
| 3 | 0x73045c | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0x102, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0x102, 2) | inferred |
| 4 | 0x730460 | (register, 0x108, 1) = int_equal((unique, 0x24900, 2), (const, 0x100, 2)) | (register, 0x108, 1) | (unique, 0x24900, 2), (const, 0x100, 2) | inferred |
| 5 | 0x730464 | if ((register, 0x108, 1)) goto (ram, 0x730478, 1) |  | (ram, 0x730478, 1), (register, 0x108, 1) | inferred |
| 6 | 0x730468 | (register, 0x108, 1) = int_equal((unique, 0x24900, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x24900, 2), (const, 0x2, 2) | inferred |
| 7 | 0x73046c | if ((register, 0x108, 1)) goto (ram, 0x730484, 1) |  | (ram, 0x730484, 1), (register, 0x108, 1) | inferred |
| 8 | 0x730470 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x100, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x100, 2) | inferred |
| 9 | 0x730474 | branch((ram, 0x730480, 1)) |  | (ram, 0x730480, 1) | inferred |
| 10 | 0x73047c | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfeff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfeff, 2) | inferred |
| 11 | 0x730480 | *((unique, 0x1000107f, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0x1000107f, 8), (register, 0x4040, 2) | exact |
| 12 | 0x730480 | (register, 0x4040, 2) = phi((unique, 0x59b00, 2), (unique, 0x24900, 2)) | (register, 0x4040, 2) | (unique, 0x59b00, 2), (unique, 0x24900, 2) | inferred |
| 13 | 0x730480 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x58, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x58, 4) | inferred |
| 14 | 0x730480 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x58, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x58, 4) | inferred |
| 15 | 0x730480 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 16 | 0x730480 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x58, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x58, 4) | inferred |
| 17 | 0x730480 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 18 | 0x730480 | (unique, 0x1000107f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000107f, 8) | (unique, 0xbe00, 8) | inferred |
| 19 | 0x730484 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x730484 | (ram, 0xa76942, 1) = phi((ram, 0xa76942, 1), (ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (ram, 0xa76942, 1) | inferred |
| 21 | 0x730484 | (ram, 0xcba984, 4) = phi((ram, 0xcba984, 4), (ram, 0xcba984, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (ram, 0xcba984, 4) | inferred |
| 22 | 0x730484 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 23 | 0x730484 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 24 | 0x730484 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x73048c | (register, 0x4000, 1) = (ram, 0x72fc0c, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x72fc0c, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 26 | 0x73048c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x5d, 4) | inferred |
| 27 | 0x73048c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5d, 4) | inferred |
| 28 | 0x73048c | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x5d, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x5d, 4) | inferred |
| 29 | 0x73048c | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x5d, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x5d, 4) | inferred |
| 30 | 0x73048c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 31 | 0x73048c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5d, 4) | inferred |
| 32 | 0x730490 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10001087, 8) | exact |
| 33 | 0x730490 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 34 | 0x730490 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 35 | 0x730490 | (unique, 0x10001087, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10001087, 8) | (unique, 0xbe00, 8) | inferred |
| 36 | 0x730494 | if ((unique, 0x1000030b, 1)) goto (ram, 0x7304a8, 1) |  | (ram, 0x7304a8, 1), (unique, 0x1000030b, 1) | inferred |
| 37 | 0x730494 | (unique, 0x1000030b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000030b, 1) | (register, 0x4000, 1) | inferred |
| 38 | 0x73049c | (unique, 0x24900, 4) = int_and((register, 0x4040, 4), (const, 0xfefb, 4)) | (unique, 0x24900, 4) | (register, 0x4040, 4), (const, 0xfefb, 4) | inferred |
| 39 | 0x73049c | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 40 | 0x7304a0 | (unique, 0x59b00, 4) = int_or((unique, 0x24900, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x24900, 4), (const, 0x4, 4) | inferred |
| 41 | 0x7304a4 | *((unique, 0x1000108f, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000108f, 8), (unique, 0x74a00, 2) | exact |
| 42 | 0x7304a4 | (unique, 0x74a00, 2) = subpiece((unique, 0x59b00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x59b00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x7304a4 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x6d, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x6d, 4) | inferred |
| 44 | 0x7304a4 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x6d, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x6d, 4) | inferred |
| 45 | 0x7304a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 46 | 0x7304a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6d, 4) | inferred |
| 47 | 0x7304a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 48 | 0x7304a4 | (unique, 0x1000108f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000108f, 8) | (unique, 0xbe00, 8) | inferred |
| 49 | 0x7304a8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x59b00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x59b00, 4) | inferred |
| 50 | 0x7304a8 | (ram, 0xa76942, 1) = phi((ram, 0xa76942, 1), (ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (ram, 0xa76942, 1) | inferred |
| 51 | 0x7304a8 | (ram, 0xcba984, 4) = phi((ram, 0xcba984, 4), (ram, 0xcba984, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (ram, 0xcba984, 4) | inferred |
| 52 | 0x7304a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 53 | 0x7304a8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 54 | 0x7304c4 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 55 | 0x7304c8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 56 | 0x7304cc | (register, 0x40c0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c0, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x7304d0 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 58 | 0x7304d0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 59 | 0x7304d0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 60 | 0x7304d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x730568, 1) |  | (ram, 0x730568, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x7304d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 62 | 0x7304d8 | (unique, 0x1000040f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7304d8 | (register, 0x40b8, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x10, 8)) | (register, 0x40b8, 8) | (unique, 0x1000040f, 8), (const, 0x10, 8) | inferred |
| 64 | 0x7304dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000427, 8) | exact |
| 65 | 0x7304dc | (unique, 0x10000427, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7304e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x7304e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 68 | 0x7304e4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 69 | 0x7304e4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x9f, 4) | inferred |
| 70 | 0x7304e4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x9f, 4) | inferred |
| 71 | 0x7304e4 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x9f, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x9f, 4) | inferred |
| 72 | 0x7304e4 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x9f, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x9f, 4) | inferred |
| 73 | 0x7304e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 74 | 0x7304e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9f, 4) | inferred |
| 75 | 0x7304e8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 76 | 0x7304ec | if ((register, 0x108, 1)) goto (ram, 0x73058c, 1) |  | (ram, 0x73058c, 1), (register, 0x108, 1) | inferred |
| 77 | 0x7304f8 | (register, 0x4000, 1) = (ram, 0x3297b0, 8)((unique, 0x10000397, 8)) | (register, 0x4000, 1) | (ram, 0x3297b0, 8), (unique, 0x10000397, 8) | inferred |
| 78 | 0x7304f8 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0xb0, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0xb0, 4) | inferred |
| 79 | 0x7304f8 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0xb0, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0xb0, 4) | inferred |
| 80 | 0x7304f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 81 | 0x7304f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb0, 4) | inferred |
| 82 | 0x7304f8 | (unique, 0x10000397, 8) = ptrsub((const, 0x0, 8), (const, 0xcc29e0, 8)) | (unique, 0x10000397, 8) | (const, 0x0, 8), (const, 0xcc29e0, 8) | inferred |
| 83 | 0x7304fc | if ((register, 0x4000, 1)) goto (ram, 0x730680, 1) |  | (ram, 0x730680, 1), (register, 0x4000, 1) | inferred |
| 84 | 0x730500 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000126d, 8) | exact |
| 85 | 0x730500 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 86 | 0x730500 | (unique, 0x1000126d, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000126d, 8) | (unique, 0xbe00, 8) | inferred |
| 87 | 0x730504 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x730504 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 89 | 0x730508 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x400, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x400, 2) | inferred |
| 90 | 0x73050c | *((unique, 0x10001275, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10001275, 8), (unique, 0x59b00, 2) | exact |
| 91 | 0x73050c | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0xbf, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0xbf, 4) | inferred |
| 92 | 0x73050c | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0xbf, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0xbf, 4) | inferred |
| 93 | 0x73050c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbf, 4) | inferred |
| 94 | 0x73050c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbf, 4) | inferred |
| 95 | 0x73050c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 96 | 0x73050c | (unique, 0x10001275, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10001275, 8) | (unique, 0xbe00, 8) | inferred |
| 97 | 0x730510 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x730510 | if ((unique, 0x31600, 1)) goto (ram, 0x730530, 1) |  | (ram, 0x730530, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x73052c | (ram, 0x325d10, 8)((register, 0x4000, 8), (const, 0xc4, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0xc4, 2), (const... | inferred |
| 100 | 0x73052c | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0xd1, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0xd1, 4) | inferred |
| 101 | 0x73052c | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0xd1, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0xd1, 4) | inferred |
| 102 | 0x73052c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 103 | 0x73052c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd1, 4) | inferred |
| 104 | 0x730530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000ea6, 8) | exact |
| 105 | 0x730530 | (ram, 0xa76942, 1) = phi((ram, 0xa76942, 1), (ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (ram, 0xa76942, 1) | inferred |
| 106 | 0x730530 | (ram, 0xcba984, 4) = phi((ram, 0xcba984, 4), (ram, 0xcba984, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (ram, 0xcba984, 4) | inferred |
| 107 | 0x730530 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 108 | 0x730530 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 109 | 0x730530 | (unique, 0x10000447, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x730530 | (unique, 0x10000e34, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x0, 8)) | (unique, 0x10000e34, 8) | (unique, 0x10000447, 8), (const, 0x0, 8) | inferred |
| 111 | 0x730530 | (unique, 0x10000ea6, 8) = ptrsub((unique, 0x10000e34, 8), (const, 0x0, 8)) | (unique, 0x10000ea6, 8) | (unique, 0x10000e34, 8), (const, 0x0, 8) | inferred |
| 112 | 0x730540 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x730540 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 114 | 0x730564 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 115 | 0x730564 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 116 | 0x730564 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x730564 | (unique, 0x1000127d, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000127d, 8) | (register, 0x4000, 4) | inferred |
| 118 | 0x730564 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x118, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x118, 4) | inferred |
| 119 | 0x730564 | (ram, 0xa76942, 1) = copy((ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1) | inferred |
| 120 | 0x730564 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x118, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x118, 4) | inferred |
| 121 | 0x730564 | (ram, 0xcba984, 4) = copy((ram, 0xcba984, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4) | inferred |
| 122 | 0x730564 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x118, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x118, 4) | inferred |
| 123 | 0x730564 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 124 | 0x730564 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x118, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x118, 4) | inferred |
| 125 | 0x730564 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 126 | 0x730564 | (register, 0x4000, 8) = cast((unique, 0x1000127d, 8)) | (register, 0x4000, 8) | (unique, 0x1000127d, 8) | inferred |
| 127 | 0x730568 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 128 | 0x730568 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 129 | 0x73056c | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 130 | 0x73056c | if ((unique, 0x31500, 1)) goto (ram, 0x730610, 1) |  | (ram, 0x730610, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x73056c | (register, 0x4040, 4) = int_zext((unique, 0x10001097, 2)) | (register, 0x4040, 4) | (unique, 0x10001097, 2) | inferred |
| 132 | 0x73056c | (unique, 0x10001097, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10001097, 2) | (unique, 0x4a500, 2) | inferred |
| 133 | 0x730570 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x40c0, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x40c0, 4) | exact |
| 134 | 0x730574 | (unique, 0x4fd00, 4) = int_mult((unique, 0x79a00, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x79a00, 4), (const, 0x10000, 4) | inferred |
| 135 | 0x73057c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 136 | 0x73057c | (unique, 0x74a00, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 137 | 0x73057c | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x847, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x847, 4) | inferred |
| 138 | 0x73057c | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x847, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x847, 4) | inferred |
| 139 | 0x73057c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x847, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x847, 4) | inferred |
| 140 | 0x73057c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x847, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x847, 4) | inferred |
| 141 | 0x73057c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 142 | 0x730580 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4fd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4fd00, 4) | inferred |
| 143 | 0x730580 | if ((unique, 0x2400, 1)) goto (ram, 0x7306c4, 1) |  | (ram, 0x7306c4, 1), (unique, 0x2400, 1) | inferred |
| 144 | 0x730584 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x730584 | (unique, 0x1000045f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x730584 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000045f, 8), (const, 0x10, 8) | inferred |
| 147 | 0x73058c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 148 | 0x730590 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000477, 8) | exact |
| 149 | 0x730590 | (unique, 0x10000477, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x730594 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x730594 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 152 | 0x730598 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 153 | 0x730598 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x18b, 4) | inferred |
| 154 | 0x730598 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x18b, 4) | inferred |
| 155 | 0x730598 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x18b, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x18b, 4) | inferred |
| 156 | 0x730598 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x18b, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x18b, 4) | inferred |
| 157 | 0x730598 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18b, 4) | inferred |
| 158 | 0x730598 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18b, 4) | inferred |
| 159 | 0x73059c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 160 | 0x7305a0 | if ((register, 0x108, 1)) goto (ram, 0x7305bc, 1) |  | (ram, 0x7305bc, 1), (register, 0x108, 1) | inferred |
| 161 | 0x7305a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 162 | 0x7305a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000047f, 8) | exact |
| 163 | 0x7305a8 | (unique, 0x1000047f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7305ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x7305ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 166 | 0x7305b0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 167 | 0x7305b0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x19f, 4) | inferred |
| 168 | 0x7305b0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x19f, 4) | inferred |
| 169 | 0x7305b0 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x19f, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x19f, 4) | inferred |
| 170 | 0x7305b0 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x19f, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x19f, 4) | inferred |
| 171 | 0x7305b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19f, 4) | inferred |
| 172 | 0x7305b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19f, 4) | inferred |
| 173 | 0x7305b4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2bc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bc, 4) | inferred |
| 174 | 0x7305b8 | if ((register, 0x108, 1)) goto (ram, 0x73070c, 1) |  | (ram, 0x73070c, 1), (register, 0x108, 1) | inferred |
| 175 | 0x7305bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x7305bc | (ram, 0xa76942, 1) = phi((ram, 0xa76942, 1), (ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (ram, 0xa76942, 1) | inferred |
| 177 | 0x7305bc | (ram, 0xcba984, 4) = phi((ram, 0xcba984, 4), (ram, 0xcba984, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (ram, 0xcba984, 4) | inferred |
| 178 | 0x7305bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 179 | 0x7305bc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 180 | 0x7305bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 181 | 0x7305c0 | (unique, 0x10000f03, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000f03, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 182 | 0x7305c0 | (unique, 0x10000f0b, 8) = ptrsub((unique, 0x10000f03, 8), (const, 0x0, 8)) | (unique, 0x10000f0b, 8) | (unique, 0x10000f03, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7305c0 | (unique, 0x10000f13, 8) = ptrsub((unique, 0x10000f0b, 8), (const, 0x4, 8)) | (unique, 0x10000f13, 8) | (unique, 0x10000f0b, 8), (const, 0x4, 8) | inferred |
| 184 | 0x7305c0 | (unique, 0x10000f1b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000f1b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 185 | 0x7305c0 | (unique, 0x10000f23, 8) = ptrsub((unique, 0x10000f1b, 8), (const, 0x0, 8)) | (unique, 0x10000f23, 8) | (unique, 0x10000f1b, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7305c0 | (unique, 0x10000f2b, 8) = ptrsub((unique, 0x10000f23, 8), (const, 0x8, 8)) | (unique, 0x10000f2b, 8) | (unique, 0x10000f23, 8), (const, 0x8, 8) | inferred |
| 187 | 0x7305c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000f13, 8) | exact |
| 188 | 0x7305c0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000f2b, 8) | exact |
| 189 | 0x7305c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000e4c, 8) | exact |
| 190 | 0x7305c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 191 | 0x7305c4 | (unique, 0x100004bf, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7305c4 | (unique, 0x10000e4c, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x0, 8)) | (unique, 0x10000e4c, 8) | (unique, 0x100004bf, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7305c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x7305c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 195 | 0x7305cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x7305cc | (unique, 0x100004cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7305cc | (unique, 0x100004df, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (unique, 0x100004cf, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7305cc | (unique, 0x100004ef, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (unique, 0x100004df, 8), (const, 0x0, 8) | inferred |
| 199 | 0x7305cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ef, 8), (const, 0x18, 8) | inferred |
| 200 | 0x7305d0 | (unique, 0x10000507, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7305d0 | (unique, 0x10000517, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x0, 8)) | (unique, 0x10000517, 8) | (unique, 0x10000507, 8), (const, 0x0, 8) | inferred |
| 202 | 0x7305d0 | (unique, 0x10000527, 8) = ptrsub((unique, 0x10000517, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (unique, 0x10000517, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7305d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000527, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000527, 8), (const, 0x8, 8) | inferred |
| 204 | 0x7305d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 205 | 0x7305d8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7305dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 207 | 0x7305dc | (unique, 0x3b500, 8) = phi((unique, 0x10001047, 8), (unique, 0x1000104f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001047, 8), (unique, 0x1000104f, 8) | inferred |
| 208 | 0x7305dc | (unique, 0x10001047, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001047, 8) | (unique, 0x23700, 8) | inferred |
| 209 | 0x7305dc | (unique, 0x1000104f, 8) = copy((unique, 0x10001099, 8)) | (unique, 0x1000104f, 8) | (unique, 0x10001099, 8) | inferred |
| 210 | 0x7305dc | (unique, 0x10001099, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001099, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x7305e0 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100010a1, 8) | exact |
| 212 | 0x7305e0 | (unique, 0x10000547, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7305e0 | (unique, 0x10000557, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (unique, 0x10000547, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7305e0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000557, 8), (const, 0x4, 8) | inferred |
| 215 | 0x7305e0 | (unique, 0x100010a1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100010a1, 8) | (unique, 0xcb00, 8) | inferred |
| 216 | 0x7305e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000eae, 8) | exact |
| 217 | 0x7305e4 | (unique, 0x1000056f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000056f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7305e4 | (unique, 0x10000e54, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0x0, 8)) | (unique, 0x10000e54, 8) | (unique, 0x1000056f, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7305e4 | (unique, 0x10000eae, 8) = ptrsub((unique, 0x10000e54, 8), (const, 0x0, 8)) | (unique, 0x10000eae, 8) | (unique, 0x10000e54, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7305e8 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (unique, 0x100010a9, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x100010a9, 4) | inferred |
| 221 | 0x7305e8 | (register, 0x5024, 4) = float_sub((register, 0x5064, 4), (unique, 0x100010b5, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (unique, 0x100010b5, 4) | inferred |
| 222 | 0x7305e8 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 223 | 0x7305e8 | (register, 0x5064, 4) = subpiece((unique, 0x10000f33, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000f33, 8), (const, 0x0, 4) | inferred |
| 224 | 0x7305e8 | (unique, 0x10000f33, 8) = int_right((unique, 0x100010ad, 8), (const, 0x20, 4)) | (unique, 0x10000f33, 8) | (unique, 0x100010ad, 8), (const, 0x20, 4) | inferred |
| 225 | 0x7305e8 | (unique, 0x100010a9, 4) = cast((register, 0x5020, 4)) | (unique, 0x100010a9, 4) | (register, 0x5020, 4) | inferred |
| 226 | 0x7305e8 | (unique, 0x100010ad, 8) = cast((register, 0x5060, 8)) | (unique, 0x100010ad, 8) | (register, 0x5060, 8) | inferred |
| 227 | 0x7305e8 | (unique, 0x100010b5, 4) = cast((register, 0x5024, 4)) | (unique, 0x100010b5, 4) | (register, 0x5024, 4) | inferred |
| 228 | 0x7305ec | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 229 | 0x7305f0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 230 | 0x7305f0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 231 | 0x7305f4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 232 | 0x7305f4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 233 | 0x7305fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 234 | 0x730608 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41800000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x41800000, 4) | inferred |
| 235 | 0x730608 | if ((unique, 0x2800, 1)) goto (ram, 0x7306b4, 1) |  | (ram, 0x7306b4, 1), (unique, 0x2800, 1) | inferred |
| 236 | 0x730614 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 237 | 0x730614 | (unique, 0x10000577, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000577, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x730614 | (register, 0x40b8, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x10, 8)) | (register, 0x40b8, 8) | (unique, 0x10000577, 8), (const, 0x10, 8) | inferred |
| 239 | 0x730618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000058f, 8) | exact |
| 240 | 0x730618 | (unique, 0x1000058f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000058f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x73061c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x73061c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 243 | 0x730620 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 244 | 0x730620 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x884, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x884, 4) | inferred |
| 245 | 0x730620 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x884, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x884, 4) | inferred |
| 246 | 0x730620 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x884, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x884, 4) | inferred |
| 247 | 0x730620 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x884, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x884, 4) | inferred |
| 248 | 0x730624 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 249 | 0x730628 | if ((register, 0x108, 1)) goto (ram, 0x730e84, 1) |  | (ram, 0x730e84, 1), (register, 0x108, 1) | inferred |
| 250 | 0x73062c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 251 | 0x73063c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000597, 8) | exact |
| 252 | 0x73063c | (unique, 0x10000597, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000597, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x730640 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x730640 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 255 | 0x730644 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 256 | 0x730644 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x89b, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x89b, 4) | inferred |
| 257 | 0x730644 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x89b, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x89b, 4) | inferred |
| 258 | 0x730644 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x89b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x89b, 4) | inferred |
| 259 | 0x730644 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x89b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x89b, 4) | inferred |
| 260 | 0x730648 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 261 | 0x730648 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 262 | 0x730648 | if ((unique, 0x30c00, 1)) goto (ram, 0x730e84, 1) |  | (ram, 0x730e84, 1), (unique, 0x30c00, 1) | inferred |
| 263 | 0x73067c | (register, 0x4000, 8) = (ram, 0x72febc, 8)((register, 0x4000, 8), (const, 0x2c0, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x72febc, 8), (register, 0x4000, 8), (const, 0x2c0, 4), (regi... | inferred |
| 264 | 0x73067c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 265 | 0x73067c | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x8e3, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x8e3, 4) | inferred |
| 266 | 0x73067c | (ram, 0xa76942, 1) = copy((ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1) | inferred |
| 267 | 0x73067c | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x8e3, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x8e3, 4) | inferred |
| 268 | 0x73067c | (ram, 0xcba984, 4) = copy((ram, 0xcba984, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4) | inferred |
| 269 | 0x73067c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e3, 4) | inferred |
| 270 | 0x73067c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 271 | 0x73067c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8e3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8e3, 4) | inferred |
| 272 | 0x73067c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 273 | 0x730688 | (register, 0x4000, 1) = (ram, 0x32cf80, 8)((unique, 0x1000039f, 8)) | (register, 0x4000, 1) | (ram, 0x32cf80, 8), (unique, 0x1000039f, 8) | inferred |
| 274 | 0x730688 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x11d, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x11d, 4) | inferred |
| 275 | 0x730688 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x11d, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x11d, 4) | inferred |
| 276 | 0x730688 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11d, 4) | inferred |
| 277 | 0x730688 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11d, 4) | inferred |
| 278 | 0x730688 | (unique, 0x1000039f, 8) = ptrsub((const, 0x0, 8), (const, 0xcc29e0, 8)) | (unique, 0x1000039f, 8) | (const, 0x0, 8), (const, 0xcc29e0, 8) | inferred |
| 279 | 0x73068c | if ((unique, 0x10000efe, 1)) goto (ram, 0x730e84, 1) |  | (ram, 0x730e84, 1), (unique, 0x10000efe, 1) | inferred |
| 280 | 0x73068c | (unique, 0x10000efe, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000efe, 1) | (register, 0x4000, 1) | inferred |
| 281 | 0x730690 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x730690 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 283 | 0x730694 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x730694 | if ((unique, 0x31600, 1)) goto (ram, 0x7306b4, 1) |  | (ram, 0x7306b4, 1), (unique, 0x31600, 1) | inferred |
| 285 | 0x7306b0 | (ram, 0x325d10, 8)((register, 0x4000, 8), (const, 0xc3, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0xc3, 2), (const... | inferred |
| 286 | 0x7306b0 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x136, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x136, 4) | inferred |
| 287 | 0x7306b0 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x136, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x136, 4) | inferred |
| 288 | 0x7306b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x136, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x136, 4) | inferred |
| 289 | 0x7306b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x136, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x136, 4) | inferred |
| 290 | 0x7306b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10001285, 8) | exact |
| 291 | 0x7306b4 | (ram, 0xa76942, 1) = phi((ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa76942, 1) | inferred |
| 292 | 0x7306b4 | (ram, 0xcba984, 4) = phi((ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xcba984, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xcba984, 4) | inferred |
| 293 | 0x7306b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 294 | 0x7306b4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 295 | 0x7306b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 296 | 0x7306b4 | (unique, 0x10001285, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10001285, 8) | (unique, 0xbe00, 8) | inferred |
| 297 | 0x7306b8 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 298 | 0x7306bc | *((unique, 0x1000128d, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000128d, 8), (unique, 0x59b00, 2) | exact |
| 299 | 0x7306bc | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x13e, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x13e, 4) | inferred |
| 300 | 0x7306bc | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x13e, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x13e, 4) | inferred |
| 301 | 0x7306bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13e, 4) | inferred |
| 302 | 0x7306bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13e, 4) | inferred |
| 303 | 0x7306bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 304 | 0x7306bc | (unique, 0x1000128d, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000128d, 8) | (unique, 0xbe00, 8) | inferred |
| 305 | 0x7306c0 | branch((ram, 0x730e84, 1)) |  | (ram, 0x730e84, 1) | inferred |
| 306 | 0x7306dc | (ram, 0x31fa90, 8)((const, 0x9, 2), (const, 0x1d4c0, 4), (const, 0xffff, 2), (const, 0xffff, 2), (const, 0xffff, 2)) |  | (ram, 0x31fa90, 8), (const, 0x9, 2), (const, 0x1d4c0, 4), (const, 0... | inferred |
| 307 | 0x7306dc | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x85c, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x85c, 4) | inferred |
| 308 | 0x7306dc | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x85c, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x85c, 4) | inferred |
| 309 | 0x7306dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85c, 4) | inferred |
| 310 | 0x7306dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x85c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x85c, 4) | inferred |
| 311 | 0x7306e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 312 | 0x7306e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 313 | 0x7306fc | (ram, 0x325d10, 8)((register, 0x4000, 8), (const, 0xb, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0xb, 2), (const,... | inferred |
| 314 | 0x7306fc | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x86e, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x86e, 4) | inferred |
| 315 | 0x7306fc | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x86e, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x86e, 4) | inferred |
| 316 | 0x7306fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86e, 4) | inferred |
| 317 | 0x7306fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x86e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x86e, 4) | inferred |
| 318 | 0x730704 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 319 | 0x730704 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x879, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x879, 4) | inferred |
| 320 | 0x730704 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x879, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x879, 4) | inferred |
| 321 | 0x730704 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x879, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x879, 4) | inferred |
| 322 | 0x730704 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x879, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x879, 4) | inferred |
| 323 | 0x730704 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 324 | 0x730708 | branch((ram, 0x730e84, 1)) |  | (ram, 0x730e84, 1) | inferred |
| 325 | 0x73070c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 326 | 0x730710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005c7, 8) | exact |
| 327 | 0x730710 | (unique, 0x100005c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 328 | 0x730714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x730714 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 330 | 0x730718 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 331 | 0x730718 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x21d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x21d, 4) | inferred |
| 332 | 0x730718 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x21d, 4) | inferred |
| 333 | 0x730718 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x21d, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x21d, 4) | inferred |
| 334 | 0x730718 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x21d, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x21d, 4) | inferred |
| 335 | 0x730718 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21d, 4) | inferred |
| 336 | 0x730718 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21d, 4) | inferred |
| 337 | 0x730718 | (unique, 0x10000fe3, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000fe3, 4) | (ram, 0xcdc558, 4) | inferred |
| 338 | 0x73071c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2d5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2d5, 4) | inferred |
| 339 | 0x730720 | if ((register, 0x108, 1)) goto (ram, 0x730e84, 1) |  | (ram, 0x730e84, 1), (register, 0x108, 1) | inferred |
| 340 | 0x730738 | (register, 0x108, 1) = int_equal((ram, 0xcba984, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xcba984, 4), (const, 0x1, 4) | inferred |
| 341 | 0x730740 | if ((register, 0x108, 1)) goto (ram, 0x730770, 1) |  | (ram, 0x730770, 1), (register, 0x108, 1) | inferred |
| 342 | 0x730744 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100010b9, 8) | exact |
| 343 | 0x730744 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 344 | 0x730744 | (unique, 0x100010b9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100010b9, 8) | (unique, 0xbe00, 8) | inferred |
| 345 | 0x73074c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 346 | 0x73074c | (unique, 0x100005d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x73074c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d7, 8), (const, 0x10, 8) | inferred |
| 348 | 0x730754 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xf67f, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xf67f, 2) | inferred |
| 349 | 0x73075c | (unique, 0x5a100, 2) = int_or((unique, 0x24900, 2), (const, 0x880, 2)) | (unique, 0x5a100, 2) | (unique, 0x24900, 2), (const, 0x880, 2) | inferred |
| 350 | 0x730760 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 351 | 0x730760 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x24f, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x24f, 4) | inferred |
| 352 | 0x730760 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x24f, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x24f, 4) | inferred |
| 353 | 0x730760 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24f, 4) | inferred |
| 354 | 0x730760 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x24f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x24f, 4) | inferred |
| 355 | 0x730760 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 356 | 0x730764 | *((unique, 0x100010c1, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0x100010c1, 8), (unique, 0x5a100, 2) | exact |
| 357 | 0x730764 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x252, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x252, 4) | inferred |
| 358 | 0x730764 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x252, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x252, 4) | inferred |
| 359 | 0x730764 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x252, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x252, 4) | inferred |
| 360 | 0x730764 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x252, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x252, 4) | inferred |
| 361 | 0x730764 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 362 | 0x730764 | (unique, 0x100010c1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100010c1, 8) | (unique, 0xbe00, 8) | inferred |
| 363 | 0x730768 | *((unique, 0xbe00, 8)) = (const, 0x1f40, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1f40, 2) | exact |
| 364 | 0x730768 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x255, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x255, 4) | inferred |
| 365 | 0x730768 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x255, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x255, 4) | inferred |
| 366 | 0x730768 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x255, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x255, 4) | inferred |
| 367 | 0x730768 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x255, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x255, 4) | inferred |
| 368 | 0x730768 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 369 | 0x730770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 370 | 0x730770 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 371 | 0x730780 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 372 | 0x730780 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 373 | 0x730784 | (unique, 0x10000f3b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000f3b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 374 | 0x730784 | (unique, 0x10000f43, 8) = ptrsub((unique, 0x10000f3b, 8), (const, 0x68, 8)) | (unique, 0x10000f43, 8) | (unique, 0x10000f3b, 8), (const, 0x68, 8) | inferred |
| 375 | 0x730784 | (unique, 0x10000f4b, 8) = ptrsub((unique, 0x10000f43, 8), (const, 0x0, 8)) | (unique, 0x10000f4b, 8) | (unique, 0x10000f43, 8), (const, 0x0, 8) | inferred |
| 376 | 0x730784 | (unique, 0x10000f53, 8) = ptrsub((unique, 0x10000f4b, 8), (const, 0x4, 8)) | (unique, 0x10000f53, 8) | (unique, 0x10000f4b, 8), (const, 0x4, 8) | inferred |
| 377 | 0x730784 | (unique, 0x10000f5b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000f5b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 378 | 0x730784 | (unique, 0x10000f63, 8) = ptrsub((unique, 0x10000f5b, 8), (const, 0x68, 8)) | (unique, 0x10000f63, 8) | (unique, 0x10000f5b, 8), (const, 0x68, 8) | inferred |
| 379 | 0x730784 | (unique, 0x10000f6b, 8) = ptrsub((unique, 0x10000f63, 8), (const, 0x0, 8)) | (unique, 0x10000f6b, 8) | (unique, 0x10000f63, 8), (const, 0x0, 8) | inferred |
| 380 | 0x730784 | (unique, 0x10000f73, 8) = ptrsub((unique, 0x10000f6b, 8), (const, 0x8, 8)) | (unique, 0x10000f73, 8) | (unique, 0x10000f6b, 8), (const, 0x8, 8) | inferred |
| 381 | 0x730784 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000f53, 8) | exact |
| 382 | 0x730784 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000f73, 8) | exact |
| 383 | 0x730788 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000e74, 8) | exact |
| 384 | 0x730788 | (unique, 0x1000064f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000064f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 385 | 0x730788 | (unique, 0x1000065f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000065f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 386 | 0x730788 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x1000064f, 8), (const, 0x68, 8) | inferred |
| 387 | 0x730788 | (unique, 0x10000e74, 8) = ptrsub((unique, 0x1000065f, 8), (const, 0x0, 8)) | (unique, 0x10000e74, 8) | (unique, 0x1000065f, 8), (const, 0x0, 8) | inferred |
| 388 | 0x73078c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100010c9, 8) | exact |
| 389 | 0x73078c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 390 | 0x73078c | (unique, 0x100010c9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100010c9, 8) | (unique, 0xbe00, 8) | inferred |
| 391 | 0x730790 | (register, 0x5020, 4) = float_mult((unique, 0x100010d1, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (unique, 0x100010d1, 4), (const, 0x42480000, 4) | inferred |
| 392 | 0x730790 | (register, 0x5024, 4) = float_mult((unique, 0x100010d5, 4), (const, 0x42480000, 4)) | (register, 0x5024, 4) | (unique, 0x100010d5, 4), (const, 0x42480000, 4) | inferred |
| 393 | 0x730790 | (unique, 0x100010d1, 4) = cast((register, 0x5020, 4)) | (unique, 0x100010d1, 4) | (register, 0x5020, 4) | inferred |
| 394 | 0x730790 | (unique, 0x100010d5, 4) = cast((register, 0x5024, 4)) | (unique, 0x100010d5, 4) | (register, 0x5024, 4) | inferred |
| 395 | 0x730794 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 396 | 0x730798 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 397 | 0x730798 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 398 | 0x73079c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 399 | 0x73079c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 400 | 0x7307a4 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 401 | 0x7307a8 | (register, 0x100, 1) = float_lessequal((const, 0x3f100000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x3f100000, 4), (register, 0x5100, 4) | inferred |
| 402 | 0x7307ac | if ((register, 0x100, 1)) goto (ram, 0x7307b4, 1) |  | (ram, 0x7307b4, 1), (register, 0x100, 1) | inferred |
| 403 | 0x7307b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002ba, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100002ba, 2), (const, 0x0, 2) | inferred |
| 404 | 0x7307b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7307c4, 1) |  | (ram, 0x7307c4, 1), (unique, 0x30c00, 1) | inferred |
| 405 | 0x7307b0 | (unique, 0x100002b8, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 4)) | (unique, 0x100002b8, 2) | (unique, 0x4a500, 2), (const, 0x7, 4) | inferred |
| 406 | 0x7307b0 | (unique, 0x100002ba, 2) = int_and((unique, 0x100002b8, 2), (const, 0x1, 2)) | (unique, 0x100002ba, 2) | (unique, 0x100002b8, 2), (const, 0x1, 2) | inferred |
| 407 | 0x7307b8 | (unique, 0x74a00, 2) = int_and((unique, 0x4a500, 2), (const, 0xff7f, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0xff7f, 2) | inferred |
| 408 | 0x7307bc | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 409 | 0x7307bc | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x2a6, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x2a6, 4) | inferred |
| 410 | 0x7307bc | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x2a6, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x2a6, 4) | inferred |
| 411 | 0x7307bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a6, 4) | inferred |
| 412 | 0x7307bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2a6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2a6, 4) | inferred |
| 413 | 0x7307bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 414 | 0x7307c0 | *((unique, 0x100010d9, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100010d9, 8), (unique, 0x74a00, 2) | exact |
| 415 | 0x7307c0 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x2a9, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x2a9, 4) | inferred |
| 416 | 0x7307c0 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x2a9, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x2a9, 4) | inferred |
| 417 | 0x7307c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a9, 4) | inferred |
| 418 | 0x7307c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2a9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2a9, 4) | inferred |
| 419 | 0x7307c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 420 | 0x7307c0 | (unique, 0x100010d9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100010d9, 8) | (unique, 0xbe00, 8) | inferred |
| 421 | 0x7307c4 | (ram, 0xa76942, 1) = phi((ram, 0xa76942, 1), (ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (ram, 0xa76942, 1) | inferred |
| 422 | 0x7307c4 | (ram, 0xcba984, 4) = phi((ram, 0xcba984, 4), (ram, 0xcba984, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (ram, 0xcba984, 4) | inferred |
| 423 | 0x7307c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 424 | 0x7307c4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 425 | 0x7307c8 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 426 | 0x7307c8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2ac, 4) | inferred |
| 427 | 0x7307c8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2ac, 4) | inferred |
| 428 | 0x7307c8 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x2ac, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x2ac, 4) | inferred |
| 429 | 0x7307c8 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x2ac, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x2ac, 4) | inferred |
| 430 | 0x7307c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ac, 4) | inferred |
| 431 | 0x7307c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2ac, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2ac, 4) | inferred |
| 432 | 0x7307cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 433 | 0x7307cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 434 | 0x7307d8 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (unique, 0x10000fe3, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (unique, 0x10000fe3, 4) | inferred |
| 435 | 0x7307d8 | if ((unique, 0x2000, 1)) goto (ram, 0x730954, 1) |  | (ram, 0x730954, 1), (unique, 0x2000, 1) | inferred |
| 436 | 0x7307dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100010e1, 8) | exact |
| 437 | 0x7307dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 438 | 0x7307dc | (unique, 0x100010e1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100010e1, 8) | (unique, 0xbe00, 8) | inferred |
| 439 | 0x7307e4 | (unique, 0x22f00, 4) = (unique, 0x10000fe3, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (unique, 0x10000fe3, 4), (const, 0x3e8, 4) | exact |
| 440 | 0x7307e8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 441 | 0x7307e8 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x2c9, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x2c9, 4) | inferred |
| 442 | 0x7307e8 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x2c9, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x2c9, 4) | inferred |
| 443 | 0x7307e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c9, 4) | inferred |
| 444 | 0x7307e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2c9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2c9, 4) | inferred |
| 445 | 0x7307e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 446 | 0x7307ec | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xffc7, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xffc7, 2) | inferred |
| 447 | 0x7307f0 | *((unique, 0x100010e9, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x100010e9, 8), (unique, 0x24900, 2) | exact |
| 448 | 0x7307f0 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x2ce, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x2ce, 4) | inferred |
| 449 | 0x7307f0 | (ram, 0xcba984, 4) = indirect((ram, 0xcba984, 4), (const, 0x2ce, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (const, 0x2ce, 4) | inferred |
| 450 | 0x7307f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ce, 4) | inferred |
| 451 | 0x7307f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2ce, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2ce, 4) | inferred |
| 452 | 0x7307f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 453 | 0x7307f0 | (unique, 0x100010e9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100010e9, 8) | (unique, 0xbe00, 8) | inferred |
| 454 | 0x7307f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 455 | 0x7307f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 456 | 0x730808 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 457 | 0x73080c | (unique, 0x100006af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 458 | 0x73080c | (unique, 0x100006bf, 8) = ptrsub((unique, 0x100006af, 8), (const, 0x0, 8)) | (unique, 0x100006bf, 8) | (unique, 0x100006af, 8), (const, 0x0, 8) | inferred |
| 459 | 0x73080c | (unique, 0x100006cf, 8) = ptrsub((unique, 0x100006bf, 8), (const, 0x0, 8)) | (unique, 0x100006cf, 8) | (unique, 0x100006bf, 8), (const, 0x0, 8) | inferred |
| 460 | 0x73080c | (unique, 0x23700, 8) = ptrsub((unique, 0x100006cf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006cf, 8), (const, 0x8, 8) | inferred |
| 461 | 0x730814 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 462 | 0x730814 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 463 | 0x730814 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 464 | 0x730814 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 465 | 0x730814 | (ram, 0xa76942, 1) = phi((ram, 0xa76942, 1), (ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (ram, 0xa76942, 1) | inferred |
| 466 | 0x730814 | (ram, 0xcba984, 4) = phi((ram, 0xcba984, 4), (ram, 0xcba984, 4)) | (ram, 0xcba984, 4) | (ram, 0xcba984, 4), (ram, 0xcba984, 4) | inferred |
| 467 | 0x730814 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 468 | 0x730814 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 469 | 0x730814 | (unique, 0x100006f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x100006f7, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 470 | 0x730814 | (unique, 0x10000707, 8) = ptrsub((unique, 0x100006f7, 8), (const, 0x0, 8)) | (unique, 0x10000707, 8) | (unique, 0x100006f7, 8), (const, 0x0, 8) | inferred |
| 471 | 0x730814 | (unique, 0x1000071f, 8) = ptrsub((unique, 0x10000707, 8), (const, 0x10, 8)) | (unique, 0x1000071f, 8) | (unique, 0x10000707, 8), (const, 0x10, 8) | inferred |
| 472 | 0x730814 | (unique, 0x100010f9, 8) = (unique, 0x100010f1, 8) + (register, 0x40a8, 8) | (unique, 0x100010f9, 8) | (unique, 0x100010f1, 8), (register, 0x40a8, 8) | exact |
| 473 | 0x730814 | (unique, 0x100010f1, 8) = cast((unique, 0x1000071f, 8)) | (unique, 0x100010f1, 8) | (unique, 0x1000071f, 8) | inferred |
| 474 | 0x730814 | (unique, 0xe300, 8) = cast((unique, 0x100010f9, 8)) | (unique, 0xe300, 8) | (unique, 0x100010f9, 8) | inferred |
| 475 | 0x730818 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 476 | 0x730818 | if ((unique, 0x31600, 1)) goto (ram, 0x730948, 1) |  | (ram, 0x730948, 1), (unique, 0x31600, 1) | inferred |
| 477 | 0x73081c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 478 | 0x73081c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 479 | 0x730820 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 480 | 0x730824 | if ((register, 0x108, 1)) goto (ram, 0x730948, 1) |  | (ram, 0x730948, 1), (register, 0x108, 1) | inferred |
| 481 | 0x730828 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 482 | 0x730828 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 483 | 0x73082c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 484 | 0x730830 | if ((register, 0x108, 1)) goto (ram, 0x730948, 1) |  | (ram, 0x730948, 1), (register, 0x108, 1) | inferred |
| 485 | 0x730834 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 486 | 0x730834 | (unique, 0x1000073f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000073f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 487 | 0x730834 | (unique, 0x1000074f, 8) = ptrsub((unique, 0x1000073f, 8), (const, 0x0, 8)) | (unique, 0x1000074f, 8) | (unique, 0x1000073f, 8), (const, 0x0, 8) | inferred |
| 488 | 0x730834 | (unique, 0x1000075f, 8) = ptrsub((unique, 0x1000074f, 8), (const, 0x0, 8)) | (unique, 0x1000075f, 8) | (unique, 0x1000074f, 8), (const, 0x0, 8) | inferred |
| 489 | 0x730834 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000075f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000075f, 8), (const, 0x18, 8) | inferred |
| 490 | 0x730838 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 491 | 0x730838 | (unique, 0x10000777, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000777, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 492 | 0x730838 | (unique, 0x10000787, 8) = ptrsub((unique, 0x10000777, 8), (const, 0x0, 8)) | (unique, 0x10000787, 8) | (unique, 0x10000777, 8), (const, 0x0, 8) | inferred |
| 493 | 0x730838 | (unique, 0x10000797, 8) = ptrsub((unique, 0x10000787, 8), (const, 0x0, 8)) | (unique, 0x10000797, 8) | (unique, 0x10000787, 8), (const, 0x0, 8) | inferred |
| 494 | 0x730838 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000797, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000797, 8), (const, 0x18, 8) | inferred |
| 495 | 0x73083c | (unique, 0x100007af, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007af, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 496 | 0x73083c | (unique, 0x100007bf, 8) = ptrsub((unique, 0x100007af, 8), (const, 0x0, 8)) | (unique, 0x100007bf, 8) | (unique, 0x100007af, 8), (const, 0x0, 8) | inferred |
| 497 | 0x73083c | (unique, 0x100007cf, 8) = ptrsub((unique, 0x100007bf, 8), (const, 0x0, 8)) | (unique, 0x100007cf, 8) | (unique, 0x100007bf, 8), (const, 0x0, 8) | inferred |
| 498 | 0x73083c | (unique, 0x23700, 8) = ptrsub((unique, 0x100007cf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007cf, 8), (const, 0x8, 8) | inferred |
| 499 | 0x730840 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 122 | **Edges:** 188

```mermaid
flowchart TD
    BB0["Block 0\n0x730424\n0x730464"]
    BB1["Block 1\n0x730478\n0x73047c"]
    BB2["Block 2\n0x730468\n0x73046c"]
    BB3["Block 3\n0x730470\n0x730474"]
    BB4["Block 4\n0x730480\n0x730480"]
    BB5["Block 5\n0x730484\n0x730494"]
    BB6["Block 6\n0x730498\n0x7304a4"]
    BB7["Block 7\n0x7304a8\n0x7304d0"]
    BB8["Block 8\n0x730568\n0x73056c"]
    BB9["Block 9\n0x730610\n0x730628"]
    BB10["Block 10\n0x73062c\n0x730648"]
    BB11["Block 11\n0x73064c\n0x73067c"]
    BB12["Block 12\n0x730570\n0x730580"]
    BB13["Block 13\n0x730584\n0x730eac"]
    BB14["Block 14\n0x7306c4\n0x730708"]
    BB15["Block 15\n0x7304d4\n0x7304ec"]
    BB16["Block 16\n0x73058c\n0x7305a0"]
    BB17["Block 17\n0x7305a4\n0x7305b8"]
    BB18["Block 18\n0x7305bc\n0x7305dc"]
    BB19["Block 19\n0x7305dc\n0x7305dc"]
    BB20["Block 20\n0x7305dc\n0x730608"]
    BB21["Block 21\n0x73070c\n0x730720"]
    BB22["Block 22\n0x730724\n0x730740"]
    BB23["Block 23\n0x730744\n0x730eac"]
    BB24["Block 24\n0x730770\n0x7307ac"]
    BB25["Block 25\n0x7307b0\n0x7307b0"]
    BB26["Block 26\n0x7307b4\n0x7307c0"]
    BB27["Block 27\n0x7307c4\n0x7307d8"]
    BB28["Block 28\n0x7307dc\n0x730810"]
    BB29["Block 29\n0x730814\n0x730818"]
    BB30["Block 30\n0x73081c\n0x730824"]
    BB31["Block 31\n0x730828\n0x730830"]
    BB32["Block 32\n0x730834\n0x73084c"]
    BB33["Block 33\n0x73084c\n0x73084c"]
    BB34["Block 34\n0x73084c\n0x730854"]
    BB35["Block 35\n0x730854\n0x730854"]
    BB36["Block 36\n0x730854\n0x730884"]
    BB37["Block 37\n0x730888\n0x730890"]
    BB38["Block 38\n0x730894\n0x730898"]
    BB39["Block 39\n0x73089c\n0x7308a4"]
    BB40["Block 40\n0x7308a8\n0x7308b0"]
    BB41["Block 41\n0x7308b4\n0x7308b4"]
    BB42["Block 42\n0x7308b8\n0x7308bc"]
    BB43["Block 43\n0x7308c0\n0x7308c8"]
    BB44["Block 44\n0x7308cc\n0x73090c"]
    BB45["Block 45\n0x73090c\n0x73090c"]
    BB46["Block 46\n0x73090c\n0x730918"]
    BB47["Block 47\n0x730918\n0x730918"]
    BB48["Block 48\n0x730918\n0x730938"]
    BB49["Block 49\n0x73093c\n0x730944"]
    BB50["Block 50\n0x730948\n0x730950"]
    BB51["Block 51\n0x730954\n0x730958"]
    BB52["Block 52\n0x7309a0\n0x7309a4"]
    BB53["Block 53\n0x7309a8\n0x7309b4"]
    BB54["Block 54\n0x7309b8\n0x7309b8"]
    BB55["Block 55\n0x730a34\n0x730a34"]
    BB56["Block 56\n0x730a38\n0x730a74"]
    BB57["Block 57\n0x7309bc\n0x7309ec"]
    BB58["Block 58\n0x73095c\n0x73095c"]
    BB59["Block 59\n0x730960\n0x730960"]
    BB60["Block 60\n0x730964\n0x730980"]
    BB61["Block 61\n0x730984\n0x730994"]
    BB62["Block 62\n0x7309f0\n0x730a00"]
    BB63["Block 63\n0x730998\n0x73099c"]
    BB64["Block 64\n0x730a04\n0x730a14"]
    BB65["Block 65\n0x730a18\n0x730a18"]
    BB66["Block 66\n0x730a1c\n0x730a24"]
    BB67["Block 67\n0x730a78\n0x730a8c"]
    BB68["Block 68\n0x730a90\n0x730a90"]
    BB69["Block 69\n0x730a28\n0x730a2c"]
    BB70["Block 70\n0x730a94\n0x730ab4"]
    BB71["Block 71\n0x730ab8\n0x730ac0"]
    BB72["Block 72\n0x730ac4\n0x730af0"]
    BB73["Block 73\n0x730af4\n0x730b04"]
    BB74["Block 74\n0x730b08\n0x730b10"]
    BB75["Block 75\n0x730b4c\n0x730b60"]
    BB76["Block 76\n0x730b64\n0x730b98"]
    BB77["Block 77\n0x730bec\n0x730bf4"]
    BB78["Block 78\n0x730c04\n0x730c08"]
    BB79["Block 79\n0x730c18\n0x730c3c"]
    BB80["Block 80\n0x730c0c\n0x730c14"]
    BB81["Block 81\n0x730bf8\n0x730c00"]
    BB82["Block 82\n0x730b9c\n0x730ba4"]
    BB83["Block 83\n0x730c40\n0x730c60"]
    BB84["Block 84\n0x730c60\n0x730c60"]
    BB85["Block 85\n0x730c60\n0x730c70"]
    BB86["Block 86\n0x730c70\n0x730c70"]
    BB87["Block 87\n0x730c70\n0x730ca0"]
    BB88["Block 88\n0x730ca0\n0x730ca0"]
    BB89["Block 89\n0x730ca4\n0x730ca8"]
    BB90["Block 90\n0x730cc4\n0x730cc4"]
    BB91["Block 91\n0x730cac\n0x730cbc"]
    BB92["Block 92\n0x730cbc\n0x730cbc"]
    BB93["Block 93\n0x730cc8\n0x730d00"]
    BB94["Block 94\n0x730d04\n0x730d08"]
    BB95["Block 95\n0x730d0c\n0x730d18"]
    BB96["Block 96\n0x730d24\n0x730d24"]
    BB97["Block 97\n0x730d1c\n0x730d20"]
    BB98["Block 98\n0x730d28\n0x730d3c"]
    BB99["Block 99\n0x730d40\n0x730d54"]
    BB100["Block 100\n0x730d58\n0x730d70"]
    BB101["Block 101\n0x730d74\n0x730d80"]
    BB102["Block 102\n0x730d84\n0x730da4"]
    BB103["Block 103\n0x730dbc\n0x730dc0"]
    BB104["Block 104\n0x730dec\n0x730e74"]
    BB105["Block 105\n0x730dc4\n0x730de4"]
    BB106["Block 106\n0x730da8\n0x730db4"]
    BB107["Block 107\n0x730de4\n0x730de4"]
    BB108["Block 108\n0x730e78\n0x730e80"]
    BB109["Block 109\n0x730b14\n0x730b34"]
    BB110["Block 110\n0x730ba8\n0x730bd4"]
    BB111["Block 111\n0x730bd8\n0x730be0"]
    BB112["Block 112\n0x730b38\n0x730b48"]
    BB113["Block 113\n0x7304f0\n0x7304fc"]
    BB114["Block 114\n0x730500\n0x730510"]
    BB115["Block 115\n0x730514\n0x73052c"]
    BB116["Block 116\n0x730530\n0x730564"]
    BB117["Block 117\n0x730680\n0x73068c"]
    BB118["Block 118\n0x730690\n0x730694"]
    BB119["Block 119\n0x730698\n0x7306b0"]
    BB120["Block 120\n0x7306b4\n0x7306c0"]
    BB121["Block 121\n0x730e84\n0x730eac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB121
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB121
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB121
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB113
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB120
    BB20 -->|"branch true"| BB121
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB121
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB51
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB50
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB50
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB50
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB50
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB50
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB50
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB50
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB29
    BB51 -->|"branch false"| BB58
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB121
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB121
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB121
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB121
    BB57 -->|"fallthrough"| BB73
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB121
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB68
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB68
    BB66 -->|"branch false"| BB69
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB74
    BB69 -->|"branch false"| BB74
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB72
    BB71 -->|"branch false"| BB111
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB121
    BB74 -->|"branch false"| BB109
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB99
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB82
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB81
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB83
    BB80 -->|"fallthrough"| BB83
    BB81 -->|"fallthrough"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB87
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB91
    BB90 -->|"fallthrough"| BB93
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB99
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB99
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB97
    BB96 -->|"fallthrough"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB121
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB106
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB107
    BB105 -->|"fallthrough"| BB107
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB121
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB121
    BB109 -->|"branch false"| BB110
    BB109 -->|"branch true"| BB112
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"fallthrough"| BB121
    BB112 -->|"fallthrough"| BB121
    BB113 -->|"branch false"| BB117
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB115
    BB115 -->|"fallthrough"| BB116
    BB117 -->|"branch false"| BB118
    BB117 -->|"branch true"| BB121
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"fallthrough"| BB121
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x730424 | 0x730464 | 0 | 2 |
| 1 | 0x730478 | 0x73047c | 1 | 1 |
| 2 | 0x730468 | 0x73046c | 1 | 2 |
| 3 | 0x730470 | 0x730474 | 1 | 1 |
| 4 | 0x730480 | 0x730480 | 2 | 1 |
| 5 | 0x730484 | 0x730494 | 2 | 2 |
| 6 | 0x730498 | 0x7304a4 | 1 | 1 |
| 7 | 0x7304a8 | 0x7304d0 | 2 | 2 |
| 8 | 0x730568 | 0x73056c | 1 | 2 |
| 9 | 0x730610 | 0x730628 | 1 | 2 |
| 10 | 0x73062c | 0x730648 | 1 | 2 |
| 11 | 0x73064c | 0x73067c | 1 | 0 |
| 12 | 0x730570 | 0x730580 | 1 | 2 |
| 13 | 0x730584 | 0x730eac | 1 | 0 |
| 14 | 0x7306c4 | 0x730708 | 1 | 1 |
| 15 | 0x7304d4 | 0x7304ec | 1 | 2 |
| 16 | 0x73058c | 0x7305a0 | 1 | 2 |
| 17 | 0x7305a4 | 0x7305b8 | 1 | 2 |
| 18 | 0x7305bc | 0x7305dc | 2 | 2 |
| 19 | 0x7305dc | 0x7305dc | 1 | 1 |
| 20 | 0x7305dc | 0x730608 | 2 | 2 |
| 21 | 0x73070c | 0x730720 | 1 | 2 |
| 22 | 0x730724 | 0x730740 | 1 | 2 |
| 23 | 0x730744 | 0x730eac | 1 | 0 |
| 24 | 0x730770 | 0x7307ac | 1 | 2 |
| 25 | 0x7307b0 | 0x7307b0 | 1 | 2 |
| 26 | 0x7307b4 | 0x7307c0 | 2 | 1 |
| 27 | 0x7307c4 | 0x7307d8 | 2 | 2 |
| 28 | 0x7307dc | 0x730810 | 1 | 1 |
| 29 | 0x730814 | 0x730818 | 2 | 2 |
| 30 | 0x73081c | 0x730824 | 1 | 2 |
| 31 | 0x730828 | 0x730830 | 1 | 2 |
| 32 | 0x730834 | 0x73084c | 1 | 2 |
| 33 | 0x73084c | 0x73084c | 1 | 1 |
| 34 | 0x73084c | 0x730854 | 2 | 2 |
| 35 | 0x730854 | 0x730854 | 1 | 1 |
| 36 | 0x730854 | 0x730884 | 2 | 2 |
| 37 | 0x730888 | 0x730890 | 1 | 1 |
| 38 | 0x730894 | 0x730898 | 2 | 2 |
| 39 | 0x73089c | 0x7308a4 | 1 | 1 |
| 40 | 0x7308a8 | 0x7308b0 | 2 | 2 |
| 41 | 0x7308b4 | 0x7308b4 | 1 | 2 |
| 42 | 0x7308b8 | 0x7308bc | 1 | 2 |
| 43 | 0x7308c0 | 0x7308c8 | 1 | 2 |
| 44 | 0x7308cc | 0x73090c | 1 | 2 |
| 45 | 0x73090c | 0x73090c | 1 | 1 |
| 46 | 0x73090c | 0x730918 | 2 | 2 |
| 47 | 0x730918 | 0x730918 | 1 | 1 |
| 48 | 0x730918 | 0x730938 | 2 | 2 |
| 49 | 0x73093c | 0x730944 | 1 | 1 |
| 50 | 0x730948 | 0x730950 | 9 | 2 |
| 51 | 0x730954 | 0x730958 | 2 | 2 |
| 52 | 0x7309a0 | 0x7309a4 | 1 | 2 |
| 53 | 0x7309a8 | 0x7309b4 | 1 | 2 |
| 54 | 0x7309b8 | 0x7309b8 | 1 | 2 |
| 55 | 0x730a34 | 0x730a34 | 1 | 2 |
| 56 | 0x730a38 | 0x730a74 | 1 | 1 |
| 57 | 0x7309bc | 0x7309ec | 1 | 1 |
| 58 | 0x73095c | 0x73095c | 1 | 2 |
| 59 | 0x730960 | 0x730960 | 1 | 2 |
| 60 | 0x730964 | 0x730980 | 1 | 1 |
| 61 | 0x730984 | 0x730994 | 2 | 2 |
| 62 | 0x7309f0 | 0x730a00 | 1 | 1 |
| 63 | 0x730998 | 0x73099c | 1 | 1 |
| 64 | 0x730a04 | 0x730a14 | 2 | 2 |
| 65 | 0x730a18 | 0x730a18 | 1 | 2 |
| 66 | 0x730a1c | 0x730a24 | 1 | 2 |
| 67 | 0x730a78 | 0x730a8c | 1 | 1 |
| 68 | 0x730a90 | 0x730a90 | 3 | 2 |
| 69 | 0x730a28 | 0x730a2c | 1 | 2 |
| 70 | 0x730a94 | 0x730ab4 | 2 | 2 |
| 71 | 0x730ab8 | 0x730ac0 | 1 | 2 |
| 72 | 0x730ac4 | 0x730af0 | 2 | 1 |
| 73 | 0x730af4 | 0x730b04 | 2 | 1 |
| 74 | 0x730b08 | 0x730b10 | 2 | 2 |
| 75 | 0x730b4c | 0x730b60 | 1 | 2 |
| 76 | 0x730b64 | 0x730b98 | 1 | 2 |
| 77 | 0x730bec | 0x730bf4 | 1 | 2 |
| 78 | 0x730c04 | 0x730c08 | 1 | 2 |
| 79 | 0x730c18 | 0x730c3c | 1 | 1 |
| 80 | 0x730c0c | 0x730c14 | 1 | 1 |
| 81 | 0x730bf8 | 0x730c00 | 1 | 1 |
| 82 | 0x730b9c | 0x730ba4 | 1 | 1 |
| 83 | 0x730c40 | 0x730c60 | 4 | 2 |
| 84 | 0x730c60 | 0x730c60 | 1 | 1 |
| 85 | 0x730c60 | 0x730c70 | 2 | 2 |
| 86 | 0x730c70 | 0x730c70 | 1 | 1 |
| 87 | 0x730c70 | 0x730ca0 | 2 | 2 |
| 88 | 0x730ca0 | 0x730ca0 | 1 | 1 |
| 89 | 0x730ca4 | 0x730ca8 | 2 | 2 |
| 90 | 0x730cc4 | 0x730cc4 | 1 | 1 |
| 91 | 0x730cac | 0x730cbc | 1 | 2 |
| 92 | 0x730cbc | 0x730cbc | 1 | 1 |
| 93 | 0x730cc8 | 0x730d00 | 3 | 2 |
| 94 | 0x730d04 | 0x730d08 | 1 | 2 |
| 95 | 0x730d0c | 0x730d18 | 1 | 2 |
| 96 | 0x730d24 | 0x730d24 | 1 | 1 |
| 97 | 0x730d1c | 0x730d20 | 1 | 1 |
| 98 | 0x730d28 | 0x730d3c | 2 | 1 |
| 99 | 0x730d40 | 0x730d54 | 4 | 2 |
| 100 | 0x730d58 | 0x730d70 | 1 | 1 |
| 101 | 0x730d74 | 0x730d80 | 2 | 2 |
| 102 | 0x730d84 | 0x730da4 | 1 | 2 |
| 103 | 0x730dbc | 0x730dc0 | 1 | 2 |
| 104 | 0x730dec | 0x730e74 | 1 | 1 |
| 105 | 0x730dc4 | 0x730de4 | 1 | 1 |
| 106 | 0x730da8 | 0x730db4 | 1 | 1 |
| 107 | 0x730de4 | 0x730de4 | 3 | 2 |
| 108 | 0x730e78 | 0x730e80 | 1 | 1 |
| 109 | 0x730b14 | 0x730b34 | 1 | 2 |
| 110 | 0x730ba8 | 0x730bd4 | 1 | 1 |
| 111 | 0x730bd8 | 0x730be0 | 2 | 1 |
| 112 | 0x730b38 | 0x730b48 | 1 | 1 |
| 113 | 0x7304f0 | 0x7304fc | 1 | 2 |
| 114 | 0x730500 | 0x730510 | 1 | 2 |
| 115 | 0x730514 | 0x73052c | 1 | 1 |
| 116 | 0x730530 | 0x730564 | 2 | 0 |
| 117 | 0x730680 | 0x73068c | 1 | 2 |
| 118 | 0x730690 | 0x730694 | 1 | 2 |
| 119 | 0x730698 | 0x7306b0 | 1 | 1 |
| 120 | 0x7306b4 | 0x7306c0 | 3 | 1 |
| 121 | 0x730e84 | 0x730eac | 18 | 0 |

## Assembly CFG

**Basic Blocks:** 110 | **Edges:** 171

```mermaid
flowchart TD
    BB0["Block 0\n0x730424\n0x730467"]
    BB1["Block 1\n0x730468\n0x73046f"]
    BB2["Block 2\n0x730470\n0x730477"]
    BB3["Block 3\n0x730478\n0x73047f"]
    BB4["Block 4\n0x730480\n0x730483"]
    BB5["Block 5\n0x730484\n0x730497"]
    BB6["Block 6\n0x730498\n0x7304a7"]
    BB7["Block 7\n0x7304a8\n0x7304d3"]
    BB8["Block 8\n0x7304d4\n0x7304ef"]
    BB9["Block 9\n0x7304f0\n0x7304ff"]
    BB10["Block 10\n0x730500\n0x730513"]
    BB11["Block 11\n0x730514\n0x73052f"]
    BB12["Block 12\n0x730530\n0x730567"]
    BB13["Block 13\n0x730568\n0x73056f"]
    BB14["Block 14\n0x730570\n0x730583"]
    BB15["Block 15\n0x730584\n0x73058b"]
    BB16["Block 16\n0x73058c\n0x7305a3"]
    BB17["Block 17\n0x7305a4\n0x7305bb"]
    BB18["Block 18\n0x7305bc\n0x73060b"]
    BB19["Block 19\n0x73060c\n0x73060f"]
    BB20["Block 20\n0x730610\n0x73062b"]
    BB21["Block 21\n0x73062c\n0x73064b"]
    BB22["Block 22\n0x73064c\n0x73067f"]
    BB23["Block 23\n0x730680\n0x73068f"]
    BB24["Block 24\n0x730690\n0x730697"]
    BB25["Block 25\n0x730698\n0x7306b3"]
    BB26["Block 26\n0x7306b4\n0x7306c3"]
    BB27["Block 27\n0x7306c4\n0x73070b"]
    BB28["Block 28\n0x73070c\n0x730723"]
    BB29["Block 29\n0x730724\n0x730743"]
    BB30["Block 30\n0x730744\n0x73076f"]
    BB31["Block 31\n0x730770\n0x7307af"]
    BB32["Block 32\n0x7307b0\n0x7307b3"]
    BB33["Block 33\n0x7307b4\n0x7307c3"]
    BB34["Block 34\n0x7307c4\n0x7307db"]
    BB35["Block 35\n0x7307dc\n0x730813"]
    BB36["Block 36\n0x730814\n0x73081b"]
    BB37["Block 37\n0x73081c\n0x730827"]
    BB38["Block 38\n0x730828\n0x730833"]
    BB39["Block 39\n0x730834\n0x730887"]
    BB40["Block 40\n0x730888\n0x730893"]
    BB41["Block 41\n0x730894\n0x73089b"]
    BB42["Block 42\n0x73089c\n0x7308a7"]
    BB43["Block 43\n0x7308a8\n0x7308b3"]
    BB44["Block 44\n0x7308b4\n0x7308b7"]
    BB45["Block 45\n0x7308b8\n0x7308bf"]
    BB46["Block 46\n0x7308c0\n0x7308cb"]
    BB47["Block 47\n0x7308cc\n0x73093b"]
    BB48["Block 48\n0x73093c\n0x730947"]
    BB49["Block 49\n0x730948\n0x730953"]
    BB50["Block 50\n0x730954\n0x73095b"]
    BB51["Block 51\n0x73095c\n0x73095f"]
    BB52["Block 52\n0x730960\n0x730963"]
    BB53["Block 53\n0x730964\n0x730983"]
    BB54["Block 54\n0x730984\n0x730997"]
    BB55["Block 55\n0x730998\n0x73099f"]
    BB56["Block 56\n0x7309a0\n0x7309a7"]
    BB57["Block 57\n0x7309a8\n0x7309b7"]
    BB58["Block 58\n0x7309b8\n0x7309bb"]
    BB59["Block 59\n0x7309bc\n0x7309ef"]
    BB60["Block 60\n0x7309f0\n0x730a03"]
    BB61["Block 61\n0x730a04\n0x730a17"]
    BB62["Block 62\n0x730a18\n0x730a1b"]
    BB63["Block 63\n0x730a1c\n0x730a27"]
    BB64["Block 64\n0x730a28\n0x730a2f"]
    BB65["Block 65\n0x730a30\n0x730a33"]
    BB66["Block 66\n0x730a34\n0x730a37"]
    BB67["Block 67\n0x730a38\n0x730a77"]
    BB68["Block 68\n0x730a78\n0x730a8f"]
    BB69["Block 69\n0x730a90\n0x730a93"]
    BB70["Block 70\n0x730a94\n0x730ab7"]
    BB71["Block 71\n0x730ab8\n0x730ac3"]
    BB72["Block 72\n0x730ac4\n0x730af3"]
    BB73["Block 73\n0x730af4\n0x730b07"]
    BB74["Block 74\n0x730b08\n0x730b13"]
    BB75["Block 75\n0x730b14\n0x730b37"]
    BB76["Block 76\n0x730b38\n0x730b4b"]
    BB77["Block 77\n0x730b4c\n0x730b63"]
    BB78["Block 78\n0x730b64\n0x730b9b"]
    BB79["Block 79\n0x730b9c\n0x730ba7"]
    BB80["Block 80\n0x730ba8\n0x730bd7"]
    BB81["Block 81\n0x730bd8\n0x730be3"]
    BB82["Block 82\n0x730be4\n0x730beb"]
    BB83["Block 83\n0x730bec\n0x730bf7"]
    BB84["Block 84\n0x730bf8\n0x730c03"]
    BB85["Block 85\n0x730c04\n0x730c0b"]
    BB86["Block 86\n0x730c0c\n0x730c17"]
    BB87["Block 87\n0x730c18\n0x730c3f"]
    BB88["Block 88\n0x730c40\n0x730cab"]
    BB89["Block 89\n0x730cac\n0x730cc3"]
    BB90["Block 90\n0x730cc4\n0x730cc7"]
    BB91["Block 91\n0x730cc8\n0x730d03"]
    BB92["Block 92\n0x730d04\n0x730d0b"]
    BB93["Block 93\n0x730d0c\n0x730d1b"]
    BB94["Block 94\n0x730d1c\n0x730d23"]
    BB95["Block 95\n0x730d24\n0x730d27"]
    BB96["Block 96\n0x730d28\n0x730d3f"]
    BB97["Block 97\n0x730d40\n0x730d57"]
    BB98["Block 98\n0x730d58\n0x730d73"]
    BB99["Block 99\n0x730d74\n0x730d83"]
    BB100["Block 100\n0x730d84\n0x730da7"]
    BB101["Block 101\n0x730da8\n0x730db7"]
    BB102["Block 102\n0x730db8\n0x730dbb"]
    BB103["Block 103\n0x730dbc\n0x730dc3"]
    BB104["Block 104\n0x730dc4\n0x730de7"]
    BB105["Block 105\n0x730de8\n0x730deb"]
    BB106["Block 106\n0x730dec\n0x730e77"]
    BB107["Block 107\n0x730e78\n0x730e83"]
    BB108["Block 108\n0x730e84\n0x730e87"]
    BB109["Block 109\n0x730e88\n0x730eaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB27
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB109
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB108
    BB20 -->|"CONDITIONAL JUMP"| BB108
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB108
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"CONDITIONAL JUMP"| BB108
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB108
    BB27 -->|"UNCONDITIONAL JUMP"| BB108
    BB28 -->|"CONDITIONAL JUMP"| BB108
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB109
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB50
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB49
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB49
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB49
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB49
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB49
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB36
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB56
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB108
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB60
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB61
    BB56 -->|"CONDITIONAL JUMP"| BB108
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB108
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB66
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB73
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB69
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB69
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB68
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB70
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB74
    BB66 -->|"CONDITIONAL JUMP"| BB108
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB108
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB74
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB81
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB108
    BB74 -->|"CONDITIONAL JUMP"| BB77
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB80
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB108
    BB77 -->|"CONDITIONAL JUMP"| BB82
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB83
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB88
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB108
    BB82 -->|"UNCONDITIONAL JUMP"| BB97
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB88
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB88
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB91
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB97
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB97
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"UNCONDITIONAL JUMP"| BB96
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB108
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB103
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB107
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"UNCONDITIONAL JUMP"| BB108
    BB103 -->|"CONDITIONAL JUMP"| BB106
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB107
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"UNCONDITIONAL JUMP"| BB108
    BB106 -->|"CONDITIONAL JUMP"| BB108
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x730424 | 0x730467 | 17 |
| 1 | 0x730468 | 0x73046f | 2 |
| 2 | 0x730470 | 0x730477 | 2 |
| 3 | 0x730478 | 0x73047f | 2 |
| 4 | 0x730480 | 0x730483 | 1 |
| 5 | 0x730484 | 0x730497 | 5 |
| 6 | 0x730498 | 0x7304a7 | 4 |
| 7 | 0x7304a8 | 0x7304d3 | 11 |
| 8 | 0x7304d4 | 0x7304ef | 7 |
| 9 | 0x7304f0 | 0x7304ff | 4 |
| 10 | 0x730500 | 0x730513 | 5 |
| 11 | 0x730514 | 0x73052f | 7 |
| 12 | 0x730530 | 0x730567 | 14 |
| 13 | 0x730568 | 0x73056f | 2 |
| 14 | 0x730570 | 0x730583 | 5 |
| 15 | 0x730584 | 0x73058b | 2 |
| 16 | 0x73058c | 0x7305a3 | 6 |
| 17 | 0x7305a4 | 0x7305bb | 6 |
| 18 | 0x7305bc | 0x73060b | 20 |
| 19 | 0x73060c | 0x73060f | 1 |
| 20 | 0x730610 | 0x73062b | 7 |
| 21 | 0x73062c | 0x73064b | 8 |
| 22 | 0x73064c | 0x73067f | 13 |
| 23 | 0x730680 | 0x73068f | 4 |
| 24 | 0x730690 | 0x730697 | 2 |
| 25 | 0x730698 | 0x7306b3 | 7 |
| 26 | 0x7306b4 | 0x7306c3 | 4 |
| 27 | 0x7306c4 | 0x73070b | 18 |
| 28 | 0x73070c | 0x730723 | 6 |
| 29 | 0x730724 | 0x730743 | 8 |
| 30 | 0x730744 | 0x73076f | 11 |
| 31 | 0x730770 | 0x7307af | 16 |
| 32 | 0x7307b0 | 0x7307b3 | 1 |
| 33 | 0x7307b4 | 0x7307c3 | 4 |
| 34 | 0x7307c4 | 0x7307db | 6 |
| 35 | 0x7307dc | 0x730813 | 14 |
| 36 | 0x730814 | 0x73081b | 2 |
| 37 | 0x73081c | 0x730827 | 3 |
| 38 | 0x730828 | 0x730833 | 3 |
| 39 | 0x730834 | 0x730887 | 21 |
| 40 | 0x730888 | 0x730893 | 3 |
| 41 | 0x730894 | 0x73089b | 2 |
| 42 | 0x73089c | 0x7308a7 | 3 |
| 43 | 0x7308a8 | 0x7308b3 | 3 |
| 44 | 0x7308b4 | 0x7308b7 | 1 |
| 45 | 0x7308b8 | 0x7308bf | 2 |
| 46 | 0x7308c0 | 0x7308cb | 3 |
| 47 | 0x7308cc | 0x73093b | 28 |
| 48 | 0x73093c | 0x730947 | 3 |
| 49 | 0x730948 | 0x730953 | 3 |
| 50 | 0x730954 | 0x73095b | 2 |
| 51 | 0x73095c | 0x73095f | 1 |
| 52 | 0x730960 | 0x730963 | 1 |
| 53 | 0x730964 | 0x730983 | 8 |
| 54 | 0x730984 | 0x730997 | 5 |
| 55 | 0x730998 | 0x73099f | 2 |
| 56 | 0x7309a0 | 0x7309a7 | 2 |
| 57 | 0x7309a8 | 0x7309b7 | 4 |
| 58 | 0x7309b8 | 0x7309bb | 1 |
| 59 | 0x7309bc | 0x7309ef | 13 |
| 60 | 0x7309f0 | 0x730a03 | 5 |
| 61 | 0x730a04 | 0x730a17 | 5 |
| 62 | 0x730a18 | 0x730a1b | 1 |
| 63 | 0x730a1c | 0x730a27 | 3 |
| 64 | 0x730a28 | 0x730a2f | 2 |
| 65 | 0x730a30 | 0x730a33 | 1 |
| 66 | 0x730a34 | 0x730a37 | 1 |
| 67 | 0x730a38 | 0x730a77 | 16 |
| 68 | 0x730a78 | 0x730a8f | 6 |
| 69 | 0x730a90 | 0x730a93 | 1 |
| 70 | 0x730a94 | 0x730ab7 | 9 |
| 71 | 0x730ab8 | 0x730ac3 | 3 |
| 72 | 0x730ac4 | 0x730af3 | 12 |
| 73 | 0x730af4 | 0x730b07 | 5 |
| 74 | 0x730b08 | 0x730b13 | 3 |
| 75 | 0x730b14 | 0x730b37 | 9 |
| 76 | 0x730b38 | 0x730b4b | 5 |
| 77 | 0x730b4c | 0x730b63 | 6 |
| 78 | 0x730b64 | 0x730b9b | 14 |
| 79 | 0x730b9c | 0x730ba7 | 3 |
| 80 | 0x730ba8 | 0x730bd7 | 12 |
| 81 | 0x730bd8 | 0x730be3 | 3 |
| 82 | 0x730be4 | 0x730beb | 2 |
| 83 | 0x730bec | 0x730bf7 | 3 |
| 84 | 0x730bf8 | 0x730c03 | 3 |
| 85 | 0x730c04 | 0x730c0b | 2 |
| 86 | 0x730c0c | 0x730c17 | 3 |
| 87 | 0x730c18 | 0x730c3f | 10 |
| 88 | 0x730c40 | 0x730cab | 27 |
| 89 | 0x730cac | 0x730cc3 | 6 |
| 90 | 0x730cc4 | 0x730cc7 | 1 |
| 91 | 0x730cc8 | 0x730d03 | 15 |
| 92 | 0x730d04 | 0x730d0b | 2 |
| 93 | 0x730d0c | 0x730d1b | 4 |
| 94 | 0x730d1c | 0x730d23 | 2 |
| 95 | 0x730d24 | 0x730d27 | 1 |
| 96 | 0x730d28 | 0x730d3f | 6 |
| 97 | 0x730d40 | 0x730d57 | 6 |
| 98 | 0x730d58 | 0x730d73 | 7 |
| 99 | 0x730d74 | 0x730d83 | 4 |
| 100 | 0x730d84 | 0x730da7 | 9 |
| 101 | 0x730da8 | 0x730db7 | 4 |
| 102 | 0x730db8 | 0x730dbb | 1 |
| 103 | 0x730dbc | 0x730dc3 | 2 |
| 104 | 0x730dc4 | 0x730de7 | 9 |
| 105 | 0x730de8 | 0x730deb | 1 |
| 106 | 0x730dec | 0x730e77 | 35 |
| 107 | 0x730e78 | 0x730e83 | 3 |
| 108 | 0x730e84 | 0x730e87 | 1 |
| 109 | 0x730e88 | 0x730eaf | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 12 | 13 |
| 12 | 14 |
| 7 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 17 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 27 | 28 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 48 | 49 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 54 | 57 |
| 51 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 61 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 64 | 68 |
| 66 | 69 |
| 64 | 70 |
| 70 | 71 |
| 70 | 72 |
| 51 | 73 |
| 64 | 74 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 78 | 80 |
| 77 | 81 |
| 76 | 82 |
| 76 | 83 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 89 | 91 |
| 91 | 92 |
| 89 | 93 |
| 93 | 94 |
| 94 | 95 |
| 95 | 96 |
| 95 | 97 |
| 95 | 98 |
| 99 | 100 |
| 99 | 101 |
| 101 | 102 |
| 102 | 103 |
| 103 | 104 |
| 103 | 105 |
| 102 | 106 |
| 102 | 107 |
| 107 | 108 |
| 74 | 109 |
| 109 | 110 |
| 64 | 111 |
| 109 | 112 |
| 15 | 113 |
| 113 | 114 |
| 114 | 115 |
| 114 | 116 |
| 113 | 117 |
| 117 | 118 |
| 118 | 119 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexProstituteSolicit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000107f, 8) |
| call_arg | callee: (ram, 0x72fc0c, 8) |
| global_write | addr: (unique, 0x1000108f, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3297b0, 8) |
| global_write | addr: (unique, 0x10001275, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x72febc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32cf80, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| global_write | addr: (unique, 0x1000128d, 8) |
| call_arg | callee: (ram, 0x31fa90, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100010c1, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100010d9, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    IsTaskValid_callee["IsTaskValid"]
    ControlSubTask -->|"call"| IsTaskValid_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    ConversationYesJustDown_callee["ConversationYesJustDown"]
    ControlSubTask -->|"call"| ConversationYesJustDown_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    ControlSubTask -->|"call"| CreateSubTask_callee
    ConversationNoJustDown_callee["ConversationNoJustDown"]
    ControlSubTask -->|"call"| ConversationNoJustDown_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    SetCJMood_callee["SetCJMood"]
    ControlSubTask -->|"call"| SetCJMood_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ControlSubTask -->|"call"| FindPlayerWanted_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    ControlSubTask -->|"call"| GetIsLineOfSightClear_callee
    IncrementStat_callee["IncrementStat"]
    ControlSubTask -->|"call"| IncrementStat_callee
    GetAccelerate_callee["GetAccelerate"]
    ControlSubTask -->|"call"| GetAccelerate_callee
    Get_callee["Get"]
    ControlSubTask -->|"call"| Get_callee
    GetBrake_callee["GetBrake"]
    ControlSubTask -->|"call"| GetBrake_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    Get_callee["Get"]
    ControlSubTask -->|"call"| Get_callee
    AddMessage_callee["AddMessage"]
    ControlSubTask -->|"call"| AddMessage_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ControlSubTask -->|"call"| FindPlayerWanted_callee
    SetWantedLevel_callee["SetWantedLevel"]
    ControlSubTask -->|"call"| SetWantedLevel_callee
    Get_callee["Get"]
    ControlSubTask -->|"call"| Get_callee
    AddMessage_callee["AddMessage"]
    ControlSubTask -->|"call"| AddMessage_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    Get_callee["Get"]
    ControlSubTask -->|"call"| Get_callee
    AddMessage_callee["AddMessage"]
    ControlSubTask -->|"call"| AddMessage_callee
    GetPad_callee["GetPad"]
    ControlSubTask -->|"call"| GetPad_callee
    StartShake_callee["StartShake"]
    ControlSubTask -->|"call"| StartShake_callee
    None_callee[""]
    ControlSubTask -->|"call"| None_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ControlSubTask -->|"call"| ApplyTurnForce_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ControlSubTask -->|"call"| AddAudioEvent_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    GetPlayerInfoForThisPlayerPed_callee["GetPlayerInfoForThisPlayerPed"]
    ControlSubTask -->|"call"| GetPlayerInfoForThisPlayerPed_callee
    IncrementStat_callee["IncrementStat"]
    ControlSubTask -->|"call"| IncrementStat_callee
    ClearMessages_callee["ClearMessages"]
    ControlSubTask -->|"call"| ClearMessages_callee
    Get_callee["Get"]
    ControlSubTask -->|"call"| Get_callee
    AddMessage_callee["AddMessage"]
    ControlSubTask -->|"call"| AddMessage_callee
    Get_callee["Get"]
    ControlSubTask -->|"call"| Get_callee
    AddMessage_callee["AddMessage"]
    ControlSubTask -->|"call"| AddMessage_callee
    AddHealth_callee["AddHealth"]
    ControlSubTask -->|"call"| AddHealth_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTaskValid` | `CTaskComplexProstituteSolicit` | `0x72fc0c` | `0x73048c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7304e4` | Yes | No |  |
| `ConversationYesJustDown` | `CPad` | `0x3297b0` | `0x7304f8` | No | Yes | ConversationYesJustDown |
| `Say` | `CPed` | `0x325d10` | `0x73052c` | No | Yes | Say |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x730564` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x730598` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7305b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x730620` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x730644` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexProstituteSolicit` | `0x72febc` | `0x73067c` | No | No |  |
| `ConversationNoJustDown` | `CPad` | `0x32cf80` | `0x730688` | No | Yes | ConversationNoJustDown |
| `Say` | `CPed` | `0x325d10` | `0x7306b0` | No | Yes | Say |
| `SetCJMood` | `CAEPedSpeechAudioEntity` | `0x31fa90` | `0x7306dc` | No | Yes | SetCJMood |
| `Say` | `CPed` | `0x325d10` | `0x7306fc` | No | Yes | Say |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x730718` | Yes | No |  |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x7307c8` | No | Yes | FindPlayerWanted |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x730920` | No | Yes | GetIsLineOfSightClear |
| `IncrementStat` | `CStats` | `0x324570` | `0x730980` | No | Yes | IncrementStat |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x73098c` | No | Yes | GetAccelerate |
| `Get` | `CText` | `0x319730` | `0x7309e0` | No | Yes | Get |
| `GetBrake` | `CPad` | `0x31a550` | `0x7309f8` | No | Yes | GetBrake |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x730a04` | No | Yes | rand |
| `Get` | `CText` | `0x319730` | `0x730a4c` | No | Yes | Get |
| `AddMessage` | `CMessages` | `0x328460` | `0x730a64` | No | Yes | AddMessage |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x730a7c` | No | Yes | FindPlayerWanted |
| `SetWantedLevel` | `CWanted` | `0x321fb0` | `0x730a88` | No | Yes | SetWantedLevel |
| `Get` | `CText` | `0x319730` | `0x730ae8` | No | Yes | Get |
| `AddMessage` | `CMessages` | `0x328460` | `0x730b00` | No | Yes | AddMessage |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x730b64` | No | Yes | rand |
| `Get` | `CText` | `0x319730` | `0x730bbc` | No | Yes | Get |
| `AddMessage` | `CMessages` | `0x328460` | `0x730bd4` | No | Yes | AddMessage |
| `GetPad` | `CPad` | `0x32fa20` | `0x730c2c` | No | Yes | GetPad |
| `StartShake` | `CPad` | `0x31e6b0` | `0x730c3c` | No | Yes | StartShake |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x730c9c` | No | No |  |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x730ce0` | No | Yes | ApplyTurnForce |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x730cf8` | No | Yes | AddAudioEvent |
| `Say` | `CPed` | `0x325d10` | `0x730d3c` | No | Yes | Say |
| `GetPlayerInfoForThisPlayerPed` | `CPlayerPed` | `0x31e830` | `0x730d8c` | No | Yes | GetPlayerInfoForThisPlayerPed |
| `IncrementStat` | `CStats` | `0x324570` | `0x730dd0` | No | Yes | IncrementStat |
| `ClearMessages` | `CMessages` | `0x319340` | `0x730e0c` | No | Yes | ClearMessages |
| `Get` | `CText` | `0x319730` | `0x730e28` | No | Yes | Get |
| `AddMessage` | `CMessages` | `0x328460` | `0x730e40` | No | Yes | AddMessage |
| `Get` | `CText` | `0x319730` | `0x730e54` | No | Yes | Get |
| `AddMessage` | `CMessages` | `0x328460` | `0x730e6c` | No | Yes | AddMessage |
| `AddHealth` | `CPlayerInfo` | `0x3204b0` | `0x730e80` | No | Yes | AddHealth |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8826c0` | — | — | INDIRECTION | No | Yes |
| `0x8f9830` | — | — | DATA | No | Yes |
| `0x938dd0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexProstituteSolicit`

```mermaid
classDiagram
    class CTaskComplexProstituteSolicit {
        CTaskComplex super_CTaskComplex
        CPed * m_pPunterPed
        CVector m_InitialVehiclePos
        uint32 m_iLastTimeCarMoving
        uint32 m_iNextTimeToScanForPeds
        CTaskComplexProstituteSolicit()
        GetRidOfPlayerProstitute()
        IsTaskValid()
        CTaskComplexProstituteSolicit()
        virtual ~CTaskComplexProstituteSolicit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938d60`
